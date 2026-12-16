// 功能：实现 Print：初始化全局对象并登记析构回调；调用 google::protobuf::io::Printer::Print、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_000c1520、DAT_000c1530，根据条件分支处理，返回处理结果。
// 名称：Print
// 地址：0x94b94
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Printer::Print(char const*) */

void google::protobuf::io::Printer::Print(char *param_1)

{
  int iVar1;
  char *in_r1;
  uint uVar2;

  DataMemoryBarrier(0x1b);
  uVar2 = DAT_000c1520 & 1;
  if (((DAT_000c1520 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_000c1520), iVar1 != 0)) {
    DAT_000c1530 = &DAT_000c1528;
    DAT_000c1534 = &DAT_000c1528;
    DAT_000c1528 = uVar2;
    DAT_000c152c = uVar2;
    DAT_000c1538 = uVar2;
    __cxa_guard_release(&DAT_000c1520);
    __aeabi_atexit(&DAT_000c1524,
                   std::
                   map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::~map,&DAT_000c12c8);
  }
  Print((Printer *)param_1,(map *)&DAT_000c1524,in_r1);
  return;
}
