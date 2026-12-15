// 功能：设置 AVDTP 最大 bitpool：仅在 SBC 编解码配置状态（1）下保存新值。
// 名称：lib_avdtp_set_max_bitpool
// 地址：0x67bbc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avdtp_set_max_bitpool(undefined1 param_1)

{
  undefined4 uVar1;

  if (DAT_00162c98 == 1) {
    uVar1 = 0;
    DAT_00162c9f = param_1;
  }
  else {
    uVar1 = 0x58;
  }
  return uVar1;
}
