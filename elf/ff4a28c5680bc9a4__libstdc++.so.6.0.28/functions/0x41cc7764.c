// 功能：实现 str：处理相关业务逻辑；调用 std::istringstream::str、std::string::string、std::string::assign、std::string::replace，根据条件分支处理，返回处理结果。
// 名称：str
// 地址：0x41cc7764
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istringstream::str() const */

void std::istringstream::str(void)

{
  string *in_r0;
  int in_r1;
  char *pcVar1;
  uint uVar2;
  allocator aaStack_24 [8];

  std::string::string(in_r0,aaStack_24);
  uVar2 = *(uint *)(in_r1 + 0x1c);
  if (uVar2 == 0) {
    std::string::assign(in_r0,(string *)(in_r1 + 0x2c));
    return;
  }
  pcVar1 = *(char **)(in_r1 + 0x18);
  if (*(uint *)(in_r1 + 0x14) < uVar2) {
    std::string::replace(in_r0,0,*(uint *)(*(int *)in_r0 + -0xc),pcVar1,uVar2 - (int)pcVar1);
    return;
  }
  std::string::replace
            (in_r0,0,*(uint *)(*(int *)in_r0 + -0xc),pcVar1,*(uint *)(in_r1 + 0x14) - (int)pcVar1);
  return;
}
