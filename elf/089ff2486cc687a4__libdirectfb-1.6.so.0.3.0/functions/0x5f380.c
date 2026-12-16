// 功能：实现 dfb_windowstack_get_cursor_position：查询、读取或获取所需数据；调用 dfb_windowstack_lock、dfb_windowstack_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_windowstack_get_cursor_position
// 地址：0x5f380
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_windowstack_get_cursor_position(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = dfb_windowstack_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x38);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x3c);
  }
  dfb_windowstack_unlock(param_1);
  return 0;
}
