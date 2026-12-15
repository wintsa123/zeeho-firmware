// 功能：string：调整元素数量。
// 名称：resize
// 地址：0x41ccd0e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::resize(unsigned int, char) */

void std::string::resize(uint param_1,char param_2)

{
  uint uVar1;
  char in_r2;
  uint uVar2;

  uVar1 = (uint)param_2;
  uVar2 = *(uint *)(*(int *)param_1 + -0xc);
  if (0x3ffffffc < uVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::resize");
  }
  if (uVar2 < uVar1) {
    append((string *)param_1,uVar1 - uVar2,in_r2);
    return;
  }
  if (uVar1 < uVar2) {
    _M_mutate((string *)param_1,uVar1,uVar2 - uVar1,0);
    return;
  }
  return;
}
