// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202a090、FUN_42029fac、FUN_4202a078、FUN_4202ec28、dbus_error_free，操作全局量 LAB_4202a844，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_4202a7c8
// 地址：0x4202a7c8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4202a7c8(int param_1,int param_2,int param_3,uint *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int local_40;
  undefined4 uStack_3c;
  uint local_38;
  undefined4 uStack_34;

  iVar2 = FUN_4202a090();
  if (iVar2 != 0) {
    if (param_4 != (uint *)0x0) {
      *param_4 = 0;
    }
    return 1;
  }
  iVar2 = 0;
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  FUN_42029fac(param_1);
switchD_4202a8c4_default:
  iVar3 = FUN_4202a090(param_1);
  if ((iVar3 != 0) || (iVar3 = FUN_4202a078(param_1), iVar3 == 0)) goto LAB_4202a844;
  uVar4 = (uint)*(byte *)(param_1 + 0x44);
  local_38 = uVar7 | 1;
  local_40 = iVar2;
  uStack_3c = uVar6;
  uStack_34 = uVar8;
  if ((param_3 != 0) && ((int)(uVar4 << 0x1d) < 0)) {
    iVar3 = FUN_4202ec28(*(undefined4 *)(param_1 + 0x48),&local_40);
    if (iVar3 == 0) {
      dbus_error_free(&local_40);
      FUN_4202a66c(param_1);
      uVar4 = (uint)*(byte *)(param_1 + 0x44);
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x44) & 0xfb;
      *(byte *)(param_1 + 0x44) = bVar1;
      uVar4 = (uint)bVar1;
    }
  }
  if ((param_2 != 0) && ((int)(uVar4 << 0x1c) < 0)) {
    iVar3 = FUN_4202eadc(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x14),&local_40);
    if (iVar3 == 0) {
      dbus_error_free(&local_40);
      FUN_4202a66c(param_1);
      uVar4 = (uint)*(byte *)(param_1 + 0x44);
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x44) & 0xf7;
      *(byte *)(param_1 + 0x44) = bVar1;
      uVar4 = (uint)bVar1;
    }
  }
  if ((uVar4 & 0xc) != 0) goto LAB_4202a844;
  iVar3 = FUN_42017c8c(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  if (iVar3 != 0) {
    if ((*(byte *)(param_1 + 0x44) & 0xc) != 0) goto LAB_4202a844;
    goto code_r0x4202a8b0;
  }
  iVar3 = 0;
  goto switchD_4202a8c4_caseD_1;
code_r0x4202a8b0:
  iVar5 = FUN_42017930(*(undefined4 *)(param_1 + 0x10));
  iVar3 = 0;
  switch(iVar5) {
  case 0:
    if (param_2 != 0) {
      FUN_42017b2c(*(undefined4 *)(param_1 + 0x10),&local_40);
      iVar3 = thunk_FUN_4202e7ec(*(undefined4 *)(param_1 + 0x48),local_40,
                                 *(undefined4 *)(param_1 + 0x54));
      FUN_42017b40(*(undefined4 *)(param_1 + 0x10),local_40);
      if (iVar3 < 1) {
        if (iVar3 != 0) {
          iVar2 = FUN_42031b7c();
          iVar3 = iVar5;
          if (iVar2 != 0) goto switchD_4202a8c4_caseD_1;
          iVar2 = FUN_4203009c();
          iVar3 = param_2;
          if (iVar2 != 0) goto switchD_4202a8c4_caseD_1;
        }
        FUN_4202a66c(param_1);
        iVar3 = param_2;
        goto switchD_4202a8c4_caseD_1;
      }
      goto switchD_4202a8c4_default;
    }
    break;
  case 1:
    goto switchD_4202a8c4_caseD_1;
  case 2:
    if (param_3 != 0) {
      iVar5 = FUN_42017b08(*(undefined4 *)(param_1 + 0x10),&local_40);
      iVar3 = param_3;
      if (iVar5 == 0) goto switchD_4202a8c4_caseD_1;
      iVar5 = FUN_4202e660(*(undefined4 *)(param_1 + 0x48),local_40,0,*(undefined4 *)(local_40 + 4))
      ;
      if (iVar5 < 1) {
        if ((iVar5 != 0) && (iVar2 = FUN_4203009c(), iVar2 == 0)) {
          FUN_4202a66c(param_1);
        }
        goto switchD_4202a8c4_caseD_1;
      }
      FUN_42017b20(*(undefined4 *)(param_1 + 0x10));
      goto switchD_4202a8c4_default;
    }
    break;
  case 3:
    FUN_4202a66c(param_1);
  default:
    goto switchD_4202a8c4_default;
  }
LAB_4202a844:
  iVar3 = 1;
switchD_4202a8c4_caseD_1:
  if (param_4 != (uint *)0x0) {
    iVar2 = FUN_4202a090(param_1);
    *param_4 = (uint)(iVar2 != 0);
  }
  if ((((*(int *)(param_1 + 8) != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x1f))) &&
      (FUN_4202a708(param_1), *(int *)(param_1 + 8) != 0)) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x1f))) {
    FUN_4202a77c(param_1);
  }
  FUN_42029fb4(param_1);
  return iVar3;
}
