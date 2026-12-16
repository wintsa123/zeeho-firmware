// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_00021b1a、FUN_00021b64、FUN_00023594，使用字符串 "unexpected character"，并访问全局量 LAB_00025d56，按多分支选择处理路径。
// 名称：FUN_00025cb0
// 地址：0x25cb0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00025cb0(int param_1)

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
        if (iVar2 == 0) goto LAB_00025d56;
      }
    }
  }
switchD_00025dda_default:
  if (iVar4 == -1) {
    FUN_00021b1a(&local_24,"unexpected character");
    FUN_00021b64(&local_2c,local_24,uStack_20);
    FUN_00023594(param_1,&local_2c);
    FUN_00021dbe(&local_2c);
    return 0;
  }
  if (iVar4 == 0x12) {
    return 1;
  }
  if ((*(ushort *)(param_1 + 0x98) | 1) == 0xffff) {
    FUN_00024580(param_1,0x25cb1,0,iVar4);
    return 0;
  }
  iVar2 = FUN_00022632(*(ushort *)(param_1 + 0x98));
  if (iVar2 == 0) {
    if (extraout_r2 == 0x3e) {
      iVar2 = 1;
    }
    else if (extraout_r2 == 0x7c) {
      iVar2 = 2;
    }
    else if (extraout_r2 == 0x28) {
      iVar2 = 3;
    }
    else if (extraout_r2 == 0x29) {
      iVar2 = 4;
    }
    else if (extraout_r2 == 0x23) {
      iVar2 = 5;
    }
    else if (extraout_r2 == 0x3f) {
      iVar2 = 6;
    }
    else if (extraout_r2 == 0x2a) {
      iVar2 = 7;
    }
    else if (extraout_r2 == 0x2b) {
      iVar2 = 8;
    }
    else if (extraout_r2 == 0x41) {
      iVar2 = 9;
    }
    else if (extraout_r2 == 0x45) {
      iVar2 = 10;
    }
    else if (extraout_r2 == 0x4c) {
      iVar2 = 0xb;
    }
    else {
      iVar2 = 0xc;
    }
  }
  else {
    iVar2 = 0;
  }
  iVar4 = (int)(char)(&DAT_0002bfc0)[iVar2 + iVar4 * 0xd];
  switch(iVar4) {
  case 1:
    FUN_00021b1a(&local_24,"LEMENT");
    FUN_00021dd8(param_1 + 0x70,local_24,uStack_20);
    iVar2 = FUN_00024f50(param_1);
    if (iVar2 == 0) {
      iVar4 = 1;
      goto LAB_00025d56;
    }
    goto switchD_00025dda_default;
  case 2:
    iVar2 = FUN_00025064(param_1);
    if (iVar2 == 0) {
      iVar4 = 2;
      goto LAB_00025d56;
    }
    goto switchD_00025dda_default;
  case 3:
    *(undefined1 *)(param_1 + 0x61) = 0;
    iVar2 = FUN_00024cd0(param_1);
    if (iVar2 == 0) {
      iVar4 = 3;
      goto LAB_00025d56;
    }
    goto switchD_00025dda_default;
  case 4:
    iVar2 = FUN_00025064(param_1);
    if (iVar2 == 0) {
      iVar4 = 4;
      goto LAB_00025d56;
    }
    goto switchD_00025dda_default;
  case 5:
    FUN_00021b1a(&local_24,"EMPTY");
    FUN_00021dd8(param_1 + 0x70,local_24,uStack_20);
    iVar2 = FUN_00024f50(param_1);
    if (iVar2 == 0) {
      iVar4 = 5;
      goto LAB_00025d56;
    }
    goto switchD_00025dda_default;
  case 6:
    FUN_00021b1a(&local_24,&DAT_0002b8d9);
    FUN_00021dd8(param_1 + 0x70,local_24,uStack_20);
    iVar2 = FUN_00024f50(param_1);
    if (iVar2 == 0) {
      iVar4 = 6;
      goto LAB_00025d56;
    }
    goto switchD_00025dda_default;
  case 7:
    iVar2 = FUN_00025640(param_1);
    if (iVar2 == 0) {
      iVar4 = 7;
      goto LAB_00025d56;
    }
    goto switchD_00025dda_default;
  case 8:
    FUN_00021b1a(&local_24,&DAT_0002b8dd);
    FUN_00021dd8(param_1 + 0x70,local_24,uStack_20);
    iVar2 = FUN_00024f50(param_1);
    if (iVar2 == 0) {
      iVar4 = 8;
      goto LAB_00025d56;
    }
    goto switchD_00025dda_default;
  case 9:
    iVar2 = FUN_00025064(param_1);
    if (iVar2 == 0) {
      iVar4 = 9;
      goto LAB_00025d56;
    }
    goto switchD_00025dda_default;
  case 10:
  case 0xe:
  case 0x10:
  case 0x12:
    FUN_00024ad0(param_1);
    goto switchD_00025dda_default;
  case 0xb:
    iVar2 = FUN_00025640(param_1);
    if (iVar2 == 0) {
      iVar4 = 0xb;
      goto LAB_00025d56;
    }
    goto switchD_00025dda_default;
  case 0xc:
    *(undefined1 *)(param_1 + 0x61) = 0;
    iVar2 = FUN_00024cd0(param_1);
    if (iVar2 == 0) {
      iVar4 = 0xc;
      goto LAB_00025d56;
    }
    goto switchD_00025dda_default;
  case 0xd:
    iVar2 = FUN_00025064(param_1);
    if (iVar2 == 0) {
      iVar4 = 0xd;
      goto LAB_00025d56;
    }
    goto switchD_00025dda_default;
  case 0xf:
    iVar2 = FUN_00025aa4(param_1);
    if (iVar2 == 0) {
      local_2c = 0x25cb1;
      iVar4 = 0xf;
      uStack_28 = 0;
      goto LAB_00025d56;
    }
    goto switchD_00025dda_default;
  case 0x11:
    break;
  default:
    goto switchD_00025dda_default;
  }
  iVar2 = FUN_00025640(param_1);
  if (iVar2 == 0) goto code_r0x0002602a;
  goto switchD_00025dda_default;
code_r0x0002602a:
  local_24 = 0x25cb1;
  iVar4 = 0x11;
  uStack_20 = 0;
LAB_00025d56:
  FUN_000245e0(param_1,0x25cb1,0,iVar4);
  return 0;
}
