// 功能：实现 dfb_surface_notify：处理相关业务逻辑；调用 fusion_reactor_dispatch，操作全局量 DAT_000bddbc，根据条件分支处理，读写参数对象字段。
// 名称：dfb_surface_notify
// 地址：0x57210
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_surface_notify(int param_1,uint param_2)

{
  int iVar1;
  uint local_2c;
  int iStack_28;

  iVar1 = *(int *)(param_1 + 0x180) + 1;
  *(int *)(param_1 + 0x180) = iVar1;
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x17c) = *(int *)(param_1 + 0x17c) + 1;
  }
  if ((*(int *)(param_1 + 200) << 0x1f < 0) || ((*(uint *)(param_1 + 0x174) & param_2) != 0)) {
    local_2c = param_2;
    iStack_28 = param_1;
    fusion_reactor_dispatch(*(undefined4 *)(param_1 + 0x80),&local_2c,1,&DAT_000bddbc);
  }
  return;
}
