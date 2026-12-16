// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003096c、FUN_0002410c、FUN_00035a5c、FUN_00030cb4、FUN_000309b0，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_0005935c，按多分支选择处理路径。
// 名称：FUN_00035c14
// 地址：0x35c14
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00035c14(byte *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  byte bVar11;
  int *piVar12;
  int iVar13;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;

  bVar2 = 0;
  local_40 = 0;
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  local_3c = 0;
  iVar3 = FUN_0003096c(&local_38);
  if (iVar3 == 0) {
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
    return 0;
  }
  bVar7 = *param_1;
  bVar11 = 0;
  if (bVar7 == 0) {
LAB_00035dec:
    iVar3 = FUN_00035a5c(local_38,&local_3c,param_4);
    if (iVar3 == 0) goto LAB_00035da4;
  }
  else {
    do {
      if (bVar11 == 0x5c) {
        if ((bVar7 == 10) ||
           ((iVar3 = FUN_00030cb4(&local_38,0x5c), iVar3 != 0 &&
            (iVar3 = FUN_00030cb4(&local_38,*param_1), iVar3 != 0)))) {
LAB_00035cca:
          bVar11 = 0;
          bVar6 = *param_1;
          goto LAB_00035c8c;
        }
        FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
        goto LAB_00035da4;
      }
      if (bVar11 == 0x23) {
        bVar7 = *param_1;
        if (bVar7 != 10 && bVar7 != 0) {
          do {
            param_1 = param_1 + 1;
            bVar7 = *param_1;
          } while (bVar7 != 0 && bVar7 != 10);
        }
        if (bVar7 != 0) goto LAB_00035cca;
        goto LAB_00035dec;
      }
      if (bVar11 != 0) {
        if (bVar7 == bVar11) {
          bVar1 = (bool)(bVar2 ^ 1);
          if (bVar7 != 0x22) {
            bVar1 = true;
          }
          if (bVar1) {
            bVar11 = 0;
          }
          else {
            bVar11 = 0x22;
          }
        }
        iVar3 = FUN_00030cb4(&local_38);
        if (iVar3 != 0) goto LAB_00035c8a;
        FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
        goto LAB_00035da4;
      }
      if (0x27 < bVar7) {
        if (bVar7 == 0x5c) goto switchD_00035ce2_caseD_23;
switchD_00035ce2_caseD_b:
        iVar3 = FUN_00030cb4(&local_38);
        if (iVar3 != 0) goto LAB_00035c8a;
        FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
        goto LAB_00035da4;
      }
      switch(bVar7) {
      case 9:
      case 0x20:
        if (0 < local_34) {
          iVar3 = FUN_00035a5c(local_38,&local_3c,param_4);
          if (iVar3 == 0) goto LAB_00035da4;
          FUN_000309b0(&local_38);
          iVar3 = FUN_0003096c(&local_38);
          if (iVar3 == 0) {
            FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
            goto LAB_00035daa;
          }
        }
        break;
      case 10:
        iVar3 = FUN_00035a5c(local_38,&local_3c,param_4);
        if (iVar3 == 0) goto LAB_00035da4;
        FUN_000309b0(&local_38);
        iVar3 = FUN_0003096c(&local_38);
        if (iVar3 == 0) {
          FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
          goto LAB_00035daa;
        }
        break;
      default:
        goto switchD_00035ce2_caseD_b;
      case 0x22:
      case 0x27:
        iVar3 = FUN_00030cb4(&local_38);
        if (iVar3 != 0) goto switchD_00035ce2_caseD_23;
        FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
        goto LAB_00035da4;
      case 0x23:
switchD_00035ce2_caseD_23:
        bVar11 = *param_1;
        bVar6 = bVar11;
        goto LAB_00035c8c;
      }
LAB_00035c8a:
      bVar6 = *param_1;
LAB_00035c8c:
      bVar7 = param_1[1];
      if (bVar6 == 0x5c) {
        bVar2 = bVar2 ^ 1;
      }
      else {
        bVar2 = 0;
      }
      param_1 = param_1 + 1;
    } while (bVar7 != 0);
    iVar3 = FUN_00035a5c(local_38,&local_3c,param_4);
    if (iVar3 == 0) goto LAB_00035da4;
    if (bVar11 != 0) {
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.InvalidArgs",
                   "Unclosed quotes in command line");
      goto LAB_00035da4;
    }
  }
  if (local_3c != 0) {
    FUN_000309b0(&local_38);
    local_40 = local_3c;
    if (local_3c == 0) {
      return 0;
    }
    iVar3 = FUN_0002fc34(&local_40);
    puVar4 = (undefined4 *)FUN_00030594((iVar3 + 1) * 4);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
LAB_00035ef8:
      FUN_0002fc48(&local_40,FUN_000305a8 + 1);
      FUN_0002fb1c(&local_40);
      return 0;
    }
    piVar12 = puVar4 + -1;
    iVar13 = 0;
    iVar8 = local_40;
    do {
      if (iVar8 == 0) break;
      iVar5 = FUN_00035ac0(*(undefined4 *)(iVar8 + 8));
      piVar12 = piVar12 + 1;
      *piVar12 = iVar5;
      if (iVar5 == 0) {
        puVar9 = puVar4;
        if (iVar13 != 0) {
          do {
            puVar10 = puVar9 + 1;
            FUN_000305a8(*puVar9);
            puVar9 = puVar10;
          } while (puVar4 + iVar13 != puVar10);
        }
        FUN_000305a8(puVar4);
        FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
        goto LAB_00035ef8;
      }
      iVar8 = *(int *)(iVar8 + 4);
      iVar13 = iVar13 + 1;
    } while (iVar8 != local_40);
    puVar4[iVar3] = 0;
    FUN_0002fc48(&local_40,FUN_000305a8 + 1);
    FUN_0002fb1c(&local_40);
    if (param_2 != (int *)0x0) {
      *param_2 = iVar3;
    }
    if (param_3 == (int *)0x0) {
      FUN_000305c4(puVar4);
      return 1;
    }
    *param_3 = (int)puVar4;
    return 1;
  }
  FUN_0002410c(param_4,"org.freedesktop.DBus.Error.InvalidArgs","No tokens found in command line");
LAB_00035da4:
  FUN_000309b0(&local_38);
LAB_00035daa:
  if (local_3c == 0) {
    return 0;
  }
  FUN_0002fc48(&local_3c,FUN_000305a8 + 1);
  FUN_0002fb1c(&local_3c);
  return 0;
}
