// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c560、FUN_4202b2bc、FUN_4202c6e8、FUN_4202b614，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202b654
// 地址：0x4202b654
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202b654(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_4202c560();
  if (iVar1 != 0) {
    FUN_4202b2bc(param_2);
    if ((*(code **)(param_1 + 4) == (code *)0x0) ||
       (iVar1 = (**(code **)(param_1 + 4))(param_2,*(undefined4 *)(param_1 + 0x10)), iVar1 != 0)) {
      return 1;
    }
    FUN_4202c6e8(param_1,param_2);
    FUN_4202b614(param_2);
  }
  return 0;
}
