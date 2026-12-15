// 功能：实现 sm_aes_recreate_ltk_from_div：处理相关业务逻辑；调用 CsrPmemAlloc、FUN_0026be6c、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sm_aes_recreate_ltk_from_div
// 地址：0x26cb94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_aes_recreate_ltk_from_div(undefined2 param_1)

{
  undefined2 *puVar1;
  uint local_2c [6];

  local_2c[4] = __stack_chk_guard;
  puVar1 = (undefined2 *)CsrPmemAlloc(4);
  local_2c[1] = 0;
  local_2c[2] = 0;
  local_2c[3] = 0;
  local_2c[0] = (uint)(ushort)smcb._50_2_;
  *puVar1 = param_1;
  *(undefined1 *)(puVar1 + 1) = smcb[0x34];
  FUN_0026be6c(local_2c,0x48bc9e,0,puVar1,7);
  if (local_2c[4] != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
