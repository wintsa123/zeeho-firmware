// 功能：实现 _do_construct：处理相关业务逻辑；调用 android::VectorImpl::_do_construct，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_do_construct
// 地址：0x1de86
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::_do_construct(void*, unsigned int) const */

void android::VectorImpl::_do_construct(void *param_1,uint param_2)

{
  if (*(int *)((int)param_1 + 0xc) << 0x1f < 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001de96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 8))();
  return;
}
