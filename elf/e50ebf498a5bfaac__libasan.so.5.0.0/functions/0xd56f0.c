// 功能：实现 __asan_set_shadow_00：设置、写入或发送数据；操作全局量 DAT_0015af58，使用常量 0x000d5704，反编译提示：间接跳转在伪代码中表示为通过 DAT_0015af58 的调用。
// 名称：__asan_set_shadow_00
// 地址：0xd56f0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_set_shadow_00(undefined4 param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000d5704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015af58)(param_1,0,param_2);
  return;
}
