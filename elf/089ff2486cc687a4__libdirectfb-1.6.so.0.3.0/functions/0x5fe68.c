// 功能：实现 dfb_wm_process_input：解析输入并执行相应处理流程；操作全局量 DAT_000c0f20，读写参数对象字段，使用常量 0x0005fe82。
// 名称：dfb_wm_process_input
// 地址：0x5fe68
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_process_input(int param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0005fe82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 0x30))
            (param_1,*(undefined4 *)(DAT_000c0f20 + 0x14),*(undefined4 *)(param_1 + 0xac),param_2);
  return;
}
