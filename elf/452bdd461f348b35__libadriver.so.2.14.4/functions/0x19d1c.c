// 功能：实现 unInit：清理、释放相关资源或注销对象；调用 SpAdcWithRt::unInit、PerformanceChecker::PerformanceChecker、AUDIF_CmdProcess、AUDIF_Clean_Audio_Buf、AUDIF_Free_Bsbuf_Virt，使用字符串 "spaudif_8388/SpAdcwithRt.cpp"，根据条件分支处理，读写参数对象字段。
// 名称：unInit
// 地址：0x19d1c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithRt::unInit() */

undefined4 __thiscall SpAdcWithRt::unInit(SpAdcWithRt *this)

{
  PerformanceChecker aPStack_28 [24];

  PerformanceChecker::PerformanceChecker
            (aPStack_28,"spaudif_8388/SpAdcwithRt.cpp","unInit",0x196,10,(char *)0x0);
  AUDIF_CmdProcess(0x43,(void *)0x0,(void *)0x0);
  AUDIF_Clean_Audio_Buf(6);
  if ((*(uchar **)(this + 8) != (uchar *)0x0) && (*(int *)(this + 0xc) != 0)) {
    AUDIF_Free_Bsbuf_Virt(*(uchar **)(this + 8),*(int *)(this + 0xc));
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x38) = 0;
  PerformanceChecker::~PerformanceChecker(aPStack_28);
  return 0;
}
