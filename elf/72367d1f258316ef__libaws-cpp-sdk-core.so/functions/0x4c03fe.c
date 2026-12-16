// 功能：设置连接对象的协议偏好列表：将连接偏移 +0xc54 的偏好字段及参数交给 FUN_004bfaf0，检查结果后成功返回 0、失败返回 -1。
// 名称：s2n_connection_set_protocol_preferences
// 地址：0x4c03fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
s2n_connection_set_protocol_preferences(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;

  uVar2 = FUN_004bfaf0(param_1 + 0xc54,param_2,param_3);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
