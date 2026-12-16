// 功能：实现 defaultAction：处理相关业务逻辑；调用 QPlatformDrag::defaultAction、currentDrag、QDrag::defaultAction，根据条件分支处理，返回处理结果。
// 名称：defaultAction
// 地址：0x41adb084
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformDrag::defaultAction(QFlags<Qt::DropAction>, QFlags<Qt::KeyboardModifier>) const */

uint __thiscall QPlatformDrag::defaultAction(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  QDrag *this;
  uint uVar2;

  iVar1 = currentDrag();
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    this = (QDrag *)currentDrag();
    uVar2 = QDrag::defaultAction(this);
    if (uVar2 == 0) {
      uVar2 = 1;
    }
  }
  if ((int)(param_3 << 5) < 0) {
    if ((param_3 & 0x2000000) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 4;
    }
  }
  else if ((param_3 & 0x2000000) == 0) {
    if ((param_3 & 0x8000000) != 0) {
      uVar2 = 4;
    }
  }
  else {
    uVar2 = 2;
  }
  if ((uVar2 & param_2) == 0) {
    if ((int)(param_2 << 0x1f) < 0) {
      uVar2 = 1;
    }
    else if ((int)(param_2 << 0x1e) < 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = param_2 & 4;
    }
  }
  return uVar2;
}
