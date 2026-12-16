// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00023598、is_hfp_connected、hfp_get_connection_addr_by_index、FUN_0001e62c、get_log_level，使用字符串 "goc_app"，并访问全局量 LAB_00029074，根据条件分支处理。
// 名称：FUN_00029008
// 地址：0x29008
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00029008(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  int iStack_1050;
  undefined1 local_104c;
  undefined2 local_104a;
  undefined4 uStack_1048;
  undefined4 local_1044;
  undefined4 uStack_1040;
  undefined4 uStack_103c;
  undefined4 local_1038;
  char acStack_1034 [2052];
  char acStack_830 [2052];
  int local_2c;

  local_2c = __stack_chk_guard;
  FUN_00023598();
  local_104c = 0;
  local_104a = 0;
  iStack_1050 = 0;
  if (((((param_1 == (int *)0x0) ||
        ((char)param_1[1] == '\0' && (*(short *)((int)param_1 + 6) == 0 && *param_1 == 0))) &&
       (iVar4 = is_hfp_connected(), iVar4 != 0)) &&
      ((iVar4 = hfp_get_connection_addr_by_index(0,&iStack_1050), iVar4 != 0 &&
       (iVar4 = FUN_0001e62c(), param_1 = &iStack_1050, iVar4 != 0)))) &&
     (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,"goc_app","addr is connected,input query index 0 is connected");
  }
  uVar1 = indicates._96_4_;
  if ((indicates._96_4_ != 0) && (*(char *)indicates._96_4_ != '\0')) {
    memset(acStack_1034,0,0x802);
    strcpy(acStack_1034,(char *)uVar1);
    FUN_00023c6c(param_1);
    iVar2 = hfp_get_hf_status(param_1);
    iVar3 = a2dp_get_status(param_1);
    uVar1 = indicates._424_4_;
    bVar6 = SBORROW4(iVar2,2);
    iVar4 = iVar2 + -2;
    bVar5 = iVar2 == 2;
    if (iVar2 < 3) {
      bVar6 = SBORROW4(iVar3,1);
      iVar4 = iVar3 + -1;
      bVar5 = iVar3 == 1;
    }
    if (!bVar5 && iVar4 < 0 == bVar6) {
      if ((indicates._424_4_ == 0) || (*(char *)indicates._424_4_ == '\0')) goto LAB_00029074;
      memset(acStack_830,0,0x802);
      strcpy(acStack_830,(char *)uVar1);
      uStack_1048 = 0;
      uStack_1040 = 0;
      local_1044 = 0;
      uStack_103c = 0;
      local_1038 = 0;
      iVar4 = addr_to_str(&uStack_1048,param_1);
      if ((iVar4 == 0) &&
         ((iVar4 = FUN_0001e62c(), iVar4 != 0 && (iVar4 = get_log_level(), 0 < iVar4)))) {
        __android_log_print(6,"goc_app","-------->convert fatal error<---------");
      }
      FUN_00023adc(acStack_830,&DAT_0008b2c4,&uStack_1048);
      FUN_00021644(acStack_830);
    }
    FUN_000232d0(acStack_1034,"hf_state",iVar2);
    FUN_000232d0(acStack_1034,"av_state",iVar3);
    FUN_00021644(acStack_1034);
    FUN_00023428();
    FUN_000234a4();
  }
LAB_00029074:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
