// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、VectorSub、memset、adler32、crc32，操作全局量 LAB_42152b02、LAB_42152b20，根据条件分支处理，包含循环遍历。
// 名称：FUN_42152a0c
// 地址：0x42152a0c
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void FUN_42152a0c(int *param_1)

{
  byte bVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  size_t __n;
  uint uVar6;
  void *__dest;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  undefined8 uVar14;

  iVar5 = param_1[0xb];
  uVar6 = param_1[0x1d];
  iVar3 = iVar5;
  do {
    uVar9 = param_1[0x1b];
    uVar7 = (param_1[0xf] - uVar9) - uVar6;
    if (uVar9 < (uint)(iVar3 + iVar5 + -0x106)) {
      piVar10 = (int *)*param_1;
      uVar4 = piVar10[1];
    }
    else {
      memcpy((void *)param_1[0xe],(void *)(param_1[0xe] + iVar5),
             ((uVar9 + iVar5) - param_1[0xf]) + uVar6);
      piVar10 = param_1 + 0x1b;
      uVar9 = *piVar10 - iVar5;
      uVar14 = VectorSub(*(undefined8 *)piVar10,CONCAT44(iVar5,iVar5),4);
      *(undefined8 *)piVar10 = uVar14;
      iVar3 = param_1[0x13];
      uVar6 = param_1[0xb];
      param_1[0x17] = param_1[0x17] - iVar5;
      puVar2 = (ushort *)(param_1[0x11] + iVar3 * 2);
      do {
        while( true ) {
          puVar2 = puVar2 + -1;
          if (*puVar2 < uVar6) break;
          iVar3 = iVar3 + -1;
          *puVar2 = *puVar2 - (short)uVar6;
          if (iVar3 == 0) goto LAB_42152b02;
        }
        iVar3 = iVar3 + -1;
        *puVar2 = 0;
      } while (iVar3 != 0);
LAB_42152b02:
      puVar2 = (ushort *)(param_1[0x10] + uVar6 * 2);
      uVar4 = uVar6;
      do {
        while( true ) {
          puVar2 = puVar2 + -1;
          if (*puVar2 < uVar6) break;
          uVar4 = uVar4 - 1;
          *puVar2 = *puVar2 - (short)uVar6;
          if (uVar4 == 0) goto LAB_42152b20;
        }
        uVar4 = uVar4 - 1;
        *puVar2 = 0;
      } while (uVar4 != 0);
LAB_42152b20:
      uVar7 = uVar7 + iVar5;
      piVar10 = (int *)*param_1;
      uVar4 = piVar10[1];
    }
    if (uVar4 == 0) {
LAB_42152b2c:
      puVar8 = (uint *)(param_1 + 0x5b0);
      uVar9 = param_1[0xf];
      uVar6 = *puVar8;
      if (uVar6 < uVar9) {
        uVar7 = param_1[0x1b] + param_1[0x1d];
        if (uVar6 < uVar7) {
          __n = uVar9 - uVar7;
          if (0x101 < __n) {
            __n = 0x102;
          }
          memset((void *)(param_1[0xe] + uVar7),0,__n);
          *puVar8 = __n + uVar7;
          return;
        }
        if (uVar6 < uVar7 + 0x102) {
          uVar4 = (uVar7 - uVar6) + 0x102;
          uVar7 = uVar9 - uVar6;
          if (uVar4 <= uVar9 - uVar6) {
            uVar7 = uVar4;
          }
          memset((void *)(uVar6 + param_1[0xe]),0,uVar7);
          *puVar8 = *puVar8 + uVar7;
          return;
        }
      }
      return;
    }
    uVar6 = param_1[0x1d];
    if (uVar4 <= uVar7) {
      uVar7 = uVar4;
    }
    if (uVar7 != 0) {
      __dest = (void *)(uVar6 + uVar9 + param_1[0xe]);
      piVar10[1] = uVar4 - uVar7;
      memcpy(__dest,(void *)*piVar10,uVar7);
      if (*(int *)(piVar10[7] + 0x18) == 1) {
        iVar3 = adler32(piVar10[0xc],__dest,uVar7);
        piVar10[0xc] = iVar3;
      }
      else if (*(int *)(piVar10[7] + 0x18) == 2) {
        iVar3 = crc32(piVar10[0xc],__dest,uVar7);
        piVar10[0xc] = iVar3;
      }
      uVar6 = param_1[0x1d] + uVar7;
      *piVar10 = *piVar10 + uVar7;
      piVar10[2] = uVar7 + piVar10[2];
    }
    param_1[0x1d] = uVar6;
    if (2 < param_1[0x5ad] + uVar6) {
      uVar12 = param_1[0x1b];
      iVar3 = param_1[0xe];
      uVar7 = uVar12 - param_1[0x5ad];
      uVar11 = param_1[0x16];
      uVar4 = param_1[0x15];
      bVar1 = *(byte *)(iVar3 + uVar7);
      pbVar13 = (byte *)(iVar3 + uVar7 + 1);
      param_1[0x12] = (uint)bVar1;
      uVar9 = ((uint)bVar1 << (uVar11 & 0xff) ^ (uint)*(byte *)(iVar3 + uVar7 + 1)) & uVar4;
      param_1[0x12] = uVar9;
      do {
        if (uVar7 == uVar12) break;
        pbVar13 = pbVar13 + 1;
        iVar3 = param_1[0x11];
        uVar9 = (uVar9 << (uVar11 & 0xff) ^ (uint)*pbVar13) & uVar4;
        param_1[0x12] = uVar9;
        *(undefined2 *)(param_1[0x10] + (param_1[0xd] & uVar7) * 2) =
             *(undefined2 *)(iVar3 + uVar9 * 2);
        *(short *)(iVar3 + uVar9 * 2) = (short)uVar7;
        uVar7 = uVar7 + 1;
        param_1[0x5ad] = uVar12 - uVar7;
      } while (2 < (uVar12 + uVar6) - uVar7);
    }
    if ((0x105 < uVar6) || (*(int *)(*param_1 + 4) == 0)) goto LAB_42152b2c;
    iVar3 = param_1[0xb];
  } while( true );
}
