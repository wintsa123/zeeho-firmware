// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBlittablePlatformPixmap::blittable、QBlittable::unlock。
// 名称：FUN_41b7ccd0
// 地址：0x41b7ccd0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7ccd0(void)

{
  QBlittable *this;

  this = (QBlittable *)QBlittablePlatformPixmap::blittable();
  QBlittable::unlock(this);
  return;
}
