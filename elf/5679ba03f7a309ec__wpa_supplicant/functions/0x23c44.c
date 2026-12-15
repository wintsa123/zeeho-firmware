// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020a34、FUN_000257a0，使用字符串 "QM: Clear all active DSCP policies"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023c44
// 地址：0x23c44
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00023c44(int param_1)

{
  uint uVar1;

  FUN_000204c8(2,"QM: Clear all active DSCP policies");
  FUN_00020a34(param_1,3,"CTRL-EVENT-DSCP-POLICY clear_all");
  *(undefined1 *)(param_1 + 0x10c5) = 0;
  uVar1 = *(ushort *)(param_1 + 0x10c6) & 0xfd00;
  *(ushort *)(param_1 + 0x10c6) = *(ushort *)(param_1 + 0x10c6) & 0xfd00;
  if ((int)(uVar1 << 0x15) < 0) {
    *(byte *)(param_1 + 0x10c7) = (byte)(uVar1 >> 8) & 0xfb;
    FUN_000257a0(0x22dd9,param_1);
    return;
  }
  return;
}
