// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTransform::type，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b8ed76
// 地址：0x41b8ed76
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b8ed76(QTransform *param_1)

{
  uint uVar1;

  if ((*(ushort *)(param_1 + 0x24) & 0x3e0) == 0) {
    return (byte)param_1[0x24] & 0x1f;
  }
  uVar1 = QTransform::type(param_1);
  return uVar1;
}
