// 功能：实现 CsrBtOpcPutReqSizeof：设置、写入或发送数据；调用 CsrConverterUcs2ByteStrLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtOpcPutReqSizeof
// 地址：0x23ce90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpcPutReqSizeof(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = 0;
  if (param_1 != 0) {
    uVar1 = *(ushort *)(param_1 + 8);
    iVar3 = CsrConverterUcs2ByteStrLen(*(undefined4 *)(param_1 + 0x10));
    iVar3 = iVar3 + uVar1 + 0x16;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
