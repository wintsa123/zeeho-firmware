// 功能：实现 resize：处理相关业务逻辑；调用 android::VectorImpl::resize、insertAt、removeItemsAt，根据条件分支处理，返回处理结果。
// 名称：resize
// 地址：0x1e3ea
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::resize(unsigned int) */

uint __thiscall android::VectorImpl::resize(VectorImpl *this,uint param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(this + 8);
  if (uVar1 < param_1) {
    uVar1 = insertAt((uint)this,uVar1);
  }
  else {
    if (uVar1 <= param_1) {
      return param_1;
    }
    uVar1 = removeItemsAt(this,param_1,uVar1 - param_1);
  }
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  return param_1;
}
