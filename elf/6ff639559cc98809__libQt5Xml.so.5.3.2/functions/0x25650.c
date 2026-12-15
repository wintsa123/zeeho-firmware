// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_00021b1a、FUN_00021b64、FUN_00023594，使用字符串 "letter is expected"，并访问全局量 LAB_000256e0，按多分支选择处理路径。
// 名称：FUN_00025650
// 地址：0x25650
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00025650(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int extraout_r2;
  code *pcVar3;
  int iVar4;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  char local_1c;

  if (*(int **)(param_1 + 0x74) == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      FUN_0002a7e0(&local_24);
      iVar4 = (int)local_1c;
      if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
        puVar1 = (undefined4 *)FUN_0002a7c0();
        pcVar3 = (code *)*puVar1;
        iVar2 = puVar1[1];
        if ((pcVar3 == FUN_00025064 + 1) && (iVar2 == 0)) {
          FUN_0002a7e0(&local_24,*(undefined4 *)(param_1 + 0x74));
        }
        if (iVar2 << 0x1f < 0) {
          pcVar3 = *(code **)(pcVar3 + *(int *)(param_1 + (iVar2 >> 1)));
        }
        iVar2 = (*pcVar3)(param_1 + (iVar2 >> 1));
        if (iVar2 == 0) goto LAB_000256e0;
      }
    }
  }
switchD_00025788_default:
  if (iVar4 == -1) {
    FUN_00021b1a(&local_24,"letter is expected");
    FUN_00021b64(&local_2c,local_24,uStack_20);
    FUN_00023594(param_1,&local_2c);
    FUN_00021dbe(&local_2c);
    return 0;
  }
  if ((iVar4 - 0x13U & 0xff) < 2) {
    return 1;
  }
  if ((*(ushort *)(param_1 + 0x98) | 1) == 0xffff) {
    FUN_00024580(param_1,0x25651,0,iVar4);
    return 0;
  }
  iVar2 = FUN_00022632(*(ushort *)(param_1 + 0x98));
  if (iVar2 == 0) {
    if (extraout_r2 == 0x28) {
      iVar2 = 1;
    }
    else if (extraout_r2 == 0x29) {
      iVar2 = 2;
    }
    else if (extraout_r2 == 0x7c) {
      iVar2 = 3;
    }
    else if (extraout_r2 == 0x43) {
      iVar2 = 4;
    }
    else if (extraout_r2 == 0x45) {
      iVar2 = 5;
    }
    else if (extraout_r2 == 0x49) {
      iVar2 = 6;
    }
    else if (extraout_r2 == 0x4d) {
      iVar2 = 7;
    }
    else if (extraout_r2 == 0x4e) {
      iVar2 = 8;
    }
    else if (extraout_r2 == 0x4f) {
      iVar2 = 9;
    }
    else if (extraout_r2 == 0x52) {
      iVar2 = 10;
    }
    else if (extraout_r2 == 0x53) {
      iVar2 = 0xb;
    }
    else if (extraout_r2 == 0x59) {
      iVar2 = 0xc;
    }
    else {
      iVar2 = 0xd;
    }
  }
  else {
    iVar2 = 0;
  }
  iVar4 = (int)(char)(&DAT_0002be80)[iVar2 + iVar4 * 0xe];
  switch(iVar4) {
  case 1:
    FUN_00021b1a(&local_24,"CDATA");
    FUN_00021dd8(param_1 + 0x70,local_24,uStack_20);
    iVar2 = FUN_00024f50(param_1);
    if (iVar2 == 0) {
      iVar4 = 1;
      goto LAB_000256e0;
    }
    goto switchD_00025788_default;
  case 2:
    FUN_00021b1a(&local_24,&DAT_0002b8b4);
    FUN_00021dd8(param_1 + 0x70,local_24,uStack_20);
    iVar2 = FUN_00024f50(param_1);
    if (iVar2 == 0) {
      iVar4 = 2;
      goto LAB_000256e0;
    }
    goto switchD_00025788_default;
  case 3:
    FUN_00021b1a(&local_24,&DAT_0002b8b7);
    FUN_00021dd8(param_1 + 0x70,local_24,uStack_20);
    iVar2 = FUN_00024f50(param_1);
    if (iVar2 == 0) {
      iVar4 = 3;
      goto LAB_000256e0;
    }
    goto switchD_00025788_default;
  case 4:
  case 6:
  case 8:
  case 10:
  case 0x13:
    FUN_00024ad0(param_1);
    goto switchD_00025788_default;
  case 5:
    FUN_00021b1a(&local_24,"ENTIT");
    FUN_00021dd8(param_1 + 0x70,local_24,uStack_20);
    iVar2 = FUN_00024f50(param_1);
    if (iVar2 == 0) {
      iVar4 = 5;
      goto LAB_000256e0;
    }
    goto switchD_00025788_default;
  case 7:
    FUN_00021b1a(&local_24,&DAT_0002b8c1);
    FUN_00021dd8(param_1 + 0x70,local_24,uStack_20);
    iVar2 = FUN_00024f50(param_1);
    if (iVar2 == 0) {
      iVar4 = 7;
      goto LAB_000256e0;
    }
    goto switchD_00025788_default;
  case 9:
    FUN_00021b1a(&local_24,"MTOKEN");
    FUN_00021dd8(param_1 + 0x70,local_24,uStack_20);
    iVar2 = FUN_00024f50(param_1);
    if (iVar2 == 0) {
      iVar4 = 9;
      goto LAB_000256e0;
    }
    goto switchD_00025788_default;
  case 0xb:
    FUN_00021b1a(&local_24,"OTATION");
    FUN_00021dd8(param_1 + 0x70,local_24,uStack_20);
    iVar2 = FUN_00024f50(param_1);
    if (iVar2 == 0) {
      iVar4 = 0xb;
      goto LAB_000256e0;
    }
    goto switchD_00025788_default;
  case 0xc:
    iVar2 = FUN_00025064(param_1);
    if (iVar2 == 0) {
      iVar4 = 0xc;
      goto LAB_000256e0;
    }
    goto switchD_00025788_default;
  case 0xd:
    iVar2 = FUN_00025640(param_1);
    if (iVar2 == 0) {
      iVar4 = 0xd;
      goto LAB_000256e0;
    }
    goto switchD_00025788_default;
  case 0xe:
    *(undefined1 *)(param_1 + 0x61) = 0;
    iVar2 = FUN_00024cd0(param_1);
    if (iVar2 == 0) {
      iVar4 = 0xe;
      goto LAB_000256e0;
    }
    goto switchD_00025788_default;
  case 0xf:
    iVar2 = FUN_00025064(param_1);
    if (iVar2 == 0) {
      iVar4 = 0xf;
      goto LAB_000256e0;
    }
    goto switchD_00025788_default;
  case 0x10:
    iVar2 = FUN_00025640(param_1);
    if (iVar2 == 0) {
      iVar4 = 0x10;
      goto LAB_000256e0;
    }
    goto switchD_00025788_default;
  case 0x11:
    iVar2 = FUN_00024e20(param_1);
    if (iVar2 == 0) {
      local_2c = 0x25651;
      iVar4 = 0x11;
      uStack_28 = 0;
      goto LAB_000256e0;
    }
    goto switchD_00025788_default;
  case 0x12:
    break;
  default:
    goto switchD_00025788_default;
  }
  iVar2 = FUN_00025064(param_1);
  if (iVar2 == 0) goto code_r0x00025a22;
  goto switchD_00025788_default;
code_r0x00025a22:
  local_24 = 0x25651;
  iVar4 = 0x12;
  uStack_20 = 0;
LAB_000256e0:
  FUN_000245e0(param_1,0x25651,0,iVar4);
  return 0;
}
