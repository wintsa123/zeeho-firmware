// 功能：实现 att_wq_add：设置、写入或发送数据；调用 CsrPmemAlloc、memcpy、__stack_chk_fail，操作全局量 LAB_0027990c，根据条件分支处理，包含循环遍历。
// 名称：att_wq_add
// 地址：0x2798cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_wq_add(int param_1,undefined2 param_2,undefined2 param_3,size_t param_4,void *param_5)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  ushort uVar4;
  int iVar5;
  int *piVar6;

  iVar1 = __stack_chk_guard;
  uVar4 = 0;
  iVar5 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) == 0) {
    piVar6 = (int *)(param_1 + 0xc);
  }
  else {
    while( true ) {
      uVar4 = uVar4 + 1;
      if (*(int *)(iVar5 + 8) == 0) break;
      iVar5 = *(int *)(iVar5 + 8);
    }
    piVar6 = (int *)(iVar5 + 8);
    if (0x3f < uVar4) {
      uVar3 = 9;
      goto LAB_0027990c;
    }
  }
  puVar2 = (undefined2 *)CsrPmemAlloc(param_4 + 0x10);
  *(int *)(puVar2 + 4) = *piVar6;
  *piVar6 = (int)puVar2;
  *puVar2 = param_2;
  puVar2[1] = param_3;
  puVar2[2] = (short)param_4;
  memcpy(puVar2 + 6,param_5,param_4);
  uVar3 = 0;
LAB_0027990c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
