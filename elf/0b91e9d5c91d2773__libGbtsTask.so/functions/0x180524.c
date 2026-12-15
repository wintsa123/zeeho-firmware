// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、__stack_chk_fail，操作全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_00180524
// 地址：0x180524
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00180524(undefined2 *param_1,undefined2 *param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)((int)&__DT_PLTGOT + _FUN_00180594);
  iVar4 = *piVar5;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,FUN_00180594 + 0x180584);
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  *puVar3 = 0x8000;
  iVar2 = *piVar5;
  uVar1 = *param_2;
  puVar3[2] = param_3;
  puVar3[3] = param_4;
  puVar3[1] = uVar1;
  if (iVar4 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSppMessagePut(*param_1,puVar3);
  return;
}
