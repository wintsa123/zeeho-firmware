// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002b57b0
// 地址：0x2b57b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002b57b0(int param_1,int param_2,size_t param_3,void *param_4)

{
  int iVar1;
  size_t sVar2;

  iVar1 = __stack_chk_guard;
  sVar2 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    memcpy(param_4,(void *)(param_2 + *(int *)(param_1 + 0x10)),param_3);
    sVar2 = param_3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar2);
  }
  return;
}
