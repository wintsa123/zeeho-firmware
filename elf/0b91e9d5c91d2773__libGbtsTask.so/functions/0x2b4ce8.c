// 功能：实现 CsrUtf8StringConcatenateTexts：处理相关业务逻辑；调用 CsrUtf8StringLengthInBytes、CsrPmemAlloc、CsrUtf8StrNCpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrUtf8StringConcatenateTexts
// 地址：0x2b4ce8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUtf8StringConcatenateTexts(int param_1,int param_2,int param_3,int param_4)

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
  iVar2 = CsrUtf8StringLengthInBytes();
  iVar3 = CsrUtf8StringLengthInBytes(param_2);
  iVar4 = CsrUtf8StringLengthInBytes(param_3);
  iVar7 = iVar3 + iVar2 + iVar4;
  iVar5 = CsrUtf8StringLengthInBytes(param_4);
  iVar8 = iVar7 + iVar5;
  if (iVar8 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = CsrPmemAlloc(iVar8 + 1);
    if (param_1 != 0) {
      CsrUtf8StrNCpy(iVar6,param_1,iVar2);
    }
    if (param_2 != 0) {
      CsrUtf8StrNCpy(iVar6 + iVar2,param_2,iVar3);
    }
    if (param_3 != 0) {
      CsrUtf8StrNCpy(iVar3 + iVar2 + iVar6,param_3,iVar4);
    }
    if (param_4 != 0) {
      CsrUtf8StrNCpy(iVar7 + iVar6,param_4,iVar5);
    }
    *(undefined1 *)(iVar6 + iVar8) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
  return;
}
