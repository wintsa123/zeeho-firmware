// 功能：拼接两个路径：first 为空返回 second，否则去掉 first 尾部分隔符后连接 second。
// 名称：ConcatPaths
// 地址：0xa3ac4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::ConcatPaths(testing::internal::FilePath const&,
   testing::internal::FilePath const&) */

FilePath * __thiscall
testing::internal::FilePath::ConcatPaths(FilePath *this,FilePath *param_1,FilePath *param_2)

{
  char cVar1;
  int iVar2;
  FilePath aFStack_50 [24];
  string asStack_38 [24];
  string asStack_20 [24];

  iVar2 = IsEmpty();
  if (iVar2 == 0) {
    RemoveTrailingPathSeparator();
    cVar1 = string_abi_cxx11_(aFStack_50);
    std::operator+(asStack_20,cVar1);
    string_abi_cxx11_(param_2);
    std::operator+(asStack_38,asStack_20);
    FilePath(this,asStack_38);
    std::__cxx11::string::~string(asStack_38);
    std::__cxx11::string::~string(asStack_20);
    ~FilePath(aFStack_50);
  }
  else {
    FilePath(this,param_2);
  }
  return this;
}
