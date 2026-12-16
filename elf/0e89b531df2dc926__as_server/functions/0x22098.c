// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000215b0，操作全局量 DAT_00058558，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022098
// 地址：0x22098
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00022098(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  FUN_000215b0(DAT_00058558);
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x100b,param_2,0x234,param_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}
