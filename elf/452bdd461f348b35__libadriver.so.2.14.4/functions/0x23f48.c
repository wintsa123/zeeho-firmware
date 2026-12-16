// 功能：实现 unInit：清理、释放相关资源或注销对象；调用 SpHandsfree::unInit、AUDIF_CmdProcess、AUDIF_Clean_Audio_Buf、AUDIF_Free_Bsbuf_Virt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：unInit
// 地址：0x23f48
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpHandsfree::unInit() */

undefined4 __thiscall SpHandsfree::unInit(SpHandsfree *this)

{
  AUDIF_CmdProcess(0x25,(void *)0x1,(void *)0x0);
  AUDIF_CmdProcess(0x24,(void *)0x1,(void *)0x1);
  AUDIF_Clean_Audio_Buf(6);
  AUDIF_Clean_Audio_Buf(3);
  if ((*(uchar **)(this + 4) != (uchar *)0x0) && (*(int *)(this + 8) != 0)) {
    AUDIF_Free_Bsbuf_Virt(*(uchar **)(this + 4),*(int *)(this + 8));
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  if ((*(uchar **)(this + 0xc) == (uchar *)0x0) || (*(int *)(this + 0x10) == 0)) {
    return 0;
  }
  AUDIF_Free_Bsbuf_Virt(*(uchar **)(this + 0xc),*(int *)(this + 0x10));
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return 0;
}
