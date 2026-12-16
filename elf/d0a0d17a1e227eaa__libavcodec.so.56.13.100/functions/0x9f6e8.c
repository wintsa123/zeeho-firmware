// 功能：实现 avpriv_copy_bits：复制、移动或整理数据；调用 memcpy，操作全局量 LAB_0009f748、LAB_0009f7d6，根据条件分支处理，包含循环遍历。
// 名称：avpriv_copy_bits
// 地址：0x9f6e8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avpriv_copy_bits(uint *param_1,ushort *param_2,uint param_3)

{
  int iVar1;
  uint *__dest;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  size_t __n;
  uint uVar9;
  uint uVar10;

  if (param_3 == 0) {
    return;
  }
  iVar1 = (int)param_3 >> 4;
  if ((int)param_3 < 0x100) {
    if (iVar1 < 1) {
      uVar5 = *param_1;
      uVar7 = param_1[1];
      goto LAB_0009f748;
    }
    uVar7 = param_1[1];
  }
  else {
    __dest = (uint *)param_1[3];
    uVar7 = param_1[1];
    iVar8 = (int)__dest - param_1[2];
    if (uVar7 * -0x20000000 == 0) {
      if (((iVar8 + 4) * 8 - uVar7 & 0x1f) == 0) {
        iVar6 = 0;
        puVar4 = param_2;
      }
      else {
        iVar3 = (int)param_2 + -1;
        uVar5 = *param_1;
        do {
          while( true ) {
            uVar10 = (uint)*(byte *)(iVar3 + 1);
            iVar6 = iVar3 + 2;
            uVar2 = 8 - uVar7;
            uVar9 = uVar5 << (uVar7 & 0xff);
            if ((int)uVar7 < 9) break;
            uVar7 = uVar7 - 8;
            uVar5 = uVar10 | uVar5 << 8;
            *param_1 = uVar5;
            param_1[1] = uVar7;
            iVar3 = iVar3 + 1;
            if ((iVar8 * 8 - uVar7 & 0x1f) == 0) goto LAB_0009f7d6;
          }
          uVar7 = uVar7 + 0x18;
          *__dest = (*(byte *)(iVar3 + 1) >> (uVar2 & 0xff) | uVar9) << 0x18 |
                    (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
          __dest = (uint *)(param_1[3] + 4);
          iVar8 = (int)__dest - param_1[2];
          param_1[1] = uVar7;
          *param_1 = uVar10;
          param_1[3] = (uint)__dest;
          iVar3 = iVar3 + 1;
          uVar5 = uVar10;
        } while ((iVar8 * 8 - uVar7 & 0x1f) != 0);
LAB_0009f7d6:
        iVar6 = iVar6 - (int)param_2;
        puVar4 = (ushort *)((int)param_2 + iVar6);
      }
      if ((int)uVar7 < 0x20) {
        uVar7 = *param_1 << (uVar7 & 0xff);
        *param_1 = uVar7;
        do {
          param_1[3] = (uint)((int)__dest + 1);
          *(char *)__dest = (char)(uVar7 >> 0x18);
          uVar5 = param_1[1];
          uVar7 = *param_1 << 8;
          *param_1 = uVar7;
          param_1[1] = uVar5 + 8;
          __dest = (uint *)param_1[3];
        } while ((int)(uVar5 + 8) < 0x20);
      }
      __n = iVar1 * 2 - iVar6;
      param_1[1] = 0x20;
      *param_1 = 0;
      memcpy(__dest,puVar4,__n);
      uVar5 = *param_1;
      uVar7 = param_1[1];
      param_1[3] = param_1[3] + __n;
      goto LAB_0009f748;
    }
  }
  iVar8 = 0;
  uVar2 = *param_1;
  puVar4 = param_2;
  do {
    while( true ) {
      uVar5 = (*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8);
      if ((int)uVar7 < 0x11) break;
      iVar8 = iVar8 + 1;
      uVar5 = uVar5 | uVar2 << 0x10;
      uVar7 = uVar7 - 0x10;
      puVar4 = puVar4 + 1;
      *param_1 = uVar5;
      param_1[1] = uVar7;
      uVar2 = uVar5;
      if (iVar1 <= iVar8) goto LAB_0009f748;
    }
    uVar2 = uVar5 >> (0x10 - uVar7 & 0xff) | uVar2 << (uVar7 & 0xff);
    iVar8 = iVar8 + 1;
    uVar7 = uVar7 + 0x10;
    *(uint *)param_1[3] =
         uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
    puVar4 = puVar4 + 1;
    *param_1 = uVar5;
    param_1[1] = uVar7;
    param_1[3] = param_1[3] + 4;
    uVar2 = uVar5;
  } while (iVar8 < iVar1);
LAB_0009f748:
  param_3 = param_3 & 0xf;
  uVar2 = (int)((param_2[iVar1] & 0xff) << 8 | (uint)(param_2[iVar1] >> 8)) >>
          (0x10 - param_3 & 0xff);
  if ((int)param_3 < (int)uVar7) {
    *param_1 = uVar2 | uVar5 << param_3;
    param_1[1] = uVar7 - param_3;
    return;
  }
  uVar5 = uVar5 << (uVar7 & 0xff) | uVar2 >> (param_3 - uVar7 & 0xff);
  *(uint *)param_1[3] =
       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  *param_1 = uVar2;
  param_1[1] = uVar7 + (0x20 - param_3);
  param_1[3] = param_1[3] + 4;
  return;
}
