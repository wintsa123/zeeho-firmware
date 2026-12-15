// 功能：实现 __freading：处理相关业务逻辑；根据条件分支处理，使用常量 0x804，返回处理结果。
// 名称：__freading
// 地址：0x41dbea48
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool __freading(uint *param_1)

{
  bool bVar1;

  if ((*param_1 & 8) == 0) {
    bVar1 = false;
    if ((*param_1 & 0x804) == 0) {
      return param_1[3] != 0;
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}
