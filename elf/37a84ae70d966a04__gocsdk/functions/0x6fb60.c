// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006fb00、malloc、FUN_0006faec、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006fb60
// 地址：0x6fb60
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006fb60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;

  iVar1 = __stack_chk_guard;
  if (((param_1 == 0) || (iVar2 = FUN_0006fb00(param_2), iVar2 == 0)) ||
     (pvVar3 = malloc(param_2 + 3 + param_1), pvVar3 == (void *)0x0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0006faec((int)pvVar3 + 4,param_2);
    *(void **)(iVar2 + -4) = pvVar3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
