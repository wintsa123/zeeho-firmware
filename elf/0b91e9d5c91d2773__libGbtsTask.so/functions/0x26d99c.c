// 功能：实现 CH_FlushDoneQueue：复制、移动或整理数据；调用 CH_FlushTxqe、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CH_FlushDoneQueue
// 地址：0x26d99c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_FlushDoneQueue(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  short sVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  if (puVar2 == (undefined4 *)0x0) {
    sVar3 = 0;
  }
  else {
    sVar3 = 0;
    do {
      sVar3 = sVar3 + *(short *)(puVar2 + 7);
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      CH_FlushTxqe(puVar2,param_2);
      puVar2 = *(undefined4 **)(param_1 + 0x10);
    } while (puVar2 != (undefined4 *)0x0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar3);
  }
  return;
}
