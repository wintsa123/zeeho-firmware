// 功能：实现 att_pkt_free：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_pkt_free
// 地址：0x278900
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_pkt_free(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x30) != 0) {
    CsrPmemFree(*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
