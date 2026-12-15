// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 driver_CsrPmemAlloc、memcpy、driver_get_log_level、fprintf、sleep，使用字符串 "[GOC-E] %s err%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002a63c
// 地址：0x2a63c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002a63c(short param_1,size_t param_2)

{
  int iVar1;

  CsrH4Inst._120_2_ = param_1 + (short)param_2;
  CsrH4Inst._108_2_ = param_1;
  CsrH4Inst._112_4_ = driver_CsrPmemAlloc();
  if ((void *)CsrH4Inst._112_4_ != (void *)0x0) {
    memcpy((void *)CsrH4Inst._112_4_,CsrH4Inst + 0x58,param_2);
    CsrH4Inst._104_4_ = param_2 + CsrH4Inst._112_4_;
    CsrH4Inst._100_2_ = 0;
    CsrH4Inst[0x56] = 3;
    return;
  }
  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] %s err%s","payloadMemAlloc","\n");
  }
  sleep(1);
                    /* WARNING: Subroutine does not return */
  exit(1);
}
