// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrMblkDestroy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00273cfc
// 地址：0x273cfc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00273cfc(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  CsrMblkDestroy(*(undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar2 = __stack_chk_guard;
  uVar3 = *(byte *)(param_1 + 0x24) + 1 & 3;
  *(char *)(param_1 + 0x24) = (char)uVar3;
  param_1 = param_1 + uVar3 * 4;
  *(undefined1 *)(param_1 + 0x15) = *param_2;
  *(undefined1 *)(param_1 + 0x14) = param_2[1];
  *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_2 + 4);
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
