// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_00021b1a、FUN_00021b64、FUN_00023594，使用字符串 "unexpected character"，并访问全局量 LAB_000272f2，按多分支选择处理路径。
// 名称：FUN_0002724c
// 地址：0x2724c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002724c(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  if (*(int **)(param_1 + 0x74) == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      FUN_0002a7e0(&local_24);
      iVar6 = local_1c;
      if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
        puVar2 = (undefined4 *)FUN_0002a7c0();
        pcVar5 = (code *)*puVar2;
        iVar4 = puVar2[1];
        if ((pcVar5 == FUN_00025064 + 1) && (iVar4 == 0)) {
          FUN_0002a7e0(&local_24,*(undefined4 *)(param_1 + 0x74));
        }
        if (iVar4 << 0x1f < 0) {
          pcVar5 = *(code **)(pcVar5 + *(int *)(param_1 + (iVar4 >> 1)));
        }
        iVar4 = (*pcVar5)(param_1 + (iVar4 >> 1));
        if (iVar4 == 0) goto LAB_000272f2;
      }
    }
  }
switchD_00027358_default:
  if (iVar6 == -1) {
    FUN_00021b1a(&local_24,"unexpected character");
    FUN_00021b64(&local_2c,local_24,uStack_20);
    FUN_00023594(param_1,&local_2c);
    FUN_00021dbe(&local_2c);
    return 0;
  }
  if (iVar6 == 4) {
    return 1;
  }
  if ((*(ushort *)(param_1 + 0x98) | 1) == 0xffff) {
    FUN_00024580(param_1,0x2724d,0,iVar6);
    return 0;
  }
  iVar3 = FUN_00022726();
  iVar4 = 0;
  if (iVar3 != 0) {
    sVar1 = *(short *)(param_1 + 0x98);
    if (sVar1 == 0x3d) {
      iVar4 = 1;
    }
    else if (sVar1 == 0x22) {
      iVar4 = 2;
    }
    else if (sVar1 == 0x27) {
      iVar4 = 3;
    }
    else {
      iVar4 = 4;
    }
  }
  iVar6 = *(int *)(&DAT_0002c18c + (iVar4 + iVar6 * 5) * 4);
  switch(iVar6) {
  case 1:
    *(undefined1 *)(param_1 + 0x61) = 0;
    iVar4 = FUN_00024cd0(param_1);
    if (iVar4 == 0) {
      local_1c = 1;
      goto LAB_000272f2;
    }
    goto switchD_00027358_default;
  case 2:
    iVar4 = FUN_00025064(param_1);
    if (iVar4 == 0) {
      local_1c = 2;
      goto LAB_000272f2;
    }
    goto switchD_00027358_default;
  case 3:
    iVar4 = FUN_00025640(param_1);
    if (iVar4 == 0) {
      local_2c = 0x2724d;
      local_1c = 3;
      uStack_28 = 0;
      goto LAB_000272f2;
    }
    goto switchD_00027358_default;
  case 4:
    break;
  default:
    goto switchD_00027358_default;
  }
  iVar4 = FUN_00026c8c(param_1);
  if (iVar4 == 0) goto code_r0x000273d4;
  goto switchD_00027358_default;
code_r0x000273d4:
  local_24 = 0x2724d;
  local_1c = 4;
  uStack_20 = 0;
LAB_000272f2:
  FUN_000245e0(param_1,0x2724d,0,local_1c);
  return 0;
}
