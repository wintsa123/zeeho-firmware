// 功能：实现 atEnd：处理相关业务逻辑；调用 QIODevice::atEnd，根据条件分支处理，返回处理结果。
// 名称：atEnd
// 地址：0x41558a64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::atEnd() const */

undefined4 __thiscall QIODevice::atEnd(QIODevice *this)

{
  undefined4 uVar1;
  longlong lVar2;

  if (*(int *)(*(int *)(this + 4) + 0x40) == 0) {
    uVar1 = 1;
  }
  else if (*(int *)(*(int *)(this + 4) + 0x48) == 0) {
    lVar2 = (**(code **)(*(int *)this + 0x50))();
    if (lVar2 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
