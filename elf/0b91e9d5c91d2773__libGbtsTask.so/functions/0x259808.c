// 功能：实现 tpbdaddr_eq：处理相关业务逻辑；调用 tbdaddr_eq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：tpbdaddr_eq
// 地址：0x259808
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void tpbdaddr_eq(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc)) {
    iVar2 = tbdaddr_eq(param_1);
    bVar3 = iVar2 != 0;
  }
  else {
    bVar3 = false;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}
