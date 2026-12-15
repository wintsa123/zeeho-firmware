// 功能：按字段序列化 CsrUtf16String 消息。
// 名称：CsrUtf16StringSer
// 地址：0x2b7084
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUtf16StringSer(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar1 = __stack_chk_guard;
  if (param_3 == 0) {
    CsrUint32Ser();
    return;
  }
  iVar2 = CsrUtf16StrLen(param_3);
  iVar2 = iVar2 + 1;
  CsrUint32Ser(param_1,param_2,iVar2);
  if (iVar2 != 0) {
    puVar4 = (undefined2 *)(param_3 + -2);
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
      CsrUint16Ser(param_1,param_2,*puVar4);
    } while (iVar2 != iVar3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
