// 功能：构造 Request 对象。
// 名称：Request
// 地址：0x1f628
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::Request::Request(android::Looper::Request const&) */

Request * __thiscall android::Looper::Request::Request(Request *this,Request *param_1)

{
  int *piVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  piVar1 = *(int **)(param_1 + 8);
  *(int **)(this + 8) = piVar1;
  if (piVar1 != (int *)0x0) {
    RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return this;
}
