// 功能：功能未能确认；可见对 OpenVirtualFile 的调用。
// 名称：VirtualFileToDiskFile
// 地址：0x98cfc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::DiskSourceTree::VirtualFileToDiskFile(std::__cxx11::string const&,
   std::__cxx11::string*) */

bool __thiscall
google::protobuf::compiler::DiskSourceTree::VirtualFileToDiskFile
          (DiskSourceTree *this,string *param_1,string *param_2)

{
  int *piVar1;

  piVar1 = (int *)OpenVirtualFile(this,param_1,param_2);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  return piVar1 != (int *)0x0;
}
