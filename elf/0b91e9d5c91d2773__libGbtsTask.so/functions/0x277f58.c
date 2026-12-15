// 功能：实现 FLOW_Free：清理、释放相关资源或注销对象；调用 FUN_00276d90、L2CA_FreePrimitive、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FLOW_Free
// 地址：0x277f58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FLOW_Free(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x34);
  FUN_00276d90();
  L2CA_FreePrimitive(*(undefined4 *)(iVar2 + 0x30));
  CsrPmemFree(iVar2);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
