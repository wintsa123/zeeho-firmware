// 功能：QList<_BTAddr> 的写时复制入口：共享引用计数大于 1 时调用 detach_helper 复制数据。
// 名称：detach
// 地址：0x372e0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QList<_BTAddr>::detach() */

void __thiscall QList<_BTAddr>::detach(QList<_BTAddr> *this)

{
  if (**(uint **)this < 2) {
    return;
  }
  detach_helper((int)this);
  return;
}
