// 功能：实现 __kfifo_out：处理相关业务逻辑；调用 __kfifo_out_peek、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：__kfifo_out
// 地址：0x29522c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void __kfifo_out(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = __kfifo_out_peek();
  bVar3 = iVar1 != __stack_chk_guard;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar2;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
