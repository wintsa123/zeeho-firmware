// 功能：实现 att_debug_ind：输出日志或调试信息；调用 block、CsrPmemAlloc、strlen、CsrMemDup、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_debug_ind
// 地址：0x27c698
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00279316) */

void att_debug_ind(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  size_t sVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar2 + 1) = 0;
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *(undefined1 *)(puVar2 + 3) = 0;
  *(undefined1 *)((int)puVar2 + 7) = 0;
  *puVar2 = 0x998;
  if (param_3 == 0) {
    sVar3 = strlen(param_2);
    puVar2[1] = (short)sVar3;
    iVar4 = CsrMemDup(param_2);
    *(int *)(puVar2 + 2) = iVar4;
  }
  else {
    puVar2[1] = (short)param_3;
    iVar4 = CsrMemDup(param_2,param_3);
    *(int *)(puVar2 + 2) = iVar4;
  }
  if (iVar4 == 0) {
    puVar2[1] = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut();
  return;
}
