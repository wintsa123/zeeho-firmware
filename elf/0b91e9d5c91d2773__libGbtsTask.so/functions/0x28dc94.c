// 功能：实现 CsrBtUtilBllSetDataPointerEx：设置、写入或发送数据；调用 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilBllGetEntryPtrFromIndexEx、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtUtilBllSetDataPointerEx
// 地址：0x28dc94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilBllSetDataPointerEx(int param_1,uint param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  if (((param_1 == 0) || (uVar2 = CsrBtUtilBllGetNofEntriesEx(), uVar2 <= param_2)) ||
     (puVar4 = (undefined4 *)CsrBtUtilBllGetEntryPtrFromIndexEx(param_1,param_2),
     puVar4 == (undefined4 *)0x0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
    *(undefined2 *)(puVar4 + 1) = param_4;
    *puVar4 = param_3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
