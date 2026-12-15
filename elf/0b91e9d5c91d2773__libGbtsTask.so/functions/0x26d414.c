// 功能：实现 CH_AbortCfm：处理异常、断言或终止执行流程；调用 CsrPmemAlloc、memset、__stack_chk_fail、CIDME_RegistrationContext、L2CA_PutMessage，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CH_AbortCfm
// 地址：0x26d414
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_AbortCfm(int param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  void *__s;
  undefined2 *puVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  if (param_2 == (int *)0x0) {
    puVar4 = (undefined2 *)0x0;
  }
  else {
    iVar5 = *param_2;
    if (*param_2 != 0) {
      while (*(int *)(iVar5 + 0x14) != 0) {
        iVar5 = *(int *)(iVar5 + 0x14);
      }
      param_2 = (int *)(iVar5 + 0x14);
    }
    __s = (void *)CsrPmemAlloc(0x18);
    puVar4 = memset(__s,0,0x18);
    *param_2 = (int)puVar4;
  }
  iVar5 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (puVar4 == (undefined2 *)0x0) {
    puVar4 = (undefined2 *)CsrPmemAlloc(10);
    uVar1 = *(undefined2 *)(param_1 + 0x26);
    uVar3 = *(undefined2 *)(param_1 + 8);
    *puVar4 = 0x55a;
    puVar4[1] = uVar1;
    puVar4[2] = uVar3;
    uVar3 = CIDME_RegistrationContext(param_1);
    iVar2 = __stack_chk_guard;
    uVar1 = *(undefined2 *)(param_1 + 0x28);
    puVar4[3] = uVar3;
    puVar4[4] = uVar1;
    if (iVar5 == iVar2) {
      L2CA_PutMessage(puVar4[1],5,puVar4);
      return;
    }
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x26);
    uVar3 = *(undefined2 *)(param_1 + 8);
    *puVar4 = 0x55a;
    puVar4[1] = uVar1;
    puVar4[2] = uVar3;
    uVar3 = CIDME_RegistrationContext();
    iVar2 = __stack_chk_guard;
    uVar1 = *(undefined2 *)(param_1 + 0x28);
    puVar4[3] = uVar3;
    puVar4[4] = uVar1;
    if (iVar5 == iVar2) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
