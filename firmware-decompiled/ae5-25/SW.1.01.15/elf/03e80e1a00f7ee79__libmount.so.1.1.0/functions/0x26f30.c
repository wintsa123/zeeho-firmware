// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x44 处的操作。
// 名称：mnt_context_set_mountdata
// 地址：0x26f30
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_set_mountdata(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x44) = param_2;
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x100000;
  return 0;
}
