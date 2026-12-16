// 功能：实现 lzo1a_decompress：处理相关业务逻辑；调用 memcpy，操作全局量 LAB_00012810、LAB_0001289c，根据条件分支处理，包含循环遍历。
// 名称：lzo1a_decompress
// 地址：0x12780
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1a_decompress(byte *param_1,int param_2,undefined1 *param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined1 *__dest;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar12;
  byte *pbVar11;
  size_t __n;

  pbVar10 = param_1 + param_2;
  if (param_1 < pbVar10) {
    __dest = param_3;
    do {
      uVar9 = (uint)*param_1;
      if (uVar9 == 0) {
        uVar9 = (uint)param_1[1];
        param_1 = param_1 + 2;
        if (uVar9 < 0xf8) {
          uVar9 = uVar9 + 0x20;
          goto LAB_00012810;
        }
        iVar8 = uVar9 - 0xf8;
        if (iVar8 == 0) {
          __n = 0x118;
        }
        else {
          __n = 0x100;
          do {
            iVar8 = iVar8 + -1;
            __n = __n << 1;
          } while (iVar8 != 0);
        }
        memcpy(__dest,param_1,__n);
        param_1 = param_1 + __n;
        __dest = __dest + __n;
      }
      else {
        param_1 = param_1 + 1;
        if (uVar9 < 0x20) {
LAB_00012810:
          pbVar6 = __dest + -1;
          pbVar12 = param_1;
          do {
            pbVar11 = pbVar12 + 1;
            pbVar6 = pbVar6 + 1;
            *pbVar6 = *pbVar12;
            pbVar12 = pbVar11;
          } while (pbVar11 != param_1 + uVar9);
          param_1 = param_1 + uVar9;
          __dest = __dest + uVar9;
          while( true ) {
            if (pbVar10 <= param_1) goto LAB_0001289c;
            uVar9 = (uint)*param_1;
            if (0x1f < uVar9) break;
            uVar9 = ~(uVar9 | (uint)param_1[1] << 5);
            *__dest = __dest[uVar9];
            __dest[1] = __dest[uVar9 + 1];
            __dest[2] = __dest[uVar9 + 2];
            __dest[3] = param_1[2];
            param_1 = param_1 + 3;
            __dest = __dest + 4;
          }
          param_1 = param_1 + 1;
        }
        uVar4 = ~(uVar9 & 0x1f | (uint)*param_1 << 5);
        if (uVar9 < 0xe0) {
          *__dest = __dest[uVar4];
          puVar3 = __dest + 1;
          *puVar3 = __dest[uVar4 + 1];
          puVar7 = __dest + uVar4 + 2;
          do {
            puVar5 = puVar7 + 1;
            puVar3 = puVar3 + 1;
            *puVar3 = *puVar7;
            puVar7 = puVar5;
          } while (puVar5 != __dest + (uVar9 >> 5) + 2 + uVar4);
          param_1 = param_1 + 1;
          __dest = __dest + (uVar9 >> 5) + 2;
        }
        else {
          bVar1 = param_1[1];
          param_1 = param_1 + 2;
          *__dest = __dest[uVar4];
          puVar3 = __dest + 1;
          *puVar3 = __dest[uVar4 + 1];
          puVar7 = __dest + uVar4 + 2;
          do {
            puVar5 = puVar7 + 1;
            puVar3 = puVar3 + 1;
            *puVar3 = *puVar7;
            puVar7 = puVar5;
          } while (puVar5 != __dest + bVar1 + 9 + uVar4);
          __dest = __dest + bVar1 + 9;
        }
      }
    } while (param_1 < pbVar10);
LAB_0001289c:
    iVar8 = (int)__dest - (int)param_3;
  }
  else {
    iVar8 = 0;
  }
  *param_4 = iVar8;
  if (pbVar10 == param_1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffffc;
  }
  return uVar2;
}
