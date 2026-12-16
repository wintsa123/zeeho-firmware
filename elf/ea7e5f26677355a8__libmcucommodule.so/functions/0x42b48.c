// 功能：忽略空的 MCU 共享控制块，非空时尾跳 0x41e78 依次处理对象销毁和控制块回收。
// 名称：deref
// 地址：0x42b48
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<MCUCOMModule>::deref(QtSharedPointer::ExternalRefCountData*) */

void QSharedPointer<MCUCOMModule>::deref(ExternalRefCountData *param_1)

{
  if (param_1 == (ExternalRefCountData *)0x0) {
    return;
  }
  FUN_00041e78();
  return;
}
