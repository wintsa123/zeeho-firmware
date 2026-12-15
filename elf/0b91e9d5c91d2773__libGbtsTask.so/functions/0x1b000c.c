// 功能：实现 CsrBtCmDmBnepModeSettingsReq_struct：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmBnepModeSettingsReq_struct
// 地址：0x1b000c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmBnepModeSettingsReq_struct
               (undefined2 param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x1c);
  puVar3[1] = param_1;
  *puVar3 = 0x36;
  if (param_3 == 0) {
    *(undefined4 *)(puVar3 + 6) = 0;
    *(undefined1 *)(puVar3 + 8) = 0;
  }
  else {
    *(int *)(puVar3 + 6) = param_3;
    *(undefined1 *)(puVar3 + 8) = 1;
  }
  if (param_2 == 0) {
    *(undefined4 *)(puVar3 + 2) = 0;
    *(undefined1 *)(puVar3 + 4) = 0;
  }
  else {
    *(int *)(puVar3 + 2) = param_2;
    *(undefined1 *)(puVar3 + 4) = 1;
  }
  if (param_4 == 0) {
    *(undefined4 *)(puVar3 + 10) = 0;
    *(undefined1 *)(puVar3 + 0xc) = 0;
  }
  else {
    *(int *)(puVar3 + 10) = param_4;
    *(undefined1 *)(puVar3 + 0xc) = 1;
  }
  iVar2 = __stack_chk_guard;
  *(undefined1 *)((int)puVar3 + 0x19) = param_5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  return;
}
