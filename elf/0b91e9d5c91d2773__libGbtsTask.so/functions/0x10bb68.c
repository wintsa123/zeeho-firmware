// 功能：实现 CsrBtAppAvrcpAppendString：设置、写入或发送数据；调用 CsrStrDup、strlen、CsrPmemAlloc、memset、stpcpy，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAppAvrcpAppendString
// 地址：0x10bb68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAppAvrcpAppendString(undefined4 *param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  void *__s;
  char *__dest;
  char *__dest_00;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  if ((param_1 != (undefined4 *)0x0 && param_2 != (char *)0x0) && (*param_2 != '\0')) {
    if ((char *)*param_1 == (char *)0x0) {
      uVar4 = CsrStrDup(param_2);
      *param_1 = uVar4;
    }
    else {
      sVar2 = strlen((char *)*param_1);
      sVar3 = strlen(param_2);
      __s = (void *)CsrPmemAlloc(sVar3 + sVar2 + 1);
      sVar2 = strlen((char *)*param_1);
      sVar3 = strlen(param_2);
      __dest = memset(__s,0,sVar2 + sVar3 + 1);
      __dest_00 = stpcpy(__dest,(char *)*param_1);
      strcpy(__dest_00,param_2);
      CsrPmemFree(*param_1);
      *param_1 = __dest;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
