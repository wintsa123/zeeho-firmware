// 功能：OTA 进度旋转槽：把角度字段（double，偏移 0x118）增加 45.0 度并触发 QWidget::update 重绘。
// 名称：slot_otaRotate
// 地址：0x158bc0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::slot_otaRotate() */

void __thiscall WifiConnect::slot_otaRotate(WifiConnect *this)

{
  *(double *)(this + 0x118) = *(double *)(this + 0x118) + 45.0;
  QWidget::update();
  return;
}
