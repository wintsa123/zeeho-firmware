// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00027a64、FUN_00019fd8，使用字符串 "error in freeing device memory block at %p"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027b6c
// 地址：0x27b6c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00027b6c(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    FUN_00027a64(param_1 + 0x58);
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("error in freeing device memory block at %p",param_2);
  }
  return;
}
