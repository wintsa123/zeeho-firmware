// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f3c2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f3dc
// 地址：0x1f3dc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f3dc(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (*param_1 != -1) {
      FUN_0001f3c2();
    }
    uVar1 = 1;
  }
  return uVar1;
}
