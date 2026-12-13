// 功能：功能未能确认；可见对 ClearFallback 的调用。
// 名称：ClearAndFreeMemory
// 地址：0x9162c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownFieldSet::ClearAndFreeMemory() */

void __thiscall google::protobuf::UnknownFieldSet::ClearAndFreeMemory(UnknownFieldSet *this)

{
  undefined4 *puVar1;

  if (*(int *)this != 0) {
    ClearFallback(this);
    puVar1 = *(undefined4 **)this;
    if (puVar1 != (undefined4 *)0x0) {
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
      operator_delete(puVar1,0xc);
    }
    *(undefined4 *)this = 0;
  }
  return;
}
