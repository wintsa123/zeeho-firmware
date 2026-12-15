// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003096c、FUN_00024214、FUN_000309b0、FUN_00031e64、FUN_000319b4，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_0003b064，根据条件分支处理。
// 名称：FUN_0003afe0
// 地址：0x3afe0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0003afe0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int **local_ac;
  int *local_a0;
  int local_88;
  int *local_84;
  int local_80;
  int local_7c;
  undefined1 auStack_78 [4];
  undefined4 local_74;
  undefined1 auStack_68 [4];
  int *local_64;
  undefined1 auStack_58 [16];
  int *local_48;
  undefined4 uStack_44;
  uint local_40;
  undefined4 uStack_3c;

  iVar1 = FUN_0003096c(auStack_78);
  if (iVar1 == 0) {
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
    return 0;
  }
  iVar1 = FUN_0003096c(auStack_68);
  if (iVar1 == 0) {
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
    FUN_000309b0(auStack_78);
    return 0;
  }
  FUN_00031e64(&local_88,0);
  if (param_2 != 0) {
    piVar3 = (int *)0x0;
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar9 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar7 = 0x20;
    iVar1 = param_1 + 0x24;
    do {
      local_40 = uVar9 | 1;
      local_48 = piVar3;
      uStack_44 = uVar8;
      uStack_3c = uVar10;
      iVar2 = FUN_000319b4(iVar1,&local_48);
      if (iVar2 != 0) goto LAB_0003b064;
      FUN_00023fb4(&local_48);
      FUN_00031ef4(0xfa);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    local_40 = uVar9 | 1;
    local_48 = piVar3;
    uStack_44 = uVar8;
    uStack_3c = uVar10;
    iVar7 = FUN_00031a34(iVar1,&local_48);
    if ((iVar7 == 0) || (iVar1 = FUN_000319b4(iVar1,&local_48), iVar1 == 0)) {
      FUN_00023fb4(&local_48);
      FUN_00024214(param_3,"org.freedesktop.DBus.Error.Failed",
                   "Could not lock keyring file to add to it");
      param_2 = 0;
      if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
        FUN_0002f488("returning %d but error pointer %p name %s\n",0,param_3,"(none)");
      }
LAB_0003b1fc:
      FUN_000309b0(auStack_78);
      FUN_000309b0(auStack_68);
      return param_2;
    }
  }
LAB_0003b064:
  FUN_00023f68(auStack_58);
  iVar1 = FUN_000315c4(auStack_78,param_1 + 0x14,auStack_58);
  if (iVar1 == 0) {
    FUN_00023fb4(auStack_58);
  }
  iVar1 = FUN_00031410(auStack_78,0,local_74);
  if (iVar1 == 0) {
    FUN_0002f488("Secret keyring file contains non-ASCII! Ignoring existing contents\n");
    thunk_FUN_000307cc(auStack_78,0);
  }
  iVar1 = 0;
  local_a0 = (int *)0x0;
LAB_0003b0aa:
  iVar2 = FUN_00031060(auStack_78,auStack_68);
  iVar7 = iVar1;
  if (iVar2 != 0) {
    do {
      iVar7 = iVar1;
      if (0x100 - param_2 <= iVar1) break;
      local_84 = (int *)0x0;
      iVar7 = FUN_00034f24(auStack_68,0,&local_80,&local_84);
      iVar2 = local_80;
      if ((iVar7 == 0) || (local_80 < 0)) goto LAB_0003b0aa;
      FUN_00030fc0(auStack_68,local_84,&local_84);
      iVar7 = FUN_00034f24(auStack_68,local_84,&local_7c,&local_84);
      if ((iVar7 == 0) ||
         (((local_7c < 0 || (local_88 + 300 < local_7c)) || (local_7c < local_88 + -0x1a4))))
      goto LAB_0003b0aa;
      FUN_00030fc0(auStack_68,local_84,&local_84);
      if (local_64 == local_84) goto LAB_0003b0aa;
      iVar7 = iVar1 + 1;
      piVar3 = (int *)FUN_000305b0(local_a0);
      if (piVar3 == (int *)0x0) {
        FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
        iVar7 = iVar1;
LAB_0003b50a:
        iVar1 = iVar7;
        if (param_2 != 0) goto LAB_0003b514;
        goto LAB_0003b4a2;
      }
      piVar5 = piVar3 + iVar1 * 6 + 2;
      iVar4 = FUN_0003096c(piVar5);
      local_a0 = piVar3;
      if (iVar4 == 0) {
        FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
        iVar7 = iVar1;
        goto LAB_0003b50a;
      }
      piVar3[iVar1 * 6] = iVar2;
      piVar3[iVar1 * 6 + 1] = local_7c;
      iVar2 = FUN_000312dc(auStack_68,local_84,&local_48,piVar5,0);
      if (iVar2 == 0) {
        FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
        goto LAB_0003b50a;
      }
      if (local_64 != local_48) goto LAB_0003b41c;
      iVar2 = FUN_00031060(auStack_78,auStack_68);
      iVar1 = iVar7;
      if (iVar2 == 0) break;
    } while( true );
  }
  if (param_2 != 0) {
    iVar1 = FUN_0003096c(&local_48);
    if (iVar1 == 0) {
      FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
LAB_0003b49c:
      iVar1 = iVar7;
      if (param_2 != 0) {
LAB_0003b514:
        local_ac = &local_48;
        uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_48 = (int *)0x0;
        local_40 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
        iVar2 = FUN_00031a34(param_1 + 0x24);
        iVar1 = iVar7;
        if (iVar2 == 0) {
          FUN_0002f488("Failed to delete lock file: %s\n",uStack_44);
          FUN_00023fb4(local_ac);
        }
      }
LAB_0003b4a2:
      if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
LAB_0003b4e6:
        FUN_0002f488("returning %d but error pointer %p name %s\n",0,param_3,"(none)");
      }
      if (local_a0 == (int *)0x0) {
        param_2 = 0;
        goto LAB_0003b1fc;
      }
      if (iVar1 != 0) goto LAB_0003b4b6;
    }
    else {
      while( true ) {
        iVar1 = FUN_00032770(&local_48,4);
        if (iVar1 == 0) {
          FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
          FUN_000309b0(&local_48);
          goto LAB_0003b49c;
        }
        iVar2 = *local_48;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar7 == 0) break;
        iVar1 = 0;
        piVar3 = local_a0;
        while( true ) {
          iVar4 = *piVar3;
          iVar1 = iVar1 + 1;
          piVar3 = piVar3 + 6;
          if (iVar2 == iVar4) break;
          if (iVar1 == iVar7) goto LAB_0003b300;
        }
        thunk_FUN_000307cc(&local_48,0);
      }
LAB_0003b300:
      thunk_FUN_000307cc(&local_48,0);
      iVar1 = FUN_00032770(&local_48,0x18);
      if (iVar1 == 0) {
        FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
        FUN_000309b0(&local_48);
        goto LAB_0003b49c;
      }
      iVar1 = iVar7 + 1;
      piVar3 = (int *)FUN_000305b0(local_a0,iVar7 * 0x18 + 0x18);
      if (piVar3 == (int *)0x0) {
        FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
        FUN_000309b0(&local_48);
        goto LAB_0003b49c;
      }
      piVar5 = piVar3 + iVar7 * 6 + 2;
      iVar4 = FUN_0003096c(piVar5);
      local_a0 = piVar3;
      if (iVar4 == 0) {
        FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
        FUN_000309b0(&local_48);
        goto LAB_0003b49c;
      }
      FUN_00031e64(&local_7c,0);
      piVar3[iVar7 * 6] = iVar2;
      piVar3[iVar7 * 6 + 1] = local_7c;
      iVar2 = FUN_00030d80(&local_48,0,piVar5);
      if (iVar2 == 0) {
        FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
        FUN_000309b0(piVar5);
        FUN_000309b0(&local_48);
        goto LAB_0003b49c;
      }
      FUN_000309b0(&local_48);
      iVar7 = 0;
      thunk_FUN_000307cc(auStack_78,0);
      piVar3 = piVar3 + 2;
      while( true ) {
        iVar2 = FUN_00034c80(auStack_78,piVar3[-2]);
        iVar7 = iVar7 + 1;
        if (((iVar2 == 0) || (iVar2 = FUN_00030cb4(auStack_78,0x20), iVar2 == 0)) ||
           (iVar2 = FUN_00034c80(auStack_78,piVar3[-1]), iVar2 == 0)) break;
        iVar2 = FUN_00030cb4(auStack_78,0x20);
        if (((iVar2 == 0) || (iVar2 = FUN_00031280(piVar3,0,auStack_78,local_74), iVar2 == 0)) ||
           (iVar2 = FUN_00030cb4(auStack_78,10), iVar2 == 0)) break;
        piVar3 = piVar3 + 6;
        if (iVar7 == iVar1) {
          iVar2 = FUN_00031728(auStack_78,param_1 + 0x14,0,param_3);
          if (iVar2 != 0) goto LAB_0003b1a0;
          if (param_2 == 0) goto LAB_0003b55a;
          goto LAB_0003b514;
        }
      }
      FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
      if (param_2 != 0) {
        iVar7 = iVar1;
        goto LAB_0003b514;
      }
LAB_0003b55a:
      if ((param_3 != (int *)0x0) && (*param_3 == 0)) goto LAB_0003b4e6;
LAB_0003b4b6:
      piVar3 = local_a0 + 2;
      do {
        FUN_000315ac(piVar3);
        piVar5 = piVar3 + 6;
        FUN_000309b0(piVar3);
        piVar3 = piVar5;
      } while (local_a0 + 2 + iVar1 * 6 != piVar5);
    }
    param_2 = 0;
    FUN_000305a8(local_a0);
    goto LAB_0003b1fc;
  }
LAB_0003b1a0:
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x38);
    if (0 < iVar2) {
      iVar4 = iVar1 + 8;
      do {
        iVar6 = iVar4 + 0x18;
        FUN_000309b0(iVar4);
        iVar4 = iVar6;
      } while (iVar6 != iVar2 * 0x18 + iVar1 + 8);
    }
    FUN_000305a8(iVar1);
  }
  *(int *)(param_1 + 0x38) = iVar7;
  *(int **)(param_1 + 0x34) = local_a0;
  if (param_2 == 0) {
LAB_0003b1e0:
    if ((param_3 != (int *)0x0) && (*param_3 != 0)) goto LAB_0003b1ea;
  }
  else {
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_48 = (int *)0x0;
    local_40 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
    iVar1 = FUN_00031a34(param_1 + 0x24,&local_48);
    if (iVar1 != 0) goto LAB_0003b1e0;
    FUN_0002f488("Failed to delete lock file: %s\n",uStack_44);
    FUN_00023fb4(&local_48);
    if ((param_3 == (int *)0x0) || (*param_3 == 0)) goto LAB_0003b1fc;
LAB_0003b1ea:
    FUN_0002f488("returning %d but error pointer %p name %s\n",1,param_3);
  }
  param_2 = 1;
  goto LAB_0003b1fc;
LAB_0003b41c:
  FUN_000309b0(piVar5);
  goto LAB_0003b0aa;
}
