// 功能：流条件谓词：若未置 EOF 且缓冲容量不足请求字节数返回 0，否则返回 1（与 391050 同逻辑的另一实例）。
// 名称：FUN_003913bc
// 地址：0x3913bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003913bc(int *param_1)

{
  int iVar1;
  int iVar2;

  if (*(char *)(*param_1 + 0x90) == '\0') {
    iVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::capacity
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)(*param_1 + 0x38));
    iVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)(*param_1 + 0x38));
    if ((uint)(iVar1 - iVar2) < (uint)param_1[1]) {
      return 0;
    }
  }
  return 1;
}
