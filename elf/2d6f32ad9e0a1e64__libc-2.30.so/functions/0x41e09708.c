// 功能：实现 __libc_sa_len：处理相关业务逻辑；操作全局量 DAT_41e403f0，根据条件分支处理，返回处理结果。
// 名称：__libc_sa_len
// 地址：0x41e09708
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __libc_sa_len(short param_1)

{
  if ((ushort)(param_1 - 1) < 0x13) {
    return *(undefined4 *)(&DAT_41e403f0 + (uint)(ushort)(param_1 - 1) * 4);
  }
  return 0;
}
