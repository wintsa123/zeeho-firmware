// 功能：实现 CsrBtHfCindHandler：处理相关业务逻辑；调用 CsrPmemAlloc、memcpy、CsrBtHfCindToCiev、CsrPmemFree、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHfCindHandler
// 地址：0x175b80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfCindHandler(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  char *pcVar5;
  size_t __n;
  undefined4 *puVar6;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*param_2 == '\r') {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    pcVar5 = param_2;
    do {
      pcVar5 = pcVar5 + 1;
      iVar4 = iVar4 + 1;
    } while (*pcVar5 != '\r');
  }
  if ((*(char *)(iVar2 + 0x12) == '\0') && (*(char *)(param_1 + 0x36) == '\0')) {
    if (*param_2 == '(') {
      puVar6 = (undefined4 *)(iVar2 + 0x24);
    }
    else {
      puVar6 = (undefined4 *)(iVar2 + 0x28);
      pvVar3 = (void *)CsrPmemAlloc(iVar4 + 1U);
      memcpy(pvVar3,param_2,iVar4 + 1U);
      CsrBtHfCindToCiev(param_1,pvVar3);
      CsrPmemFree(pvVar3);
    }
    __n = iVar4 + 1;
    CsrPmemFree(*puVar6);
    pvVar3 = (void *)CsrPmemAlloc(__n);
    *puVar6 = pvVar3;
    memset(pvVar3,0,__n);
    CsrStrNCpyZero(*puVar6,param_2,__n);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
