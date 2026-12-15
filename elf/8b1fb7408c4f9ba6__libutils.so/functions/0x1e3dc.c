// 功能：实现 pop：处理相关业务逻辑；调用 android::VectorImpl::pop、removeItemsAt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pop
// 地址：0x1e3dc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::pop() */

void __thiscall android::VectorImpl::pop(VectorImpl *this)

{
  if (*(int *)(this + 8) == 0) {
    return;
  }
  removeItemsAt(this,*(int *)(this + 8) - 1,1);
  return;
}
