// 功能：按字段拷贝 IPC 复合记录：复制 +8、+0x10、+0x50 三个整型字段，并赋值 +0x18、+0x34 两个字符串，返回目的对象。
// 名称：FUN_00016ccc
// 地址：0x16ccc
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

int FUN_00016ccc(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x18));
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  return param_1;
}
