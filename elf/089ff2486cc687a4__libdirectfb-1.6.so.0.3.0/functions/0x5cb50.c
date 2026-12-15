// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_wm_set_window_config，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005cb50
// 地址：0x5cb50
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0005cb50(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_b8;
  undefined4 uStack_b4;

  local_b8 = param_2;
  uStack_b4 = param_3;
  iVar1 = dfb_wm_set_window_config(param_1,&local_b8,1);
  if (iVar1 == 0) {
    for (iVar2 = *(int *)(param_1 + 0x19c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      FUN_0005cb50(*(undefined4 *)(iVar2 + 0xc),*(int *)(param_1 + 0xb8) + *(int *)(iVar2 + 0x10),
                   *(int *)(iVar2 + 0x14) + *(int *)(param_1 + 0xbc));
    }
  }
  return iVar1;
}
