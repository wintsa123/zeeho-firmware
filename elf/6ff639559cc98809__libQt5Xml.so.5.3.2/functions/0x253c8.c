// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_0002364c、FUN_00023594，使用字符串 "unexpected character"，并访问全局量 LAB_00025476，按多分支选择处理路径。
// 名称：FUN_000253c8
// 地址：0x253c8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000253c8(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char local_24;

  if (*(int **)(param_1 + 0x74) == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      FUN_0002a7e0(&local_2c);
      iVar6 = (int)local_24;
      if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
        puVar1 = (undefined4 *)FUN_0002a7c0();
        pcVar5 = (code *)*puVar1;
        iVar3 = puVar1[1];
        if ((pcVar5 == FUN_00025064 + 1) && (iVar3 == 0)) {
          FUN_0002a7e0(&local_2c,*(undefined4 *)(param_1 + 0x74));
        }
        if (iVar3 << 0x1f < 0) {
          pcVar5 = *(code **)(pcVar5 + *(int *)(param_1 + (iVar3 >> 1)));
        }
        iVar3 = (*pcVar5)(param_1 + (iVar3 >> 1));
        if (iVar3 == 0) {
LAB_00025476:
          FUN_000245e0(param_1,0x253c9,0,iVar6);
          return 0;
        }
      }
    }
  }
switchD_0002551a_default:
  if (iVar6 == 5) {
    piVar4 = *(int **)(param_1 + 0x84);
    if (piVar4 != (int *)0x0) {
      pcVar5 = *(code **)(*piVar4 + 8);
      uVar2 = FUN_0002364c(param_1);
      iVar6 = (*pcVar5)(piVar4,uVar2,param_1 + 0x28,param_1 + 0x2c);
      if (iVar6 == 0) {
        (**(code **)(**(int **)(param_1 + 0x84) + 0x10))(&local_2c);
        FUN_00023594(param_1,&local_2c);
        FUN_00021dbe(&local_2c);
        return 0;
      }
    }
    iVar6 = 6;
  }
  else {
    if (iVar6 == 8) {
      return 1;
    }
    if (iVar6 == -1) {
      FUN_00021b1a(&local_2c,"unexpected character");
      FUN_00021b64(&local_34,local_2c,uStack_28);
      FUN_00023594(param_1,&local_34);
      FUN_00021dbe(&local_34);
      return 0;
    }
  }
  do {
    if ((*(ushort *)(param_1 + 0x98) | 1) == 0xffff) {
      FUN_00024580(param_1,0x253c9,0,iVar6);
      return 0;
    }
    iVar3 = FUN_00022632(*(ushort *)(param_1 + 0x98));
    if (iVar3 == 0) {
      if (extraout_r2 == 0x3e) {
        iVar3 = 1;
      }
      else if (extraout_r2 == 0x4e) {
        iVar3 = 2;
      }
      else {
        iVar3 = 3;
      }
    }
    else {
      iVar3 = 0;
    }
    iVar6 = (int)(char)(&DAT_0002be60)[iVar6 * 4 + iVar3];
    switch(iVar6) {
    case 1:
      FUN_00021b1a(&local_2c,"NOTATION");
      FUN_00021dd8(param_1 + 0x70,local_2c,uStack_28);
      iVar3 = FUN_00024f50(param_1);
      if (iVar3 == 0) {
        iVar6 = 1;
        goto LAB_00025476;
      }
      break;
    case 2:
      iVar3 = FUN_00025064(param_1);
      if (iVar3 == 0) {
        iVar6 = 2;
        goto LAB_00025476;
      }
      break;
    case 3:
      *(undefined1 *)(param_1 + 0x61) = 0;
      iVar3 = FUN_00024cd0(param_1);
      if (iVar3 == 0) {
        iVar6 = 3;
        goto LAB_00025476;
      }
      break;
    case 4:
      iVar3 = FUN_00025064(param_1);
      if (iVar3 == 0) {
        iVar6 = 4;
        goto LAB_00025476;
      }
      break;
    case 5:
    case 6:
      goto switchD_0002551a_caseD_5;
    case 7:
      iVar3 = FUN_00025064(param_1);
      if (iVar3 == 0) {
        local_2c = 0x253c9;
        iVar6 = 7;
        uStack_28 = 0;
        goto LAB_00025476;
      }
      break;
    case 8:
      FUN_00024ad0(param_1);
      return 1;
    default:
      goto switchD_0002551a_default;
    }
  } while( true );
switchD_0002551a_caseD_5:
  *(undefined1 *)(param_1 + 0x68) = 1;
  iVar3 = FUN_000250b4(param_1);
  if (iVar3 == 0) {
    local_34 = 0x253c9;
    uStack_30 = 0;
    goto LAB_00025476;
  }
  goto switchD_0002551a_default;
}
