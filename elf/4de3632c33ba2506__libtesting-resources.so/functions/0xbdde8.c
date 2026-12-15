// 功能：构造 ScopedPrematureExitFile 对象。
// 名称：ScopedPrematureExitFile
// 地址：0xbdde8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ScopedPrematureExitFile::ScopedPrematureExitFile(char const*) */

ScopedPrematureExitFile * __thiscall
testing::internal::ScopedPrematureExitFile::ScopedPrematureExitFile
          (ScopedPrematureExitFile *this,char *param_1)

{
  char cVar1;
  char *pcVar2;
  allocator aaStack_18 [4];
  FILE *local_14;

  if (param_1 == (char *)0x0) {
    param_1 = "";
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,param_1,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    pcVar2 = (char *)std::__cxx11::string::c_str();
    local_14 = (FILE *)posix::FOpen(pcVar2,"w");
    fwrite(&DAT_000d6bec,1,1,local_14);
    fclose(local_14);
  }
  return this;
}
