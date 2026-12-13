// 功能：功能未能确认。
// 名称：ref
// 地址：0x41f98198
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtPrivate::RefCount::ref() */

undefined4 __thiscall QtPrivate::RefCount::ref(RefCount *this)

{
  undefined4 uVar1;

  if (*(int *)this == 0) {
    uVar1 = 0;
  }
  else {
    if (*(int *)this != -1) {
      QBasicAtomicOps<4>::ref<int>((int *)this);
    }
    uVar1 = 1;
  }
  return uVar1;
}
