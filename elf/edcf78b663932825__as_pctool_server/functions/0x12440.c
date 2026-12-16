// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtol、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012440
// 地址：0x12440
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00012440(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;

  if (param_3 == 1) {
    uVar1 = strtol((char *)*param_2,(char **)0x0,10);
    if (0xff < uVar1) {
      uVar1 = 0;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,uVar1 & 0xff);
    if (iVar3 == 0) {
      *param_4 = 0x5d6b6f5b;
      *(undefined1 *)(param_4 + 1) = 0;
      return 5;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x217,
               "setMasterVolume failed\n");
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x20d,"bad argc number\n");
  }
  *param_4 = 0x6961665b;
  *(undefined2 *)(param_4 + 1) = 0x5d6c;
  *(undefined1 *)((int)param_4 + 6) = 0;
  return 7;
}
