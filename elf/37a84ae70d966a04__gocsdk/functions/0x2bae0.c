// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 read_pair_list、FUN_00023520、memset、strcpy、addr_to_str，操作全局量 DAT_0008b2c4，根据条件分支处理。
// 名称：FUN_0002bae0
// 地址：0x2bae0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002bae0(undefined4 param_1)

{
  undefined4 __src;
  int iVar1;
  size_t sVar2;
  char *__src_00;
  undefined4 local_834;
  undefined4 local_830;
  undefined4 local_82c;
  undefined4 local_828;
  undefined4 local_824;
  char acStack_820 [2052];
  int local_1c;

  local_1c = __stack_chk_guard;
  read_pair_list(send_pair_list + 1);
  FUN_00023520();
  __src = indicates._296_4_;
  if ((indicates._296_4_ != 0) && (*(char *)indicates._296_4_ != '\0')) {
    memset(acStack_820,0,0x802);
    strcpy(acStack_820,(char *)__src);
    local_830 = 0;
    local_82c = 0;
    local_828 = 0;
    local_824 = 0;
    local_834 = 0;
    addr_to_str(&local_834,param_1);
    FUN_00023adc(acStack_820,&DAT_0008b2c4,&local_834);
    iVar1 = is_ble_hid_by_addr(param_1);
    if (iVar1 != 0) {
      sVar2 = strlen(acStack_820);
      __src_00 = (char *)get_ble_hid_name(param_1);
      strcpy(acStack_820 + sVar2,__src_00);
    }
    FUN_00023c6c(param_1);
    FUN_00021644(acStack_820);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
