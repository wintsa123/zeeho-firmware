// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 read_pair_list、FUN_00023520、addr_to_str、memset、strcpy，操作全局量 DAT_000c0528、DAT_0008b2c4，根据条件分支处理。
// 名称：FUN_0002acc4
// 地址：0x2acc4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002acc4(undefined4 param_1)

{
  undefined4 __src;
  undefined1 auStack_83c [20];
  char acStack_828 [2052];
  int local_24;

  local_24 = __stack_chk_guard;
  read_pair_list(send_pair_list + 1);
  FUN_00023520();
  addr_to_str(auStack_83c,param_1);
  __src = indicates._180_4_;
  DAT_000c0528 = 0;
  if ((indicates._180_4_ != 0) && (*(char *)indicates._180_4_ != '\0')) {
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)__src);
    FUN_00023c6c(param_1);
    FUN_00023adc(acStack_828,&DAT_0008b2c4,auStack_83c);
    FUN_00021644(acStack_828);
    FUN_00024ccc(param_1);
    FUN_00022368(param_1);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
