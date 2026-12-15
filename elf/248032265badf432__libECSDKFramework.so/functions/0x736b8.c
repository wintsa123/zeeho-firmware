// 功能：构造 RuntimeError 对象。
// 名称：RuntimeError
// 地址：0x736b8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::RuntimeError::RuntimeError(std::__cxx11::string const&) */

RuntimeError * __thiscall Json::RuntimeError::RuntimeError(RuntimeError *this,string *param_1)

{
  uint __n;
  undefined1 *__src;
  uint local_3c;
  uint *local_38;
  uint local_34;
  uint local_30 [5];

  __src = *(undefined1 **)param_1;
  __n = *(uint *)(param_1 + 4);
  local_38 = local_30;
  if (__src == (undefined1 *)0x0 && __n != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_3c = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      local_30[0] = CONCAT31(local_30[0]._1_3_,*__src);
      goto LAB_000736f6;
    }
    if (__n == 0) goto LAB_000736f6;
  }
  else {
    local_38 = (uint *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = local_3c;
  }
  memcpy(local_38,__src,__n);
LAB_000736f6:
  *(undefined1 *)((int)local_38 + local_3c) = 0;
  local_34 = local_3c;
  Exception::Exception((Exception *)this,&local_38);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  *(undefined ***)this = &PTR__RuntimeError_000a290c;
  return this;
}
