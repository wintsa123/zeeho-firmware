// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015c190、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015c1e0
// 地址：0x15c1e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015c1e0(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = __stack_chk_guard;
  if ((((*(byte *)(param_1 + 0xe) & 0xfd) == 5) && (*(int *)(param_1 + 0x28) == 0)) &&
     (param_2 == 0 && *(short *)(param_1 + 0x30) == 0x202)) {
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_0015c190();
    }
    bVar2 = false;
    *(undefined1 *)(param_1 + 0x30) = 0;
  }
  else {
    *(char *)(param_1 + 0x30) = (char)param_2;
    bVar2 = param_2 == 3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
