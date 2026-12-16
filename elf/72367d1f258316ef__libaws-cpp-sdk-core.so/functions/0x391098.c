// 功能：流条件谓词：若未关闭且缓冲 vector 为空则返回 0，否则返回 1，供读取/关闭等待使用。
// 名称：FUN_00391098
// 地址：0x391098
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00391098(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(char *)(*param_1 + 0x91) == '\0') &&
     (iVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)(*param_1 + 0x38)),
     iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
