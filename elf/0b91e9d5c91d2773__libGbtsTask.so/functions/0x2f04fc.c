// 功能：实现 sbc_calculate_bitrate：处理相关业务逻辑；调用 sbc_calculate_frame_length、__aeabi_uidiv、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sbc_calculate_bitrate
// 地址：0x2f04fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_calculate_bitrate(byte *param_1,undefined2 *param_2)

{
  uint uVar1;
  bool bVar2;
  ushort local_1e;
  int local_1c;

  local_1c = __stack_chk_guard;
  sbc_calculate_frame_length(param_1,&local_1e);
  uVar1 = __aeabi_uidiv(*(int *)(sampling_frequeny + (uint)*param_1 * 4) * (uint)local_1e * 8,
                        (uint)param_1[5] * (uint)param_1[1]);
  bVar2 = local_1c != __stack_chk_guard;
  *param_2 = (short)(uVar1 / 1000);
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1 * 0x10624dd3);
  }
  return;
}
