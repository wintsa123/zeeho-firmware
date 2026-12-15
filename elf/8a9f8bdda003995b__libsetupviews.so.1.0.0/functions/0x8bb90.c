// 功能：SetupUsbTest::uphyDecClicked：UPHY 参数减一槽，按模式在参数区间内递减并处理回绕，更新 this+0x38 并刷新显示。
// 名称：uphyDecClicked
// 地址：0x8bb90
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::uphyDecClicked() */

void __thiscall SetupUsbTest::uphyDecClicked(SetupUsbTest *this)

{
  QDebug *pQVar1;
  uint uVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar2 = *(uint *)(this + 0x38);
  if (*(int *)(this + 0x34) == 0) {
    if (uVar2 - 0x60 < 0x1f) {
      uVar2 = uVar2 + 1;
      goto LAB_0008bba4;
    }
    if (0x1e < uVar2 - 0x41) {
      if ((uVar2 & 0xffffffbf) == 0) {
        uVar2 = 0x60;
      }
      goto LAB_0008bba4;
    }
  }
  else if ((uVar2 & 0x1f) == 0) goto LAB_0008bba4;
  uVar2 = uVar2 - 1;
LAB_0008bba4:
  *(uint *)(this + 0x38) = uVar2;
  refreshUphy(this);
  local_24 = 1;
  uStack_20 = 0xcb;
  local_1c = "src/extendedview/setupusbtest.cpp";
  local_18 = "void SetupUsbTest::uphyDecClicked()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupUsbTest]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"uphyDecClicked");
  QDebug::operator<<(pQVar1,uVar2);
  QDebug::~QDebug(aQStack_28);
  return;
}
