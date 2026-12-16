// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "main"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d59c
// 地址：0x2d59c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d59c(undefined4 param_1,int param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_3,"main");
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0002d5ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(int **)(param_2 + 0x10) + 0x34))
                      (param_1,*(int **)(param_2 + 0x10),param_4);
    return uVar2;
  }
  return 0xffffdce0;
}
