// 功能：析构 Init 对象。
// 名称：~Init
// 地址：0x41ca9da4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ca9dd4) */
/* std::ios_base::Init::~Init() */

Init * __thiscall std::ios_base::Init::~Init(Init *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar2 = _S_refcount;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(&_S_refcount);
    iVar3 = _S_refcount + -1;
    bVar1 = (bool)hasExclusiveAccess(&_S_refcount);
  } while (!bVar1);
  _S_refcount = iVar3;
  DataMemoryBarrier(0x1b);
  if (iVar2 == 2) {
    ostream::flush((ostream *)cout);
    ostream::flush((ostream *)cerr);
    ostream::flush((ostream *)clog);
    wostream::flush((wostream *)wcout);
    wostream::flush((wostream *)wcerr);
    wostream::flush((wostream *)wclog);
    return this;
  }
  return this;
}
