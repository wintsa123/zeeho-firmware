// 功能：实现 _M_set_result：设置、写入或发送数据；调用 std::__future_base::_State_baseV2::_M_set_result、__addressof<bool>、std::__throw_future_error、DataMemoryBarrier、ExclusiveAccess，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_M_set_result
// 地址：0x17b6c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_baseV2::_M_set_result(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>, bool) */

void __thiscall
std::__future_base::_State_baseV2::_M_set_result(_State_baseV2 *this,function *param_2,char param_3)

{
  bool bVar1;
  int iVar2;
  bool local_49;
  code *local_48;
  undefined4 uStack_44;
  code *local_40;
  undefined4 local_3c;
  _State_baseV2 *local_38;
  function *local_34;
  bool *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  _State_baseV2 *local_24;
  _State_baseV2 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  _State_baseV2 *local_14;

  local_49 = false;
  local_40 = _M_do_set;
  local_3c = 0;
  local_48 = _M_do_set;
  uStack_44 = 0;
  local_38 = this;
  local_34 = __addressof<std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>>
                       (param_2);
  local_30 = __addressof<bool>(&local_49);
  call_once<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*>
            ((once_flag *)(this + 0x10),(_func_void_function_ptr_bool_ptr *)&local_48,&local_38,
             &local_34,&local_30);
  if (local_49 == false) {
    if (param_3 != '\x01') {
      std::__throw_future_error(2);
    }
  }
  else {
    local_24 = this + 8;
    local_18 = 1;
    local_1c = 3;
    local_28 = 1;
    local_2c = 3;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_24);
      iVar2 = *(int *)local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *(undefined4 *)local_24 = 1;
    DataMemoryBarrier(0x1b);
    if (iVar2 < 0) {
      local_20 = local_24;
      local_14 = local_24;
      std::__atomic_futex_unsigned_base::_M_futex_notify_all((uint *)local_24);
    }
  }
  return;
}
