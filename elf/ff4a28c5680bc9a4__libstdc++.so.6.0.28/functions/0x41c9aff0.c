// 功能：实现 _M_run_deferred：解析输入并执行相应处理流程；调用 std::__future_base::_Async_state_common::_M_run_deferred，返回处理结果。
// 名称：_M_run_deferred
// 地址：0x41c9aff0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__future_base::_Async_state_common::_M_run_deferred() */

void __thiscall std::__future_base::_Async_state_common::_M_run_deferred(_Async_state_common *this)

{
  _Async_state_common *local_1c;
  code *local_18;
  undefined4 uStack_14;

  local_1c = this + 0x58;
  local_18 = thread::join;
  uStack_14 = 0;
  call_once<void(std::thread::*)(),std::thread*>
            ((once_flag *)(this + 0x5c),(_func_void *)&local_18,(thread **)&local_1c);
  return;
}
