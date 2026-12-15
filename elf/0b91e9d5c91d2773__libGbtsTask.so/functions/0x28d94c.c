// 功能：实现 CsrBtUtilSdrRemoveNonSuccessStatusEntries：清理、释放相关资源或注销对象；调用 CsrBtUtilBllGetNofEntriesEx、FUN_0028c928、CsrBtUtilBllFreeLinkedListEntryEx、__stack_chk_fail，操作全局量 LAB_0028d9ca，根据条件分支处理，包含循环遍历。
// 名称：CsrBtUtilSdrRemoveNonSuccessStatusEntries
// 地址：0x28d94c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrRemoveNonSuccessStatusEntries(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short local_3a;
  undefined1 auStack_38 [2];
  undefined1 auStack_36 [2];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = CsrBtUtilBllGetNofEntriesEx();
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      while( true ) {
        iVar2 = FUN_0028c928(param_1,iVar3,2,auStack_34,auStack_30,&local_3a,auStack_38,auStack_36);
        if ((iVar2 != 1) || (local_3a == 0)) break;
        iVar1 = iVar1 + -1;
        param_1 = CsrBtUtilBllFreeLinkedListEntryEx(param_1,iVar3,CsrBtUtilBllPfreeWrapper);
        if (iVar1 <= iVar3) goto LAB_0028d9ca;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
LAB_0028d9ca:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
