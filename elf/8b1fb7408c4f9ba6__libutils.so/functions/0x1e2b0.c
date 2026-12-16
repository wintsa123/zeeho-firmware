// 功能：实现 insertArrayAt：设置、写入或发送数据；调用 android::VectorImpl::insertArrayAt、_grow、_do_copy，根据条件分支处理，返回处理结果。
// 名称：insertArrayAt
// 地址：0x1e2b0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::insertArrayAt(void const*, unsigned int, unsigned int) */

uint __thiscall
android::VectorImpl::insertArrayAt(VectorImpl *this,void *param_1,uint param_2,uint param_3)

{
  void *pvVar1;

  if (*(uint *)(this + 8) < param_2) {
    param_2 = 0xffffffb5;
  }
  else {
    pvVar1 = (void *)_grow(this,param_2,param_3);
    if (pvVar1 == (void *)0x0) {
      param_2 = 0xfffffff4;
    }
    else {
      _do_copy(this,pvVar1,param_1,param_3);
    }
  }
  return param_2;
}
