// 功能：SetupSpekTest::changeSource：根据按钮文本是否包含 Add 切换扬声器声源索引（0–2 循环），并调用 setSourceType 应用。
// 名称：changeSource
// 地址：0x8d01c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSpekTest::changeSource(QString) */

void SetupSpekTest::changeSource(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  iVar2 = *(int *)(param_1 + 0x24);
  iVar1 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  QString::QString((QString *)&uStack_1c,"Add");
  iVar1 = QString::indexOf(param_2,(QString *)&uStack_1c,0,1,iVar1);
  QString::~QString((QString *)&uStack_1c);
  if (iVar1 == -1) {
    iVar2 = iVar2 + -1;
  }
  else {
    iVar2 = iVar2 + 1;
  }
  if (iVar2 < 3) {
    if (iVar2 < 0) {
      iVar2 = 2;
    }
  }
  else {
    iVar2 = 0;
  }
  setSourceType(param_1,iVar2);
  return;
}
