// 功能：QDBusUnixFileDescriptor：判断是否为 Valid。
// 名称：isValid
// 地址：0x40b54
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUnixFileDescriptor::isValid() const */

undefined4 __thiscall QDBusUnixFileDescriptor::isValid(QDBusUnixFileDescriptor *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*(int *)this != 0) && (uVar1 = 0, *(int *)(*(int *)this + 4) != -1)) {
    uVar1 = 1;
  }
  return uVar1;
}
