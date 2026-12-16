// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_0003a7c0、tag，使用字符串 "main"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000287b4
// 地址：0x287b4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000287b4(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = strcmp(param_2,"main");
  if (iVar1 == 0) {
    piVar2 = *(int **)(param_1 + 0x14);
  }
  else {
    iVar1 = strcmp(param_2,"auxiliary");
    if (iVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                   "dumpOutPutSourceList",0x168,"not support tag(%s)\n",param_2);
      return 0xffffdce0;
    }
    piVar2 = *(int **)(param_1 + 0x1c);
  }
                    /* WARNING: Could not recover jumptable at 0x000287d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*piVar2 + 0x20))();
  return uVar3;
}
