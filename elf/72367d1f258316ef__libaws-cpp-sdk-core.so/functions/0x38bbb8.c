// 功能：构造并返回 Aws::FileSystem::PosixDirectory（以目录路径和前缀参数 MakeUnique）。
// 名称：OpenDirectory
// 地址：0x38bbb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::OpenDirectory(std::__cxx11::string const&, std::__cxx11::string const&) */

FileSystem * __thiscall
Aws::FileSystem::OpenDirectory(FileSystem *this,string *param_1,string *param_2)

{
  Aws aAStack_c [4];

  MakeUnique<Aws::FileSystem::PosixDirectory,std::__cxx11::string_const&,std::__cxx11::string_const&>
            (aAStack_c,DAT_006717d8,param_1,param_2);
  std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
  unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>,void>
            ((unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *)this
             ,(unique_ptr *)aAStack_c);
  std::unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>::
  ~unique_ptr((unique_ptr<Aws::FileSystem::PosixDirectory,Aws::Deleter<Aws::FileSystem::PosixDirectory>>
               *)aAStack_c);
  return this;
}
