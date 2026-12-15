// 功能：实现 proc_get_sdio_local_reg_dump：输出日志或调试信息；调用 sdio_local_reg_dump，读写参数对象字段。
// 名称：proc_get_sdio_local_reg_dump
// 地址：0x885c4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_sdio_local_reg_dump(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  sdio_local_reg_dump(param_1,*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480),param_3,
                      *(int *)(param_1 + 0x48),param_4);
  return 0;
}
