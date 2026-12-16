// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042048、FUN_0002c12c、FUN_00049bf4，使用字符串 "ssl/statem/statem_clnt.c"，并访问全局量 LAB_000442ea，按多分支选择处理路径。
// 名称：FUN_000440cc
// 地址：0x440cc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000440cc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(uint *)((*(int **)(param_1 + 4))[0x19] + 0x30) & 8;
  if ((uVar3 == 0) && (iVar2 = **(int **)(param_1 + 4), 0x303 < iVar2 && iVar2 != 0x10000)) {
    switch(*(undefined4 *)(param_1 + 0x40)) {
    case 1:
      if (*(int *)(param_1 + 0x5d8) == -1) {
        return 2;
      }
LAB_000442ea:
      *(undefined4 *)(param_1 + 0x40) = 0x2b;
      return 1;
    default:
      uVar1 = 0x1a0;
LAB_00044292:
      FUN_00042048(param_1,0x50,0x256,0x44,"ssl/statem/statem_clnt.c",uVar1);
      return 0;
    case 7:
      if (*(int *)(param_1 + 0x5dc) == 4) goto LAB_000442a4;
      if (-1 < *(int *)(param_1 + 0x28) << 0x1f) {
        uVar1 = 0x1b0;
        goto LAB_00044292;
      }
      break;
    case 9:
    case 0x12:
    case 0x2b:
      break;
    case 0xb:
      if ((*(uint *)(param_1 + 0x68) & 0xfffffffb) == 3) {
        *(undefined4 *)(param_1 + 0x40) = 0x2f;
        return 1;
      }
      if ((*(int *)(param_1 + 0x4e8) << 0xb < 0) && (*(int *)(param_1 + 0x44c) == 0))
      goto switchD_000440fa_caseD_f;
    case 0x10:
    case 0x30:
switchD_0004416a_caseD_10:
      if (*(int *)(*(int *)(param_1 + 0x7c) + 0x218) == 0) {
        uVar1 = 0x12;
      }
      else {
        uVar1 = 0xd;
      }
      *(undefined4 *)(param_1 + 0x40) = uVar1;
      return 1;
    case 0xd:
      if (*(int *)(*(int *)(param_1 + 0x7c) + 0x218) == 1) {
        uVar1 = 0xf;
      }
      else {
        uVar1 = 0x12;
      }
      *(undefined4 *)(param_1 + 0x40) = uVar1;
      return 1;
    case 0xf:
      goto switchD_000440fa_caseD_11;
    case 0x2d:
      if (*(int *)(param_1 + 0x5d8) != -1) goto LAB_000442ea;
      break;
    case 0x2f:
      if (*(int *)(param_1 + 0x598) == 2) {
        *(undefined4 *)(param_1 + 0x40) = 0x30;
        return 1;
      }
      goto switchD_0004416a_caseD_10;
    }
switchD_0004416a_caseD_9:
    *(undefined4 *)(param_1 + 0x40) = 1;
    return 1;
  }
  switch(*(undefined4 *)(param_1 + 0x40)) {
  case 0:
  case 2:
    break;
  case 1:
    if (*(int *)(param_1 + 0x5d4) == 0) {
      return 2;
    }
    break;
  case 3:
    if ((*(int *)(param_1 + 0x4e8) << 0xb < 0) && (*(int *)(param_1 + 0x68) != 7))
    goto switchD_000440fa_caseD_f;
    break;
  default:
    FUN_00042048(param_1,0x50,599,0x44,"ssl/statem/statem_clnt.c",0x206);
    return 0;
  case 8:
    if (*(int *)(*(int *)(param_1 + 0x7c) + 0x218) != 0) {
LAB_000442a4:
      *(undefined4 *)(param_1 + 0x40) = 0xd;
      return 1;
    }
  case 0xd:
    *(undefined4 *)(param_1 + 0x40) = 0xe;
    return 1;
  case 0xb:
    if (*(int *)(param_1 + 0x8c) == 0) goto switchD_0004416a_caseD_9;
  case 0xf:
switchD_000440fa_caseD_f:
    *(undefined4 *)(param_1 + 0x40) = 0x10;
    return 1;
  case 0xc:
    if (*(int *)(param_1 + 0x68) != 2) {
      return 2;
    }
    if (-1 < *(int *)(param_1 + 0x4e8) << 0xb) {
LAB_000442b4:
      *(undefined4 *)(param_1 + 0x40) = 0x2e;
      return 1;
    }
    goto switchD_000440fa_caseD_f;
  case 0xe:
    iVar2 = **(int **)(param_1 + 0x7c);
    if ((*(int **)(param_1 + 0x7c))[0x86] == 1) {
      uVar1 = 0xf;
    }
    else {
      uVar1 = 0x10;
    }
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    if (-1 < iVar2 << 0x1b) {
      return 1;
    }
    goto switchD_000440fa_caseD_f;
  case 0x10:
    if (*(int *)(param_1 + 0x44c) != 1) {
      if (*(int *)(param_1 + 0x68) == 2) goto LAB_000442b4;
      if ((uVar3 == 0) && (*(int *)(*(int *)(param_1 + 0x7c) + 0x33c) != 0)) {
        *(undefined4 *)(param_1 + 0x40) = 0x11;
        return 1;
      }
      goto switchD_000440fa_caseD_11;
    }
    break;
  case 0x11:
switchD_000440fa_caseD_11:
    *(undefined4 *)(param_1 + 0x40) = 0x12;
    return 1;
  case 0x12:
    if (*(int *)(param_1 + 0x8c) == 0) {
      return 2;
    }
    goto switchD_0004416a_caseD_9;
  case 0x29:
    iVar2 = FUN_0002c12c(param_1,1);
    if (iVar2 == 0) goto switchD_0004416a_caseD_9;
    iVar2 = FUN_00049bf4(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    break;
  case 0x2e:
    return 2;
  }
  *(undefined4 *)(param_1 + 0x40) = 0xc;
  return 1;
}
