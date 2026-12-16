// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152f21a、FUN_4152e962、FUN_41535686、FUN_41531e82、FUN_41530a3a，操作全局量 LAB_41536b38、LAB_41536da0，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41536a30
// 地址：0x41536a30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41536a30(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int local_44;
  ushort local_3c;
  ushort local_3a;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  local_38 = -1;
  local_34 = -1;
  local_2c[0] = 0;
  piVar7 = (int *)*param_1;
  iVar5 = *(int *)(param_1[2] + (param_2 - param_1[1] >> 1) * 4);
  if (iVar5 == 0) {
    uVar9 = 0x102;
    iVar10 = -8;
    local_44 = -4;
  }
  else {
    uVar9 = 0x10b;
    iVar10 = iVar5 + 4;
    local_44 = iVar5;
  }
  puVar1 = (undefined4 *)FUN_4152f21a(piVar7,0x18);
  if (*piVar7 != 0) {
    return 0;
  }
  *puVar1 = 0;
  puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[4] = 0;
  puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *param_3;
  puVar1[4] = param_2;
  *puVar1 = uVar6;
  *param_3 = puVar1;
  uVar2 = FUN_4152e962(param_1,param_2,&local_3c,&local_3a,&local_38,&local_34,&local_30);
  uVar4 = (uint)local_3a;
  uVar6 = 0;
  if (uVar4 < 0x21) {
    if (uVar4 < 6) {
      uVar6 = 8;
      uVar8 = 0x10b;
    }
    else {
      uVar8 = 0x10b;
      if ((1 << (uVar4 - 6 & 0xff) & 0x780f9ffU) == 0) {
        uVar6 = 8;
      }
      else {
        uVar8 = 5;
      }
    }
  }
  else {
    uVar8 = 0x10b;
    if ((uVar4 - 0x6e & 0xffff) < 2) {
      uVar8 = 5;
    }
    else {
      uVar6 = 8;
    }
  }
  if (local_3c < 0x2e) {
    if (local_3c < 0x21) goto LAB_41536b38;
    switch(local_3c) {
    case 0x22:
    case 0x24:
      if (local_3c == 0x24) {
        FUN_41535686(param_1,uVar4,uVar2,puVar1 + 3);
      }
      if (iVar5 == 0) {
        FUN_41531e82(param_1,1);
      }
      uVar2 = 6;
      iVar10 = 0;
      uVar6 = uVar9;
      iVar5 = local_44;
LAB_41536da0:
      FUN_41530a3a(piVar7,6,uVar6,iVar5,uVar2,iVar10);
      break;
    default:
      if (uVar4 != 0x11) {
LAB_41536b4a:
        if (uVar4 != 0x16) {
          if (local_3c == 0x23) {
            FUN_41535686(param_1,uVar4,uVar2,puVar1 + 3);
          }
          if (iVar5 == 0) {
            FUN_41531e82(param_1,2);
          }
          FUN_41530a3a(piVar7,6,uVar9,local_44,6,0);
          if (local_3c < 0x24) {
            uVar6 = 6;
          }
          else {
            uVar6 = 0x200;
          }
          FUN_41530a3a(piVar7,6,uVar9,iVar10,uVar6,local_3c >= 0x24);
          uVar6 = FUN_4152f1e0(piVar7);
          FUN_41535686(param_1,local_3a,uVar2,local_2c);
          FUN_41530a3a(piVar7,6,uVar9,local_44,6,0);
          if (local_3c < 0x24) {
LAB_41536d4a:
            uVar2 = FUN_415316a8(piVar7,0x16);
          }
          else {
            if ((local_3c == 0x68) && (local_38 == 0)) {
              FUN_41530860(piVar7,0x19,uVar9,iVar10,uVar9,iVar10,0x200,1);
              goto LAB_41536d4a;
            }
            FUN_41530a3a(piVar7,6,1,0,uVar9,iVar10);
            FUN_41530860(piVar7,0x19,1,0,1,0,0x200,1);
            FUN_41530a3a(piVar7,6,uVar9,iVar10,1,0);
            uVar2 = FUN_41531776(piVar7,2,1,0,0x200,local_38 + 1);
          }
          FUN_4152e6c0(uVar2,uVar6);
          uVar6 = local_2c[0];
          uVar2 = FUN_4152f1e0(piVar7);
          FUN_4152e6d4(uVar6,uVar2);
          if (local_3c == 0x68) {
            uVar6 = FUN_41531776(piVar7,2,uVar9,iVar10,0x200,local_34 + 1);
            FUN_4152f22a(piVar7,puVar1 + 3,uVar6);
          }
          uVar6 = 6;
          iVar5 = 0;
          uVar2 = uVar9;
          iVar10 = local_44;
          goto LAB_41536da0;
        }
      }
      if ((local_3c != 0x21) && (local_3c != 0x27)) goto LAB_41537120;
      FUN_41531e82(param_1,2);
      FUN_41530a3a(piVar7,6,0x102,0xfffffffc,6,0);
      uVar9 = 0xfffffff8;
      goto LAB_41536b86;
    case 0x25:
    case 0x26:
      if (iVar5 == 0) {
        FUN_41531e82(param_1,1);
      }
      FUN_41530a3a(piVar7,6,uVar9,local_44,6,0);
      if (local_3c == 0x25) {
        FUN_41535686(param_1,local_3a,uVar2,puVar1 + 3);
      }
      break;
    case 0x28:
switchD_41536aec_caseD_28:
      if (iVar5 == 0) {
        FUN_41531e82(param_1,2);
      }
      FUN_41530a3a(piVar7,6,uVar9,local_44,6,0);
      FUN_41530a3a(piVar7,6,uVar9,iVar10,0x200,1);
      if (local_3c == 0x69) {
        uVar9 = FUN_415316a8(piVar7,0x16);
        FUN_4152f22a(piVar7,puVar1 + 3,uVar9);
      }
      break;
    case 0x29:
      FUN_41530a3a(piVar7,6,uVar8,uVar6,0x200,local_38);
      uVar9 = FUN_4152f1e0(piVar7);
      FUN_41535686(param_1,local_3a,uVar2,puVar1 + 3);
      FUN_41530860(piVar7,0x21b,uVar8,uVar6,uVar8,uVar6,0x200,1);
      uVar6 = FUN_415316a8(piVar7,1);
      FUN_4152e6c0(uVar6,uVar9);
      goto LAB_41536b38;
    case 0x2a:
    case 0x2b:
    case 0x2d:
      if (local_3c == 0x2b) {
        FUN_41535686(param_1,uVar4,uVar2,puVar1 + 3);
      }
      if (local_3c == 0x2d) {
        FUN_41530a3a(piVar7,6,0x10b,0xc,0x200,local_38);
      }
      FUN_41530a3a(piVar7,6,uVar8,uVar6,6,0);
      uVar9 = FUN_4152f1e0(piVar7);
      FUN_41535686(param_1,local_3a,uVar2,local_2c);
      FUN_41530a3a(piVar7,6,uVar8,uVar6,6,0);
      if (local_3c == 0x2d) goto LAB_415370e4;
LAB_41536fb4:
      uVar2 = 0x16;
      goto LAB_41536fb6;
    case 0x2c:
      FUN_41530a3a(piVar7,6,uVar8,uVar6,6,0);
      FUN_41535686(param_1,local_3a,uVar2,local_2c);
      FUN_41530a3a(piVar7,6,uVar8,uVar6,6,0);
      uVar9 = local_2c[0];
      uVar2 = FUN_4152f1e0(piVar7);
      goto LAB_41537016;
    }
  }
  else {
    if (local_3c == 0x6d) {
      FUN_41530a3a(piVar7,6,uVar8,uVar6,0x200,local_34);
      uVar9 = FUN_4152f1e0(piVar7);
      FUN_41535686(param_1,local_3a,uVar2,puVar1 + 3);
      FUN_41530860(piVar7,0x21b,uVar8,uVar6,uVar8,uVar6,0x200,1);
      uVar3 = FUN_415316a8(piVar7,1);
      FUN_4152e6c0(uVar3,uVar9);
      if (local_38 != 0) {
        FUN_41530a3a(piVar7,6,0x10b,0xc,0x200,local_38 - local_34);
      }
      FUN_41530a3a(piVar7,6,uVar8,uVar6,6,0);
      uVar9 = FUN_4152f1e0(piVar7);
      FUN_41535686(param_1,local_3a,uVar2,local_2c);
      FUN_41530a3a(piVar7,6,uVar8,uVar6,6,0);
      if (local_38 == 0) goto LAB_41536fb4;
LAB_415370e4:
      FUN_41530860(piVar7,0x21b,0x10b,0xc,0x10b,0xc,0x200,1);
      uVar2 = 1;
LAB_41536fb6:
      uVar2 = FUN_415316a8(piVar7,uVar2);
      FUN_4152e6c0(uVar2,uVar9);
      uVar9 = local_2c[0];
      uVar2 = FUN_4152f1e0(piVar7);
LAB_41537016:
      FUN_4152e6d4(uVar9,uVar2);
      FUN_41530a3a(piVar7,6,6,0,uVar8,uVar6);
      goto LAB_41536b38;
    }
    if (0x6d < local_3c) goto LAB_41536b38;
    if (local_3c != 0x68) {
      if (local_3c != 0x69) goto LAB_41536b38;
      goto switchD_41536aec_caseD_28;
    }
    if (uVar4 != 0x11) goto LAB_41536b4a;
LAB_41537120:
    FUN_41531e82(param_1,1);
    uVar9 = 0xfffffffc;
LAB_41536b86:
    FUN_41530a3a(piVar7,6,0x102,uVar9,0x200,0);
    if ((local_3c == 0x27) || (local_3c == 0x68)) {
      FUN_41530a3a(piVar7,6,0x10b,8,0x200,0);
    }
    uVar9 = FUN_4152f1e0(piVar7);
    FUN_41535686(param_1,local_3a,uVar2,puVar1 + 3);
    if ((local_3c == 0x27) || (local_3c == 0x68)) {
      FUN_41530a3a(piVar7,6,1,0,0x10b,8);
      FUN_41530860(piVar7,0x19,1,0,1,0,0x200,1);
      if ((local_3c == 0x68) && (0 < local_34)) {
        uVar6 = FUN_41531776(piVar7,2,1,0,0x200,local_34);
        FUN_4152e6c0(uVar6,uVar9);
      }
      if ((local_3c == 0x27) || ((local_3c == 0x68 && (0 < local_38)))) {
        iVar5 = FUN_41531776(piVar7,3,1,0,0x200,local_38);
      }
      else {
        iVar5 = 0;
      }
      FUN_41530a3a(piVar7,6,0x10b,8,1,0);
    }
    else {
      iVar5 = 0;
    }
    FUN_41531e82(param_1,1);
    FUN_41530a3a(piVar7,6,0x102,0xfffffffc,6,0);
    uVar6 = FUN_415316a8(piVar7,0x16);
    FUN_4152e6c0(uVar6,uVar9);
    if (iVar5 != 0) {
      uVar9 = FUN_4152f1e0(piVar7);
      FUN_4152e6c0(iVar5,uVar9);
    }
  }
  uVar9 = FUN_4152f1e0(piVar7);
  puVar1[5] = uVar9;
LAB_41536b38:
  FUN_41531738(param_1);
  return local_30;
}
