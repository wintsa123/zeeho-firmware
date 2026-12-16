// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtol、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_0001253e，按多分支选择处理路径。
// 名称：FUN_00012510
// 地址：0x12510
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00012510(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_18;
  undefined1 local_14;

  if (param_3 == 2) {
    lVar1 = strtol((char *)*param_2,(char **)0x0,10);
    switch(lVar1) {
    case 0:
      local_18 = 1;
      break;
    case 1:
      local_18 = 2;
      break;
    case 2:
      local_18 = 4;
      break;
    case 3:
      local_18 = 8;
      break;
    case 4:
      local_18 = 0x10;
      break;
    case 5:
      local_18 = 0x20;
      break;
    default:
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x23a,"bad argc number\n");
      goto LAB_0001253e;
    }
    lVar1 = strtol((char *)param_2[1],(char **)0x0,10);
    local_14 = (undefined1)lVar1;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    iVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,&local_18);
    if (iVar3 == 0) {
      *param_4 = 0x5d6b6f5b;
      *(undefined1 *)(param_4 + 1) = 0;
      return 5;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x240,
               "setMasterVolume failed\n");
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x222,"bad argc number\n");
  }
LAB_0001253e:
  *param_4 = 0x6961665b;
  *(undefined2 *)(param_4 + 1) = 0x5d6c;
  *(undefined1 *)((int)param_4 + 6) = 0;
  return 7;
}
