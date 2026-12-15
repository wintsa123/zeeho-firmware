// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002e29c8
// 地址：0x2e29c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002e29c8(int *param_1,void *param_2,size_t param_3,char param_4,byte *param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  iVar1 = __stack_chk_guard;
  if ((param_3 == 0) || (0x1f < (int)(*param_5 + 2 + param_3))) {
    uVar2 = 0;
  }
  else {
    pcVar3 = (char *)*param_1;
    pcVar3[1] = param_4;
    *pcVar3 = (char)param_3 + '\x01';
    memcpy(pcVar3 + 2,param_2,param_3);
    uVar2 = 1;
    *param_1 = param_3 + 2 + *param_1;
    *param_5 = (char)param_3 + *param_5 + 2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
