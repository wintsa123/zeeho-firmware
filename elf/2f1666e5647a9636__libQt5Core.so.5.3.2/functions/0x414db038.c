// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414daff8、DataMemoryBarrier、__cxa_guard_acquire、qEnvironmentVariableIsEmpty、__cxa_guard_release，使用字符串 "QT_FATAL_WARNINGS"，并访问全局量 DAT_4178d1b0，根据条件分支处理。
// 名称：FUN_414db038
// 地址：0x414db038
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_414db038(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  if (param_1 == 3) {
    uVar2 = 1;
  }
  else {
    if (param_1 == 2) {
      uVar2 = FUN_414daff8();
      return uVar2;
    }
    if (param_1 - 1U < 2) {
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)DAT_4178d1b0 << 0x1f)) &&
         (iVar3 = __cxa_guard_acquire(&DAT_4178d1b0), iVar3 != 0)) {
        bVar1 = qEnvironmentVariableIsEmpty("QT_FATAL_WARNINGS");
        DAT_4178d1b4 = bVar1 ^ 1;
        __cxa_guard_release(&DAT_4178d1b0);
      }
      uVar2 = (uint)DAT_4178d1b4;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
