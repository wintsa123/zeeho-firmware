// 功能：向连接对象追加一条协议偏好：调用 FUN_004bf77c 操作连接偏移 +0xc54 的偏好字段，传入协议数据与长度，成功返回 0，失败返回 -1。
// 名称：s2n_connection_append_protocol_preference
// 地址：0x4c043e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
s2n_connection_append_protocol_preference(int param_1,undefined4 param_2,undefined1 param_3)

{
  char cVar1;
  undefined4 uVar2;

  uVar2 = FUN_004bf77c(param_1 + 0xc54,param_2,param_3);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
