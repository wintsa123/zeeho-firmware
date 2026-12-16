// 功能：自动灯光控件的选中样式：把控件样式设为 20% 白色背景、100% 白色文字。
// 名称：autoLightOn
// 地址：0x7adb0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::autoLightOn() */

void FnClickDialog::autoLightOn(void)

{
  int in_r0;
  QString *pQVar1;
  QString aQStack_14 [4];

  pQVar1 = *(QString **)(in_r0 + 0x5c);
  QString::QString(aQStack_14,
                   "color: rgba(255, 255, 255,1); border-radius: 8px;background: rgba(255,255,255,0.20);text-align:center"
                  );
  QWidget::setStyleSheet(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(in_r0 + 0x58);
  QString::QString(aQStack_14,
                   "color: rgba(255, 255, 255,0.6); border-radius: 8px;background: rgba(255,255,255,0);text-align:center"
                  );
  QWidget::setStyleSheet(pQVar1);
  QString::~QString(aQStack_14);
  return;
}
