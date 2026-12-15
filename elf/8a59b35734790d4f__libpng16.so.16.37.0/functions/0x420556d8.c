// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_42055688，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420556d8
// 地址：0x420556d8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420556d8(int param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  memcpy((void *)(param_2 + 0x28),(void *)(param_1 + 0x410),0x4c);
  FUN_42055688(param_1,param_2);
  return;
}
