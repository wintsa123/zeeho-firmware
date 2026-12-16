// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 get_time_ms、FUN_0001e62c、get_log_level、__android_log_print、read_pair_list，使用字符串 "goc_app"，并访问全局量 DAT_000c05dc，根据条件分支处理。
// 名称：FUN_00027a48
// 地址：0x27a48
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00027a48(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,char param_5
                 )

{
  undefined4 __src;
  int iVar1;
  undefined4 local_840;
  undefined4 local_83c;
  undefined4 local_838;
  undefined1 local_834;
  char acStack_830 [2052];
  int local_2c;

  local_2c = __stack_chk_guard;
  if (param_4 == 1) {
    DAT_000c05dc = get_time_ms();
    if (param_5 != '\0') {
      DAT_000c0528 = 1;
    }
  }
  else if (param_3 != (undefined4 *)0x0 && param_4 == 3) {
    DAT_000c05a8 = *param_3;
    DAT_000c05ac = param_3[1];
    DAT_000c05b0 = param_3[2];
    DAT_000c05b4 = param_3[3];
    DAT_000c05b8 = param_3[4];
    DAT_000c05bc = param_3[5];
    DAT_000c05c0 = param_3[6];
    DAT_000c05c4 = *(undefined2 *)(param_3 + 7);
  }
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","pairing Name %s",&DAT_000c05a8);
  }
  read_pair_list(send_pair_list + 1);
  FUN_00023520();
  local_83c = 0;
  local_838 = 0;
  local_834 = 0;
  local_840 = 0;
  addr_to_str(&local_840,param_1);
  __src = indicates._72_4_;
  if ((indicates._72_4_ != 0) && (*(char *)indicates._72_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    FUN_000232d0(acStack_830,"pairState",param_4);
    FUN_000232d0(acStack_830,&DAT_0008b6f4,param_2);
    FUN_00023adc(acStack_830,&DAT_0008b2c4,&local_840);
    FUN_00023adc(acStack_830,"name",param_3);
    FUN_00021644(acStack_830);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
