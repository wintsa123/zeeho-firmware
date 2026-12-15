// 功能：实现 pbackfail：处理相关业务逻辑；调用 ungetwc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pbackfail
// 地址：0x41ce3674
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t> >::pbackfail(unsigned int) */

void __thiscall
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::pbackfail
          (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *this,uint param_1)

{
  if ((param_1 != 0xffffffff) || (param_1 = *(uint *)(this + 0x24), param_1 != 0xffffffff)) {
    ungetwc(param_1,*(__FILE **)(this + 0x20));
  }
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  return;
}
