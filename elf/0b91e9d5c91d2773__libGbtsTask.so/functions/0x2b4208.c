// 功能：实现 CsrUtf16ConcatenateTexts：处理相关业务逻辑；调用 CsrUtf16StrLen、CsrPmemAlloc、CsrUtf16MemCpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrUtf16ConcatenateTexts
// 地址：0x2b4208
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUtf16ConcatenateTexts(int param_1,int param_2,int param_3,int param_4)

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
  iVar2 = CsrUtf16StrLen();
  iVar3 = CsrUtf16StrLen(param_2);
  iVar4 = CsrUtf16StrLen(param_3);
  iVar8 = iVar3 + iVar2 + iVar4;
  iVar5 = CsrUtf16StrLen(param_4);
  iVar6 = iVar8 + iVar5;
  iVar7 = 0;
  if (iVar6 != 0) {
    iVar6 = (iVar6 + 1) * 2;
    iVar7 = CsrPmemAlloc(iVar6);
    if (param_1 != 0) {
      CsrUtf16MemCpy(iVar7,param_1,iVar2);
    }
    if (param_2 != 0) {
      CsrUtf16MemCpy(iVar7 + iVar2 * 2,param_2,iVar3);
    }
    if (param_3 != 0) {
      CsrUtf16MemCpy(iVar7 + (iVar3 + iVar2) * 2,param_3,iVar4);
    }
    if (param_4 != 0) {
      CsrUtf16MemCpy(iVar7 + iVar8 * 2,param_4,iVar5);
    }
    *(undefined2 *)(iVar6 + iVar7 + -2) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar7);
  }
  return;
}
