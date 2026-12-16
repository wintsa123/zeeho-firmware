// 功能：BaseWidget：判断是否为 MusicPlayOrCall。
// 名称：isMusicPlayOrCall
// 地址：0xf7c3e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::isMusicPlayOrCall() */

uint BaseWidget::isMusicPlayOrCall(void)

{
  uint uVar1;

  uVar1 = Api_BtPhone::getBtPhoneState();
  if (uVar1 < 9) {
    uVar1 = ~(0x143U >> (uVar1 & 0xff)) & 1;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
