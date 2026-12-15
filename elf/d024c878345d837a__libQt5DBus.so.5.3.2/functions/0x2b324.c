// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023258、FUN_00022fd2，读写参数对象字段。
// 名称：FUN_0002b324
// 地址：0x2b324
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002b324(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = *param_1;
  *param_1 = &QArrayData::shared_null;
  uStack_c = param_2;
  FUN_00023258(&uStack_c);
  FUN_00022fd2(&uStack_c);
  FUN_00022fd2(&local_10);
  return;
}
