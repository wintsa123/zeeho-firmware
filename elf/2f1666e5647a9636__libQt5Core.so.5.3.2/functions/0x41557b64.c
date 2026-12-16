// 功能：QFileInfo：设置 Caching。
// 名称：setCaching
// 地址：0x41557b64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::setCaching(bool) */

void __thiscall QFileInfo::setCaching(QFileInfo *this,bool param_1)

{
  int iVar1;

  iVar1 = d_func(this);
  *(byte *)(iVar1 + 0x73) = *(byte *)(iVar1 + 0x73) & 0x7f | param_1 << 7;
  return;
}
