// 功能：发送 SetCmer。
// 名称：sendSetCmer
// 地址：0x17d130
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sendSetCmer(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)CsrPmemAlloc(0x10);
  if (param_2 == 0) {
    puVar7 = &DAT_00313f64;
  }
  else {
    puVar7 = &DAT_00313f50;
  }
  uVar3 = *puVar7;
  uVar4 = puVar7[2];
  uVar5 = puVar7[3];
  puVar2[1] = puVar7[1];
  *puVar2 = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  iVar6 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar6 + 0x88) == 0) {
    *(undefined4 *)(iVar6 + 0x88) = 6;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,0x10,puVar2);
  return;
}
