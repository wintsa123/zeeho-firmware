// 功能：实现 CsrBtHfServiceConnectIndSizeof：初始化、分配或创建对象并建立所需关联；调用 CsrCharStringSerLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfServiceConnectIndSizeof
// 地址：0x21b668
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfServiceConnectIndSizeof(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = 0;
  if (param_1 != 0) {
    iVar2 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0x10));
    iVar3 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0x20));
    iVar4 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0x24));
    iVar5 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0x28));
    iVar5 = iVar5 + iVar2 + (uint)*(ushort *)(param_1 + 0x3c) * 4 + 0x40 + iVar3 + iVar4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}
