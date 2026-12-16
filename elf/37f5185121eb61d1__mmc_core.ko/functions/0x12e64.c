// 功能：实现 mmc_retune_disable：清理、释放相关资源或注销对象；调用 warn_slowpath_null、del_timer，使用字符串 "drivers/mmc/core/host.c"，根据条件分支处理，读写参数对象字段。
// 名称：mmc_retune_disable
// 地址：0x12e64
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_retune_disable(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0x1a8) << 0x19) < 0) {
    *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) & 0xbf;
    if (*(int *)(param_1 + 0x1b8) == 0) {
      warn_slowpath_null("drivers/mmc/core/host.c",0x79);
    }
    else {
      *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + -1;
    }
  }
  *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) & 0xf7;
  del_timer(param_1 + 0x1c0);
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) & 0xdf;
  return;
}
