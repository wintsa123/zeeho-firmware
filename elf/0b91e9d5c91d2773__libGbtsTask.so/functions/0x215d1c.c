// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00215d1c
// 地址：0x215d1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00215d1c(int param_1,int *param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  uVar3 = 0;
  do {
    uVar4 = uVar3 & 0x1f;
    if (uVar4 == 0) {
      pvVar2 = (void *)CsrPmemAlloc(0x20);
      pvVar2 = memset(pvVar2,0,0x20);
      *(void **)(param_3 + ((uVar3 & 0xff) >> 5) * 4) = pvVar2;
    }
    else {
      pvVar2 = *(void **)(param_3 + (uVar3 >> 5 & 7) * 4);
    }
    uVar3 = uVar3 + 1;
    *(undefined1 *)((int)pvVar2 + uVar4) = *(undefined1 *)(param_1 + *param_2);
    *param_2 = *param_2 + 1;
  } while (uVar3 != 0xf0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
