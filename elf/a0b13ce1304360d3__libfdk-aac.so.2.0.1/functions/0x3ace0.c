// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_000a8b30，操作全局量 UNK_000b9308、LAB_0003ad5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003ace0
// 地址：0x3ace0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ace0(int *param_1,int param_2,int param_3,short *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  short *psVar12;
  uint uVar13;
  short *psVar14;
  int local_3c;

  if (param_3 != 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[10] = 1;
    param_1[0xb] = 1;
    return 0;
  }
  param_1[7] = param_1[6];
  param_1[5] = param_1[4];
  uVar13 = param_1[3];
  memcpy(param_1 + 0x10,param_1 + 0x18,0x20);
  memcpy(param_1 + 0x20,param_1 + 0x28,0x20);
  local_3c = param_1[8];
  if (local_3c != 0) {
    FUN_000a8b30(param_1 + 0xb,0x10);
    param_1[10] = 4;
    memcpy(param_1 + 0xb,&UNK_000b9308 + param_1[7] * 0x10,0x10);
    if (param_1[4] == 1) {
      local_3c = param_1[8];
      param_1[0xf] = (param_1 + 0x10)[param_1[7]];
    }
    else {
      param_1[0xf] = 0;
      local_3c = param_1[8];
    }
  }
  uVar5 = param_1[3];
  if (uVar13 == 4) {
    param_2 = param_2 >> 2;
    iVar1 = param_1[0x31];
    iVar8 = param_1[0x32];
    if (uVar5 != 0) goto LAB_0003ad5c;
    iVar8 = param_1[0x23];
    param_1[4] = 0;
LAB_0003ae00:
    iVar4 = param_1[0x30];
    uVar5 = 0;
    iVar1 = 0;
    iVar2 = iVar8;
    piVar10 = param_1 + 0x28;
    do {
      iVar7 = (int)((longlong)iVar2 * 0x26666680 +
                    (((ulonglong)((longlong)iVar4 * 0x599a) >> 0x10) << 0x20) >> 0x20);
      iVar2 = *piVar10;
      iVar4 = iVar7 << 1;
      if (iVar7 * 2 < (int)((ulonglong)((longlong)iVar2 * 0xccd) >> 0x10) * 2) {
        param_1[6] = uVar5;
        param_1[4] = 1;
      }
      uVar5 = uVar5 + 1;
      if (iVar1 < iVar2) {
        iVar1 = iVar2;
      }
      piVar10 = piVar10 + 1;
    } while (uVar5 < uVar13);
    param_1[0x30] = iVar4;
    if (iVar1 < 0x3d09) goto LAB_0003aeb0;
    iVar1 = param_1[4];
    if (iVar1 == 0) goto LAB_0003aeb6;
  }
  else {
    param_2 = param_2 >> 3;
    iVar1 = param_1[0x31];
    iVar8 = param_1[0x32];
    if (uVar5 != 0) {
LAB_0003ad5c:
      uVar3 = 0;
      puVar6 = (uint *)(param_1 + 0x18);
      do {
        uVar9 = 0;
        if (param_2 < 1) {
          uVar11 = 0;
        }
        else {
          psVar14 = param_4 + param_2;
          uVar11 = 0;
          iVar2 = iVar1;
          psVar12 = param_4;
          do {
            param_4 = psVar12 + 1;
            iVar1 = *psVar12 * 0x8000;
            iVar8 = ((int)((ulonglong)((longlong)(iVar1 - iVar2) * 0x609d) >> 0x10) -
                    (int)((ulonglong)((longlong)iVar8 * -0x4137) >> 0x10)) * 2;
            uVar11 = uVar11 + (int)((longlong)iVar1 * (longlong)iVar1 >> 0x24);
            uVar9 = uVar9 + (int)((longlong)iVar8 * (longlong)iVar8 >> 0x24);
            iVar2 = iVar1;
            psVar12 = param_4;
          } while (param_4 != psVar14);
          if (0x7ffffffe < uVar11) {
            uVar11 = 0x7fffffff;
          }
          if (0x7ffffffe < uVar9) {
            uVar9 = 0x7fffffff;
          }
        }
        uVar3 = uVar3 + 1;
        *puVar6 = uVar11;
        puVar6[0x10] = uVar9;
        puVar6 = puVar6 + 1;
      } while (uVar3 < uVar5);
    }
    param_1[0x31] = iVar1;
    param_1[0x32] = iVar8;
    iVar8 = param_1[uVar13 + 0x1f];
    param_1[4] = 0;
    if (uVar13 != 0) goto LAB_0003ae00;
LAB_0003aeb0:
    param_1[4] = 0;
LAB_0003aeb6:
    if (((param_1[5] != 1) ||
        (iVar8 >> 4 <= (int)((ulonglong)((longlong)param_1[0x29] * 0x50000000) >> 0x20) * 2)) ||
       (param_1[7] != uVar13 - 1)) {
      iVar8 = param_1[9];
      iVar1 = param_1[4];
      goto joined_r0x0003ae64;
    }
    param_1[4] = 1;
    param_1[6] = 0;
    iVar1 = 1;
  }
  iVar8 = param_1[9];
joined_r0x0003ae64:
  if (iVar8 == 0) {
    iVar8 = *(int *)(&DAT_000b93e8 + (iVar1 * 6 + *param_1) * 4);
  }
  else {
    iVar8 = *(int *)(&DAT_000b9388 + (iVar1 * 6 + param_1[5] * 0xc + *param_1) * 4);
  }
  *param_1 = iVar8;
  param_1[1] = *(int *)(&DAT_000b9418 + (local_3c * 5 + iVar8) * 4);
  return 0;
}
