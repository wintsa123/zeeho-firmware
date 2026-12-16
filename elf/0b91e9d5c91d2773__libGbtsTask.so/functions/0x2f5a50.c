// 功能：实现 sbc_decoder：处理相关业务逻辑；调用 sbc_decoder_bitunpacking、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sbc_decoder
// 地址：0x2f5a50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_decoder(int param_1)

{
  int iVar1;
  undefined1 auStack_24 [3];
  byte local_21;
  byte local_1f;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (*(int *)(param_1 + 0x8c8) == 0 || *(int *)(param_1 + 0x8cc) == 0) {
    iVar1 = 0x1106;
    *(undefined2 *)(param_1 + 0x8d0) = 0;
  }
  else {
    iVar1 = sbc_decoder_bitunpacking(param_1,auStack_24);
    if (iVar1 == 1) {
      (*(code *)(&sbc_decoder_systhesis_filter_fn_arr)
                [(uint)(local_21 >> 1) + (uint)(local_1f >> 3) * 2])(param_1,auStack_24);
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
