// 功能：实现 dfb_wm_restack_window：处理相关业务逻辑；操作全局量 DAT_000c0f20，根据条件分支处理，读写参数对象字段，使用常量 0x188。
// 名称：dfb_wm_restack_window
// 地址：0x60228
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_restack_window(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x188);
  }
  (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 100))
            (param_1,*(undefined4 *)(DAT_000c0f20 + 0x14),*(undefined4 *)(param_1 + 0x188),param_2,
             uVar1,param_3);
  return;
}
