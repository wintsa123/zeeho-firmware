// 功能：实现 unInit：清理、释放相关资源或注销对象；调用 SpMediaStream::unInit、AUDIF_CmdProcess、audioPrint、AUDIF_Clean_Audio_Buf、AUDIF_Free_Bsbuf_Virt，使用字符串 "<2>[%s %s %s %d] WRN:"，根据条件分支处理，读写参数对象字段。
// 名称：unInit
// 地址：0x25894
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMediaStream::unInit() */

undefined4 __thiscall SpMediaStream::unInit(SpMediaStream *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14 [2];

  if ((*(int *)(this + 0x54) != 0) && (*(int *)(this + 0x50) != 0)) {
    local_14[0] = 0x3f800000;
    AUDIF_CmdProcess(0x27,(void *)0x1,local_14);
    audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpMediaStream.cpp","unInit",0xfb,
               "speed normal of timescaler\n");
    *(undefined4 *)(this + 0x50) = 0;
  }
  iVar1 = AUDIF_CmdProcess(0x25,(void *)0x1,(void *)0x0);
  if ((iVar1 == 0) && (iVar1 = AUDIF_Clean_Audio_Buf(*(uint *)(this + 100)), iVar1 == 0)) {
    uVar2 = 0;
    if ((*(uchar **)(this + 8) != (uchar *)0x0) && (*(int *)(this + 4) != 0)) {
      AUDIF_Free_Bsbuf_Virt(*(uchar **)(this + 8),*(int *)(this + 4));
      *(undefined4 *)(this + 4) = 0;
      *(undefined4 *)(this + 8) = 0;
      return 0;
    }
  }
  else {
    uVar2 = 0xffffdcdd;
  }
  return uVar2;
}
