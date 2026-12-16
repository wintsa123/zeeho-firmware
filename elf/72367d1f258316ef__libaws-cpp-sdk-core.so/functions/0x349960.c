// 功能：PathUtils::GetFileNameFromPathWithoutExt：先经 GetFileNameFromPathWithExt 取带扩展文件名，再找最后一个 '.'，去掉其后缀（点位于开头或不存在时保留原串）。
// 名称：GetFileNameFromPathWithoutExt
// 地址：0x349960
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::PathUtils::GetFileNameFromPathWithoutExt(std::__cxx11::string const&) */

PathUtils * __thiscall
Aws::Utils::PathUtils::GetFileNameFromPathWithoutExt(PathUtils *this,string *param_1)

{
  PathUtils aPStack_24 [24];
  int local_c;

  GetFileNameFromPathWithExt(aPStack_24,param_1);
  local_c = std::__cxx11::string::find_last_of((char)aPStack_24,0x2e);
  if (local_c == -1) {
    std::__cxx11::string::string((string *)this,(string *)aPStack_24);
  }
  else if (local_c == 0) {
    std::__cxx11::string::string((string *)this);
  }
  else {
    std::__cxx11::string::substr((uint)this,(uint)aPStack_24);
  }
  std::__cxx11::string::~string((string *)aPStack_24);
  return this;
}
