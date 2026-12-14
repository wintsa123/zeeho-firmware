// 功能：实现 mnt_monitor_event_cleanup：清理、释放相关资源或注销对象；调用 mnt_monitor_next_change，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mnt_monitor_event_cleanup
// 地址：0x31bb0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint mnt_monitor_event_cleanup(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 4) < 0) {
    return 0xffffffea;
  }
  do {
    uVar1 = mnt_monitor_next_change(param_1,0);
  } while (uVar1 == 0);
  return uVar1 & (int)uVar1 >> 0x1f;
}
