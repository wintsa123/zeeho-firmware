// 功能：实现 CsrBtMapcSetMessageStatusReqSizeof：输出日志或调试信息；调用 CsrUtf8StringSerLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtMapcSetMessageStatusReqSizeof
// 地址：0x232be4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcSetMessageStatusReqSizeof(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 4));
    iVar3 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0xc));
    iVar2 = iVar3 + iVar2 + 0x10;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
