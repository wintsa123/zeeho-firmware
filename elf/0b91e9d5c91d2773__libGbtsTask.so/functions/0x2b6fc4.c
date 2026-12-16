// 功能：按字段序列化 CsrCharString 消息。
// 名称：CsrCharStringSer
// 地址：0x2b6fc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrCharStringSer(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  if (param_3 == (char *)0x0) {
    CsrUint8Ser();
    return;
  }
  sVar2 = strlen(param_3);
  CsrStrLCpy(param_1 + *param_2,param_3,sVar2 + 1);
  bVar3 = iVar1 != __stack_chk_guard;
  *param_2 = sVar2 + 1 + *param_2;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
