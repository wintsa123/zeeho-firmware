// 功能：QtPrivate::RefCount::ref：原子引用计数加一的循环 CAS 实现，计数为 0 视为静态对象、返回 0，为 -1 视为永久对象、不加计数。
// 名称：ref
// 地址：0x48dac
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QtPrivate::RefCount::ref() */

undefined4 __thiscall QtPrivate::RefCount::ref(RefCount *this)

{
  bool bVar1;

  if (*(int *)this == 0) {
    return 0;
  }
  if (*(int *)this != -1) {
    do {
      ExclusiveAccess(this);
      bVar1 = (bool)hasExclusiveAccess(this);
    } while (!bVar1);
    *(int *)this = *(int *)this + 1;
  }
  return 1;
}
