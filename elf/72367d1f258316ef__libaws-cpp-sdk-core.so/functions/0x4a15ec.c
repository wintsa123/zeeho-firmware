// 功能：返回连接累计写入网络的字节数
// 名称：s2n_connection_get_wire_bytes_out
// 地址：0x4a15ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 s2n_connection_get_wire_bytes_out(int param_1)

{
  undefined8 uVar1;

  if ((*(byte *)(param_1 + 2) & 4) == 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x6e0);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
