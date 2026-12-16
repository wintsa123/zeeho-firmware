// 功能：发送 AdvCmd。
// 名称：sendAdvCmd
// 地址：0x203e4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* sendAdvCmd(int, void*) */

void sendAdvCmd(int param_1,void *param_2)

{
  uint param4;
  uint param5;
  int iVar1;
  size_t param4_00;
  uint in_fpscr;
  double dVar2;
  double dVar3;
  char acStack_118 [252];
  int local_1c;

  local_1c = __stack_chk_guard;
  memset(acStack_118,0,0xfa);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","sendAdvCmd cmd:%d",param_1);
  }
  if (param_1 == 1) {
    dVar2 = (double)VectorSignedToFloat(*(undefined4 *)((int)param_2 + 0x18),
                                        (byte)(in_fpscr >> 0x16) & 3);
    dVar3 = (double)VectorSignedToFloat(*(undefined4 *)((int)param_2 + 0x1c),
                                        (byte)(in_fpscr >> 0x16) & 3);
    param4 = (uint)(longlong)(dVar2 / 0.625);
    param5 = (uint)(longlong)(dVar3 / 0.625);
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc-ipc",&DAT_0002b85c,param4,param5);
    }
    snprintf(acStack_118,0xfa,"%d%08x%08x",1,param4,param5);
  }
  else if (param_1 == 2) {
    snprintf(acStack_118,0xfa,"%d%d",2,*(undefined4 *)param_2);
  }
  else if (param_1 == 3) {
    param4_00 = strlen(param_2);
    snprintf(acStack_118,0xfa,"%d%02x%s",3,param4_00,param_2);
  }
  cmd_write((BTAddr_ *)0x0,"LE",acStack_118);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
