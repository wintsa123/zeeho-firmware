// 功能：BaseWidget::slot_BLEpopupTimeout：复制 this+300 处的 vector<unsigned char> 为局部副本，调用 BLE_SIGNAL_TIRE_FAULT_POPUP(this, vec) 弹出胎压故障提示，随后析构副本。
// 名称：slot_BLEpopupTimeout
// 地址：0x67130
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slot_BLEpopupTimeout() */

void __thiscall BaseWidget::slot_BLEpopupTimeout(BaseWidget *this)

{
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_1c [16];

  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_1c,this + 300);
  BLE_SIGNAL_TIRE_FAULT_POPUP(this,avStack_1c);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_1c);
  return;
}
