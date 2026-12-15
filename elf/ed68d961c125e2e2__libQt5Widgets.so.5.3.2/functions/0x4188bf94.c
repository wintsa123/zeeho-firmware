// 功能：实现 horizontalDirection：处理相关业务逻辑；调用 QSwipeGesture::horizontalDirection，根据条件分支处理，返回处理结果。
// 名称：horizontalDirection
// 地址：0x4188bf94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSwipeGesture::horizontalDirection() const */

undefined4 __thiscall QSwipeGesture::horizontalDirection(QSwipeGesture *this)

{
  undefined4 uVar1;
  float fVar2;

  fVar2 = *(float *)(*(int *)(this + 4) + 100);
  if (((0.0 <= fVar2) && (fVar2 != 90.0)) && (fVar2 != 270.0)) {
    if (fVar2 < 90.0) {
      return 2;
    }
    if (270.0 < fVar2) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
    return uVar1;
  }
  return 0;
}
