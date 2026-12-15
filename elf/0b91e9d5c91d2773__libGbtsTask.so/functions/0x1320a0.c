// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 ap_is_log_enable、get_log_level、__tls_get_addr、snprintf、__android_log_print，使用字符串 "%04X%02X%06X"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：FUN_001320a0
// 地址：0x1320a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001320a0(undefined4 param_1,uint param_2,uint param_3,int param_4,short param_5,
                 undefined1 param_6)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_4 == 0x21 && param_5 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      iVar2 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar2 + 0xb4),0x14,"%04X%02X%06X",param_3 >> 0x10,param_3 & 0xff,param_2);
      __android_log_print(4,"gocgap","debond success addr:%s,addressType:%x",(char *)(iVar2 + 0xb4),
                          param_6);
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,"gocgap","debond failed");
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  handleGapDeBondCfm(param_2,param_3,param_4,param_5);
  return;
}
