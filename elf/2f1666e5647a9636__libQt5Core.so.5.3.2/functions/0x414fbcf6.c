// 功能：QElapsedTimer：检查是否具有 Expired。
// 名称：hasExpired
// 地址：0x414fbcf6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QElapsedTimer::hasExpired(long long) const */

bool QElapsedTimer::hasExpired(longlong param_1)

{
  uint uVar1;
  uint in_r2;
  uint in_r3;
  bool bVar2;
  undefined8 uVar3;

  uVar3 = elapsed((QElapsedTimer *)param_1);
  uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
  bVar2 = uVar1 <= in_r3;
  if (in_r3 == uVar1) {
    bVar2 = (uint)uVar3 <= in_r2;
  }
  return !bVar2;
}
