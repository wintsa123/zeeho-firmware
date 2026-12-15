// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042048、SSL_get_options、FUN_0004c048、FUN_00049bf4，使用字符串 "ssl/statem/statem_srvr.c"，并访问全局量 LAB_0004c2de，按多分支选择处理路径。
// 名称：FUN_0004c0b4
// 地址：0x4c0b4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004c0b4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if ((*(uint *)((*(int **)(param_1 + 4))[0x19] + 0x30) & 8) != 0) {
    switch(*(undefined4 *)(param_1 + 0x40)) {
    case 0:
    case 0x15:
    case 0x1a:
      goto switchD_0004c0e2_caseD_0;
    case 1:
      goto switchD_0004c0e2_caseD_1;
    default:
switchD_0004c0e2_caseD_2:
      FUN_00042048(param_1,0x50,0x25c,0x44,"ssl/statem/statem_srvr.c",0x223);
      return 0;
    case 0x13:
      goto switchD_0004c0e2_caseD_13;
    case 0x14:
      if ((*(int *)(*(int *)(param_1 + 0x80) + 0x104) == 0) &&
         (iVar2 = SSL_get_options(param_1), iVar2 << 0x12 < 0)) {
        *(undefined4 *)(param_1 + 0x40) = 0x15;
        return 1;
      }
switchD_0004c0e2_caseD_14:
      if (((*(int *)(param_1 + 0x5d4) != 0) || (*(int *)(*(int *)(param_1 + 0x7c) + 0x180) == 0)) ||
         (*(int *)(*(int *)(param_1 + 0x7c) + 0x204) == 0)) {
switchD_0004c1b0_caseD_14:
        *(undefined4 *)(param_1 + 0x40) = 0x16;
        return 1;
      }
      goto switchD_0004c0e2_caseD_13;
    case 0x16:
switchD_0004c0e2_caseD_16:
      if (*(int *)(param_1 + 0x8c) != 0) goto LAB_0004c2de;
      iVar2 = *(int *)(*(int *)(param_1 + 0x7c) + 0x210);
      if ((*(uint *)(iVar2 + 0x14) & 0x54) == 0) {
LAB_0004c2ce:
        *(undefined4 *)(param_1 + 0x40) = 0x17;
        return 1;
      }
      goto LAB_0004c244;
    case 0x17:
switchD_0004c0e2_caseD_17:
      if (*(int *)(param_1 + 0x544) != 0) {
        *(undefined4 *)(param_1 + 0x40) = 0x22;
        return 1;
      }
    case 0x22:
switchD_0004c0e2_caseD_22:
      iVar2 = *(int *)(*(int *)(param_1 + 0x7c) + 0x210);
LAB_0004c244:
      uVar3 = *(uint *)(iVar2 + 0x10);
      if (((uVar3 & 6) != 0) ||
         ((((uVar3 & 0x48) != 0 && (*(int *)(*(int *)(param_1 + 0x404) + 0x10c) != 0)) ||
          ((uVar3 & 0x1a0) != 0)))) {
        *(undefined4 *)(param_1 + 0x40) = 0x18;
        return 1;
      }
switchD_0004c0e2_caseD_18:
      iVar2 = FUN_0004c048(param_1);
      if (iVar2 == 0) {
switchD_0004c0e2_caseD_19:
        *(undefined4 *)(param_1 + 0x40) = 0x1a;
        return 1;
      }
      break;
    case 0x18:
      goto switchD_0004c0e2_caseD_18;
    case 0x19:
      goto switchD_0004c0e2_caseD_19;
    case 0x20:
switchD_0004c0e2_caseD_20:
      if (*(int *)(param_1 + 0x8c) != 0) goto switchD_0004c0e2_caseD_13;
LAB_0004c2de:
      if (*(int *)(param_1 + 0x558) != 0) {
LAB_0004c2e6:
        *(undefined4 *)(param_1 + 0x40) = 0x21;
        return 1;
      }
switchD_0004c0e2_caseD_21:
      *(undefined4 *)(param_1 + 0x40) = 0x23;
      return 1;
    case 0x21:
      goto switchD_0004c0e2_caseD_21;
    case 0x23:
      goto switchD_0004c0e2_caseD_23;
    case 0x24:
switchD_0004c0e2_caseD_24:
      if (*(int *)(param_1 + 0x8c) != 0) {
        return 2;
      }
      goto switchD_0004c0e2_caseD_13;
    }
    goto LAB_0004c336;
  }
  iVar2 = **(int **)(param_1 + 4);
  if (iVar2 < 0x304 || iVar2 == 0x10000) {
    switch(*(undefined4 *)(param_1 + 0x40)) {
    case 0:
    case 0x15:
    case 0x1a:
      goto switchD_0004c0e2_caseD_0;
    case 1:
      goto switchD_0004c0e2_caseD_1;
    default:
      goto switchD_0004c0e2_caseD_2;
    case 0x13:
      goto switchD_0004c0e2_caseD_13;
    case 0x14:
      goto switchD_0004c0e2_caseD_14;
    case 0x16:
      goto switchD_0004c0e2_caseD_16;
    case 0x17:
      goto switchD_0004c0e2_caseD_17;
    case 0x18:
      goto switchD_0004c0e2_caseD_18;
    case 0x19:
      goto switchD_0004c0e2_caseD_19;
    case 0x20:
      goto switchD_0004c0e2_caseD_20;
    case 0x21:
      goto switchD_0004c0e2_caseD_21;
    case 0x22:
      goto switchD_0004c0e2_caseD_22;
    case 0x23:
      goto switchD_0004c0e2_caseD_23;
    case 0x24:
      goto switchD_0004c0e2_caseD_24;
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  switch(uVar1) {
  case 1:
    if (*(int *)(param_1 + 0x5d8) != -1) {
      *(undefined4 *)(param_1 + 0x40) = 0x2a;
      return uVar1;
    }
    if (*(int *)(param_1 + 0x5dc) != 3) {
      return 2;
    }
    goto LAB_0004c336;
  default:
    FUN_00042048(param_1,0x50,600,0x44,"ssl/statem/statem_srvr.c",0x19a);
    return 0;
  case 0x14:
    goto switchD_0004c1b0_caseD_14;
  case 0x16:
    iVar2 = *(int *)(param_1 + 0x44c);
    if ((*(uint *)(param_1 + 0x4e8) & 0x100000) != 0) {
      if (iVar2 != 2) goto switchD_0004c0e2_caseD_21;
      goto LAB_0004c382;
    }
    goto LAB_0004c37e;
  case 0x17:
    *(undefined4 *)(param_1 + 0x40) = 0x28;
    return 1;
  case 0x19:
    if (*(int *)(param_1 + 0x5dc) == 3) {
      *(undefined4 *)(param_1 + 0x40) = 1;
      *(undefined4 *)(param_1 + 0x5dc) = 4;
      return 1;
    }
    goto LAB_0004c2ce;
  case 0x20:
    if (*(int *)(param_1 + 0x5dc) == 4) {
      *(undefined4 *)(param_1 + 0x5dc) = 2;
    }
    else if (*(int *)(param_1 + 0x558) == 0) break;
    if (*(uint *)(param_1 + 0xf58) <= *(uint *)(param_1 + 0xf5c)) break;
    goto LAB_0004c2e6;
  case 0x21:
    if ((*(int *)(param_1 + 0x8c) == 0) && (*(uint *)(param_1 + 0xf5c) < *(uint *)(param_1 + 0xf58))
       ) {
      return 1;
    }
    break;
  case 0x23:
    iVar2 = *(int *)(param_1 + 0x44c);
LAB_0004c37e:
    if (iVar2 != 1) {
LAB_0004c382:
      *(undefined4 *)(param_1 + 0x40) = 0x25;
      return 1;
    }
switchD_0004c1b0_caseD_24:
    *(undefined4 *)(param_1 + 0x40) = 0x2e;
    return 1;
  case 0x24:
    goto switchD_0004c1b0_caseD_24;
  case 0x25:
    if (*(int *)(param_1 + 0x8c) != 0) goto switchD_0004c0e2_caseD_23;
    iVar2 = FUN_0004c048();
    if (iVar2 == 0) goto LAB_0004c2ce;
LAB_0004c336:
    *(undefined4 *)(param_1 + 0x40) = 0x19;
    return 1;
  case 0x28:
switchD_0004c0e2_caseD_23:
    *(undefined4 *)(param_1 + 0x40) = 0x24;
    return 1;
  case 0x2a:
    break;
  case 0x2c:
    if (*(int *)(param_1 + 0x5d8) != -1) {
      *(undefined4 *)(param_1 + 0x40) = 0x2a;
      return 1;
    }
    break;
  case 0x2e:
    goto switchD_0004c0e2_caseD_0;
  }
switchD_0004c0e2_caseD_13:
  *(undefined4 *)(param_1 + 0x40) = 1;
  return 1;
switchD_0004c0e2_caseD_1:
  if (*(int *)(param_1 + 0x44) == 0x13) {
    *(undefined8 *)(param_1 + 0x40) = 0x13;
    return 1;
  }
  iVar2 = FUN_00049bf4(param_1);
  if (iVar2 == 0) {
    return 0;
  }
switchD_0004c0e2_caseD_0:
  return 2;
}
