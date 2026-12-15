// 功能：实现 flush：复制、移动或整理数据；调用 SpAdcWithRt::flush、AUDIF_CmdProcess、AUDIF_Clean_Audio_Buf、audioPrint、AUDIF_Set_DumpPtr，使用字符串 "<2>[%s %s %s %d] WRN:"，根据条件分支处理，读写参数对象字段。
// 名称：flush
// 地址：0x19be8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithRt::flush() */

void __thiscall SpAdcWithRt::flush(SpAdcWithRt *this)

{
  int iVar1;

  iVar1 = AUDIF_CmdProcess(0x43,(void *)0x0,(void *)0x0);
  if (iVar1 == 0) {
    iVar1 = AUDIF_Clean_Audio_Buf(6);
  }
  else {
    audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpAdcwithRt.cpp","flush",0x1b3,
               "stop driver failed.\n");
    iVar1 = AUDIF_Clean_Audio_Buf(6);
  }
  if (iVar1 == 0) {
    iVar1 = AUDIF_Set_DumpPtr(6,0);
  }
  else {
    audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpAdcwithRt.cpp","flush",0x1b9,
               "clean audio driver buffer failed.\n");
    iVar1 = AUDIF_Set_DumpPtr(6,0);
  }
  if (iVar1 == 0) {
    iVar1 = AUDIF_Set_BarrierPtr(6,0);
  }
  else {
    audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpAdcwithRt.cpp","flush",0x1be,
               "set dump ptr failed.\n");
    iVar1 = AUDIF_Set_BarrierPtr(6,0);
  }
  if (iVar1 != 0) {
    audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpAdcwithRt.cpp","flush",0x1c3,
               "set barrier ptr failed.\n");
  }
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x38) = 1;
  return;
}
