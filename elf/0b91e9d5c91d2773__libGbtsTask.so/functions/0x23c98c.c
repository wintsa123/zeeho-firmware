// 功能：实现 CsrBtOpcConnectReqSizeof：初始化、分配或创建对象并建立所需关联；调用 CsrCharStringSerLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtOpcConnectReqSizeof
// 地址：0x23c98c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpcConnectReqSizeof(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;

  iVar3 = __stack_chk_guard;
  iVar4 = 0;
  if (param_1 != 0) {
    uVar1 = *(ushort *)(param_1 + 0x18);
    uVar2 = *(ushort *)(param_1 + 0x20);
    iVar4 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0x28));
    iVar4 = iVar4 + (uint)uVar1 + (uint)uVar2 + 0x30;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}
