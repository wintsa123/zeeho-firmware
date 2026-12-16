// 功能：SetupUsbTest::switchToHostMode：显示 Host 模式控件并向 USB 控制器寄存器 0x9c000000+0x18c 写入 0x70007 切换模式。
// 名称：switchToHostMode
// 地址：0x8a33c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::switchToHostMode() */

void SetupUsbTest::switchToHostMode(void)

{
  uint local_c;

  QWidget::show();
  QWidget::show();
  local_c = 0x70007;
  devmem_main(0x9c000000,0x18c,'\x01',&local_c);
  return;
}
