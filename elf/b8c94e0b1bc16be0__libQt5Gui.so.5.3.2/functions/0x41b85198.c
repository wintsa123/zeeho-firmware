// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRasterPaintEngine::updateOutlineMapper，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b85198
// 地址：0x41b85198
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b85198(int param_1)

{
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x10) + 0x33c) << 0x1e) < 0) {
    QRasterPaintEngine::updateOutlineMapper();
    return;
  }
  return;
}
