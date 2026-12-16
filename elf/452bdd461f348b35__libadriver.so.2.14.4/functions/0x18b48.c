// 功能：实现 unInit：清理、释放相关资源或注销对象；调用 SpAdc::unInit、AUDIF_Free_Bsbuf_Virt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：unInit
// 地址：0x18b48
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdc::unInit() */

undefined4 __thiscall SpAdc::unInit(SpAdc *this)

{
  if ((*(uchar **)(this + 8) == (uchar *)0x0) || (*(int *)(this + 0xc) == 0)) {
    return 0;
  }
  AUDIF_Free_Bsbuf_Virt(*(uchar **)(this + 8),*(int *)(this + 0xc));
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return 0;
}
