// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x48 处的操作。
// 名称：mnt_context_set_user_mflags
// 地址：0x26ec8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_set_user_mflags(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return 0;
}
