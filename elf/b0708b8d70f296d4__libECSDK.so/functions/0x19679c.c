// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0019cf3c、FUN_001acaec，操作全局量 DAT_003710dc、DAT_003624dc，根据条件分支处理，返回处理结果。
// 名称：FUN_0019679c
// 地址：0x19679c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019679c(int param_1,int param_2)

{
  int iVar1;

  iVar1 = DAT_003710dc;
  DAT_003710dc = DAT_003710dc + 1;
  if (iVar1 != 0) {
    return 0;
  }
  if (param_2 != 0) {
    DAT_003624dc = malloc;
    DAT_003624e0 = free;
    DAT_003624e4 = realloc;
    DAT_003624e8 = strdup;
    DAT_003624ec = calloc;
  }
  iVar1 = FUN_0019cf3c();
  if (iVar1 != 0) {
    return 2;
  }
  if (param_1 << 0x1d < 0) {
    DAT_003710e0 = 1;
  }
  FUN_001acaec();
  return 0;
}
