// 功能：实现 CsrBtWriteUint8Val：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtWriteUint8Val
// 地址：0x28b81c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtWriteUint8Val(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined1 *)*param_1;
  *param_1 = puVar2 + 1;
  *puVar2 = param_2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
