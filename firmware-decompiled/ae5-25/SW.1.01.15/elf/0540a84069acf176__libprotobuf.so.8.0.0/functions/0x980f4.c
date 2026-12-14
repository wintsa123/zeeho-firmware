// 功能：实现 OpenDiskFile：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::compiler::DiskSourceTree::OpenDiskFile、open、operator_new、io::FileInputStream::FileInputStream、__errno_location，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：OpenDiskFile
// 地址：0x980f4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::DiskSourceTree::OpenDiskFile(std::__cxx11::string const&) */

FileInputStream * __thiscall
google::protobuf::compiler::DiskSourceTree::OpenDiskFile(DiskSourceTree *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  FileInputStream *this_00;

  do {
    iVar2 = open(*(char **)param_1,0);
    if (-1 < iVar2) {
      this_00 = operator_new(0x40);
      io::FileInputStream::FileInputStream(this_00,iVar2,-1);
      this_00[0xc] = (FileInputStream)0x1;
      return this_00;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return (FileInputStream *)0x0;
}
