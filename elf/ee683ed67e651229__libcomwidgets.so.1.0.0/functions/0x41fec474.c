// 功能：SpRollingText：设置 WaitRoll。
// 名称：setWaitRoll
// 地址：0x41fec474
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpRollingText::setWaitRoll(int) */

void __thiscall SpRollingText::setWaitRoll(SpRollingText *this,int param_1)

{
  undefined4 uVar1;

  if (param_1 < 1) {
    *(undefined4 *)(this + 0x40) = 0;
    *(undefined4 *)(this + 0x44) = 0;
  }
  else {
    uVar1 = __aeabi_idiv(param_1,0x1e);
    *(undefined4 *)(this + 0x44) = 0;
    *(undefined4 *)(this + 0x40) = uVar1;
  }
  return;
}
