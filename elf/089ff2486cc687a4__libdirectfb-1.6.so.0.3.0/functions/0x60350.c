// 功能：实现 dfb_wm_update_cursor：设置、写入或发送数据；操作全局量 DAT_000c0f20，根据条件分支处理，读写参数对象字段，使用常量 0x650、0x00060380。
// 名称：dfb_wm_update_cursor
// 地址：0x60350
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_wm_update_cursor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((*(char *)(dfb_config + 0x81) == '\0') && (*(char *)(dfb_config + 0x650) == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x00060380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 0x84))
                      (param_1,*(undefined4 *)(DAT_000c0f20 + 0x14),*(undefined4 *)(param_1 + 0xac),
                       param_2);
    return uVar1;
  }
  return 0;
}
