// 功能：实现 sync_with_stdio：执行同步、等待或加解锁操作；调用 std::ios_base::sync_with_stdio、Init::Init、locale::~locale、stdio_filebuf、ios::rdbuf，操作全局量 DAT_003740e4、PTR__streambuf_00328858，根据条件分支处理，返回处理结果。
// 名称：sync_with_stdio
// 地址：0x236f08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ios_base::sync_with_stdio(bool) */

byte std::ios_base::sync_with_stdio(bool param_1)

{
  byte bVar1;
  Init aIStack_24 [8];

  bVar1 = Init::_S_synced_with_stdio;
  if ((Init::_S_synced_with_stdio & !param_1) == 0) {
    return Init::_S_synced_with_stdio;
  }
  Init::Init(aIStack_24);
  Init::_S_synced_with_stdio = 0;
  DAT_003740e4 = &PTR__streambuf_00328858;
  locale::~locale((locale *)&DAT_00374100);
  DAT_00374094 = &PTR__streambuf_00328858;
  locale::~locale((locale *)&DAT_003740b0);
  DAT_003740bc = &PTR__streambuf_00328858;
  locale::~locale((locale *)&DAT_003740d8);
  DAT_0037415c = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)&DAT_00374178);
  DAT_0037410c = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)&DAT_00374128);
  DAT_00374134 = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)&DAT_00374150);
  __gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::stdio_filebuf
            ((stdio_filebuf<char,std::char_traits<char>> *)&DAT_00374294,stdout,0x10,0x2000);
  __gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::stdio_filebuf
            ((stdio_filebuf<char,std::char_traits<char>> *)&DAT_00374184,stdin,8,0x2000);
  __gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::stdio_filebuf
            ((stdio_filebuf<char,std::char_traits<char>> *)&DAT_0037420c,stderr,0x10,0x2000);
  ios::rdbuf((ios *)(cout + 4),(streambuf *)&DAT_00374294);
  ios::rdbuf((ios *)(cin + 8),(streambuf *)&DAT_00374184);
  ios::rdbuf((ios *)(cerr + 4),(streambuf *)&DAT_0037420c);
  ios::rdbuf((ios *)(clog + 4),(streambuf *)&DAT_0037420c);
  __gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_filebuf
            ((stdio_filebuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_00374434,stdout,0x10,0x2000);
  __gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_filebuf
            ((stdio_filebuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_0037431c,stdin,8,0x2000);
  __gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_filebuf
            ((stdio_filebuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_003743a8,stderr,0x10,0x2000);
  wios::rdbuf((wios *)(wcout + 4),(wstreambuf *)&DAT_00374434);
  wios::rdbuf((wios *)(wcin + 8),(wstreambuf *)&DAT_0037431c);
  wios::rdbuf((wios *)(wcerr + 4),(wstreambuf *)&DAT_003743a8);
  wios::rdbuf((wios *)(wclog + 4),(wstreambuf *)&DAT_003743a8);
  Init::~Init(aIStack_24);
  return bVar1;
}
