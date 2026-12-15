// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_0003a7c0，使用字符串 "main"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00028628
// 地址：0x28628
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00028628(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = strcmp(param_2,"main");
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x4c))(*(int **)(param_1 + 0x14),param_3);
  }
  else {
    iVar1 = strcmp(param_2,"alternative");
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x4c))(*(int **)(param_1 + 0x18),param_3);
      return 0;
    }
    iVar1 = strcmp(param_2,"auxiliary");
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x4c))(*(int **)(param_1 + 0x1c),param_3);
      return 0;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                 "getActiveTracksName",0x10a,"Invalid tag:%s\n",param_2);
  }
  return 0;
}
