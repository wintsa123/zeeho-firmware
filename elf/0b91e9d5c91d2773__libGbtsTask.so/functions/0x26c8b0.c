// 功能：实现 sm_aes_generate_hash：处理相关业务逻辑；调用 block、FUN_0026be6c、__stack_chk_fail，根据条件分支处理。
// 名称：sm_aes_generate_hash
// 地址：0x26c8b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026c8d4) */

void sm_aes_generate_hash(undefined4 param_1)

{
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;

  uStack_28 = 0;
  iStack_1c = __stack_chk_guard;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_2c = 1;
  FUN_0026be6c(&uStack_2c,0x48bcae,0,param_1,3);
  if (iStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
