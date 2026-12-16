// 功能：实现 dumpDataStop：清理、释放相关资源或注销对象；调用 SpMainAudio::dumpDataStop、free、audioPrint、path，使用字符串 "<2>[%s %s %s %d] WRN:"，根据条件分支处理，读写参数对象字段。
// 名称：dumpDataStop
// 地址：0x2435c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMainAudio::dumpDataStop() */

undefined4 __thiscall SpMainAudio::dumpDataStop(SpMainAudio *this)

{
  this[0xc0] = (SpMainAudio)0x0;
  if (*(void **)(this + 0xc4) != (void *)0x0) {
    free(*(void **)(this + 0xc4));
    *(undefined4 *)(this + 0xc4) = 0;
  }
  audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpMainAudio.cpp","dumpDataStop",0x2aa,
             "stop dump mainaudio data to path(%s).\n",0);
  return 0;
}
