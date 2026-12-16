// 功能：实现 pbackfail：处理相关业务逻辑；调用 ungetc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pbackfail
// 地址：0x41ce3524
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<char, std::char_traits<char> >::pbackfail(int) */

void __thiscall
__gnu_cxx::stdio_sync_filebuf<char,std::char_traits<char>>::pbackfail
          (stdio_sync_filebuf<char,std::char_traits<char>> *this,int param_1)

{
  if ((param_1 != -1) || (param_1 = *(int *)(this + 0x24), param_1 != -1)) {
    ungetc(param_1,*(FILE **)(this + 0x20));
  }
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  return;
}
