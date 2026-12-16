// 功能：判断是否为根目录路径（长度为 1 且字符为 '/'）。
// 名称：IsRootDirectory
// 地址：0xa3bf2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::IsRootDirectory() const */

undefined4 testing::internal::FilePath::IsRootDirectory(void)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = std::__cxx11::string::length();
  if (iVar1 == 1) {
    puVar2 = (undefined1 *)std::__cxx11::string::c_str();
    iVar1 = FUN_000a366c(*puVar2);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}
