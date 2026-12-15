// 功能：实现 CsrBtAvrcpDataInsertAvcGroupNavigationHeader：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpDataInsertAvcGroupNavigationHeader
// 地址：0x16c7d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpDataInsertAvcGroupNavigationHeader(int param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  *(char *)(param_1 + 0xc) = (char)param_3;
  *(byte *)(param_1 + 6) = param_2 << 7 | 0x7e;
  iVar1 = __stack_chk_guard;
  *(char *)(param_1 + 0xb) = (char)((uint)param_3 >> 8);
  *(undefined1 *)(param_1 + 5) = 0x7c;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 7) = 5;
  *(undefined1 *)(param_1 + 10) = 0x58;
  *(undefined1 *)(param_1 + 9) = 0x19;
  *(undefined1 *)(param_1 + 8) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
