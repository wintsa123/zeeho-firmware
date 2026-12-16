// 功能：实现 CsrBtMapsGetMessageListingHeaderIndSizeof：输出日志或调试信息；调用 CsrConverterUcs2ByteStrLen、CsrUtf8StringSerLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtMapsGetMessageListingHeaderIndSizeof
// 地址：0x23900c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapsGetMessageListingHeaderIndSizeof(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar1 = __stack_chk_guard;
  iVar8 = 0;
  if (param_1 != 0) {
    iVar2 = CsrConverterUcs2ByteStrLen(*(undefined4 *)(param_1 + 4));
    iVar3 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0x18));
    iVar4 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0x1c));
    iVar5 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0x24));
    iVar6 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0x28));
    iVar7 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0x30));
    iVar8 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0x34));
    iVar8 = iVar8 + iVar2 + iVar3 + 0x3a + iVar4 + iVar5 + iVar6 + iVar7;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar8);
  }
  return;
}
