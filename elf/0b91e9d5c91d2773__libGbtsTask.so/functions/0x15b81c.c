// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、__stack_chk_fail，操作全局量 LAB_0015b886，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015b81c
// 地址：0x15b81c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b81c(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x1c) << 0xf < 0) {
    if (*(char *)(param_1 + 0xcf) != -1) {
      *(undefined1 *)(param_1 + 0xcf) = 0;
      puVar2 = (undefined1 *)CsrPmemAlloc(2);
      *puVar2 = 0x97;
      puVar2[1] = 1;
      *(undefined1 **)(param_1 + 0xd4) = puVar2;
      if (param_2 == 1) {
        *(undefined1 *)(param_1 + 0xd0) = 1;
        puVar2 = (undefined1 *)CsrPmemAlloc(2);
        puVar2[1] = 1;
        *puVar2 = 0x98;
        *(undefined1 **)(param_1 + 0xd8) = puVar2;
      }
      else {
        *(undefined1 *)(param_1 + 0xd0) = 0;
      }
      goto LAB_0015b886;
    }
  }
  else if (*(char *)(param_1 + 0xcf) != -1) {
    *(undefined1 *)(param_1 + 0xcf) = 4;
  }
  *(undefined1 *)(param_1 + 0xd0) = 4;
LAB_0015b886:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
