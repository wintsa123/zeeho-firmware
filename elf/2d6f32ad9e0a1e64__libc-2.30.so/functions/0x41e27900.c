// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fread，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e27900
// 地址：0x41e27900
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41e27900(int param_1,uint *param_2)

{
  size_t sVar1;
  uint local_c;

  sVar1 = fread(&local_c,4,1,*(FILE **)(param_1 + 0xc));
  if (sVar1 == 1) {
    *param_2 = local_c << 0x18 | (local_c >> 8 & 0xff) << 0x10 | (local_c >> 0x10 & 0xff) << 8 |
               local_c >> 0x18;
  }
  return sVar1 == 1;
}
