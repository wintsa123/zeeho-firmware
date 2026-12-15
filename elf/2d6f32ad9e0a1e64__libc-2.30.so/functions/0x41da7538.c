// 功能：实现 getw：处理相关业务逻辑；调用 fread，根据条件分支处理，返回处理结果。
// 名称：getw
// 地址：0x41da7538
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getw(FILE *__stream)

{
  size_t sVar1;
  int local_c [2];

  sVar1 = fread(local_c,4,1,__stream);
  if (sVar1 != 1) {
    local_c[0] = -1;
  }
  return local_c[0];
}
