// 功能：判断日志后台是否应继续工作：停止标志(+0x54)为真或待写日志 string 队列(+0x48)非空时返回真。
// 名称：FUN_0038fcb8
// 地址：0x38fcb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0038fcb8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(char *)(*(int *)*param_1 + 0x54) == '\x01') ||
     (iVar1 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                        ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                         (*(int *)*param_1 + 0x48)), iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
