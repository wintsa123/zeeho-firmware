// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QXmlStreamAttributes::value，根据条件分支处理，返回处理结果。
// 名称：FUN_00030b4c
// 地址：0x30b4c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_00030b4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 *local_14 [3];

  QXmlStreamAttributes::value(local_14,param_1,param_2,param_3);
  if (local_14[0] == (undefined4 *)0x0) {
    bVar1 = true;
  }
  else {
    bVar1 = (undefined4 *)*local_14[0] == &QArrayData::shared_null;
  }
  return bVar1 ^ 1;
}
