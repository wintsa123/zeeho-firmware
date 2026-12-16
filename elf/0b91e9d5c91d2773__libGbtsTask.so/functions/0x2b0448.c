// 功能：实现 CsrTlsConnectionCreateReqSizeof：初始化、分配或创建对象并建立所需关联；调用 CsrCharStringSerLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrTlsConnectionCreateReqSizeof
// 地址：0x2b0448
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTlsConnectionCreateReqSizeof(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0xc));
    iVar2 = iVar2 + 0x10;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
