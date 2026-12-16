// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_realloc、FUN_0005696c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005699c
// 地址：0x5699c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0005699c(int *param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;

  uVar1 = *param_2;
  if ((uVar1 & 0xf) == 0) {
    iVar2 = sqlite3_realloc(*param_1,(uVar1 + 0x10) * 4);
    if (iVar2 == 0) {
      FUN_0005696c(param_3);
      return 7;
    }
    uVar1 = *param_2;
    *param_1 = iVar2;
  }
  else {
    iVar2 = *param_1;
  }
  *param_2 = uVar1 + 1;
  *(undefined4 *)(iVar2 + uVar1 * 4) = param_3;
  return 0;
}
