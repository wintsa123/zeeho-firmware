// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Stream_New、FUN_0001a41c、FT_Stream_Free，操作全局量 DAT_00051607，根据条件分支处理，返回处理结果。
// 名称：FUN_0001ad68
// 地址：0x1ad68
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0001ad68(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_34 [4];
  undefined4 local_24;

  local_34[1] = 4;
  local_24 = param_2;
  iVar1 = FT_Stream_New(param_1,local_34 + 1,local_34);
  if (iVar1 == 0) {
    iVar1 = 0x51;
    if (local_34[0] != 0) {
      iVar1 = FUN_0001a41c(local_34[0],&DAT_00051607,param_3);
    }
    FT_Stream_Free(local_34[0],0);
  }
  return iVar1;
}
