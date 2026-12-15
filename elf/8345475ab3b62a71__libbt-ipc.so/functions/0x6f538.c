// 功能：用 OBEX 请求包初始化头迭代器：按 opcode 判断固定头长度（CONNECT 0x80 为 7、SETPATH 0x85 为 5、默认 3）并定位到首个头。
// 名称：obex_iterator_init_with_request_packet
// 地址：0x6f538
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void obex_iterator_init_with_request_packet(undefined4 *param_1,char *param_2,short param_3)

{
  int iVar1;

  if (*param_2 == -0x80) {
    iVar1 = 7;
  }
  else if (*param_2 == -0x7b) {
    iVar1 = 5;
  }
  else {
    iVar1 = 3;
  }
  *param_1 = param_2 + iVar1;
  param_1[1] = 0;
  *(short *)((int)param_1 + 6) = param_3 - (short)iVar1;
  return;
}
