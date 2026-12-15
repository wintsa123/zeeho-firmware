// 功能：实现 halrf_rfk_handshake：处理相关业务逻辑；调用 halrf_rfk_handshake_8733b，根据条件分支处理，读写参数对象字段。
// 名称：halrf_rfk_handshake
// 地址：0xefcd2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_rfk_handshake(int param_1)

{
  if (((*(char **)(param_1 + 0x1170) != (char *)0x0) && (**(char **)(param_1 + 0x1170) == '\0')) &&
     (*(int *)(param_1 + 0x50) == 0x1000000)) {
    halrf_rfk_handshake_8733b();
  }
  return;
}
