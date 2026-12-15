// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021334，操作全局量 DAT_00058558，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000220d8
// 地址：0x220d8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000220d8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;

  FUN_00021334(DAT_00058558);
  local_18 = param_3;
  local_14 = param_1;
  iVar1 = (**(code **)(**(int **)(param_2 + 0xc) + 0x30))(*(int **)(param_2 + 0xc),0x1017,&local_18)
  ;
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}
