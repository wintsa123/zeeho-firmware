// 功能：实现 CsrQueueMsgAdd：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrQueueMsgAdd
// 地址：0x2b5e3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrQueueMsgAdd(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)*param_1;
  if ((undefined4 *)*param_1 == (undefined4 *)0x0) {
    *param_1 = param_2;
  }
  else {
    while ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar2;
    }
    *puVar2 = param_2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
