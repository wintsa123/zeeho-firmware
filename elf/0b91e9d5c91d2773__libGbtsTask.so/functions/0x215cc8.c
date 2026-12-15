// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00215cc8
// 地址：0x215cc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00215cc8(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  uVar3 = 0;
  iVar2 = *param_2;
  do {
    iVar4 = *(int *)(param_3 + ((uVar3 & 0xff) >> 5) * 4);
    if (iVar4 == 0) {
      *(undefined1 *)(param_1 + iVar2) = 0;
    }
    else {
      *(undefined1 *)(param_1 + iVar2) = *(undefined1 *)(iVar4 + (uVar3 & 0x1f));
    }
    uVar3 = uVar3 + 1;
    iVar2 = *param_2 + 1;
    *param_2 = iVar2;
  } while (uVar3 != 0xf0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
