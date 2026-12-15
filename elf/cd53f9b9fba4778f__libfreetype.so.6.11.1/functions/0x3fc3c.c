// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003fb10、ft_mem_strcpyn，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003fc3c
// 地址：0x3fc3c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003fc3c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_1c [2];

  if (param_1 == 0) {
    return 0x23;
  }
  if (param_2 < *(ushort *)(param_1 + 0x108)) {
    iVar1 = FUN_0003fb10(param_1,param_2,local_1c);
    if (iVar1 == 0) {
      ft_mem_strcpyn(param_3,local_1c[0],param_4);
      return 0;
    }
  }
  else {
    iVar1 = 0x10;
  }
  return iVar1;
}
