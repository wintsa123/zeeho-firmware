// 功能：TcTouchConfig：复制 Config。
// 名称：copyConfig
// 地址：0x80354
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcTouchConfig::copyConfig(unsigned char*) */

void __thiscall TcTouchConfig::copyConfig(TcTouchConfig *this,uchar *param_1)

{
  if ((param_1 == (uchar *)0x0) || (*(void **)(this + 0x1c) == (void *)0x0)) {
    return;
  }
  memcpy(*(void **)(this + 0x1c),param_1,*(size_t *)(this + 0x18));
  return;
}
