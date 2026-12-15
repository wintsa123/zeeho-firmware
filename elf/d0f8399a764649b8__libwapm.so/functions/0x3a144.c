// 功能：通过表中偏移 0x28 处的函数指针转发调用。
// 名称：num_handles_required
// 地址：0x3a144
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::HighPassFilterImpl::num_handles_required() const */

void __thiscall webrtc::HighPassFilterImpl::num_handles_required(HighPassFilterImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x0003a14a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x20) + 0x28))();
  return;
}
