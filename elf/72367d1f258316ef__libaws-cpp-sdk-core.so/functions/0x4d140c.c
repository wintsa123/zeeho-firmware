// 功能：读取序列化会话长度：以局部变量 0 调用 FUN_004d116c，结果失败时把长度清零，最后返回该长度（失败返回 0）。
// 名称：s2n_connection_get_session_length
// 地址：0x4d140c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_connection_get_session_length(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_c;

  local_c = 0;
  uVar1 = FUN_004d116c(param_1,&local_c);
  iVar2 = FUN_004fbab4(uVar1);
  if (iVar2 == 0) {
    local_c = 0;
  }
  return local_c;
}
