// 功能：实现 CsrBtCmPropagateEncryptIndStatusEvents：转换、编码或序列化数据；调用 FUN_001a7ab4、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmPropagateEncryptIndStatusEvents
// 地址：0x1a8514
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropagateEncryptIndStatusEvents(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_001a7ab4(param_2,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),
               *(undefined1 *)(param_3 + 4),*(undefined4 *)(param_3 + 0x10),
               *(undefined2 *)(param_3 + 0x16),0,0xc);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
