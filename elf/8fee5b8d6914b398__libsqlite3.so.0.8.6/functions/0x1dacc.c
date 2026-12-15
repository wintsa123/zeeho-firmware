// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001daa4、FUN_00016e20，根据条件分支处理，返回处理结果。
// 名称：FUN_0001dacc
// 地址：0x1dacc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001dacc(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = FUN_0001daa4(param_1,*param_2,param_2[1],0);
    FUN_00016e20();
  }
  return uVar1;
}
