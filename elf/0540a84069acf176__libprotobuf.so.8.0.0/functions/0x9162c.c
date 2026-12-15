// 功能：实现 ClearAndFreeMemory：清理、释放相关资源或注销对象；调用 google::protobuf::UnknownFieldSet::ClearAndFreeMemory、ClearFallback、operator_delete，根据条件分支处理，返回处理结果。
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
