// 功能：实现 dfb_windowstack_set_background_color_index：设置、写入或发送数据；调用 dfb_windowstack_lock、dfb_windowstack_repaint_all、dfb_windowstack_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_windowstack_set_background_color_index
// 地址：0x5ef6c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_windowstack_set_background_color_index(int param_1,int param_2)

{
  int iVar1;

  iVar1 = dfb_windowstack_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if (*(int *)(param_1 + 0x84) != param_2) {
    *(int *)(param_1 + 0x84) = param_2;
    if (*(int *)(param_1 + 0x7c) == 1) {
      dfb_windowstack_repaint_all(param_1);
    }
  }
  dfb_windowstack_unlock(param_1);
  return 0;
}
