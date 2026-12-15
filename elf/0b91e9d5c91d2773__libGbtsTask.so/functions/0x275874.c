// 功能：实现 L2CA_MtuViolationInd：处理相关业务逻辑；调用 CsrPmemAlloc、CIDME_RegistrationContext、__stack_chk_fail、L2CA_PutMessage，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_MtuViolationInd
// 地址：0x275874
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_MtuViolationInd(int param_1,undefined1 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;

  iVar2 = __stack_chk_guard;
  puVar5 = (undefined2 *)CsrPmemAlloc(0xe);
  *(undefined1 *)(puVar5 + 1) = 0;
  *(undefined1 *)((int)puVar5 + 3) = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  *(undefined1 *)((int)puVar5 + 5) = 0;
  *(undefined1 *)(puVar5 + 3) = 0;
  *(undefined1 *)((int)puVar5 + 7) = 0;
  *(undefined1 *)(puVar5 + 4) = 0;
  *(undefined1 *)((int)puVar5 + 9) = 0;
  *(undefined1 *)(puVar5 + 5) = 0;
  *(undefined1 *)((int)puVar5 + 0xb) = 0;
  *(undefined1 *)(puVar5 + 6) = 0;
  *(undefined1 *)((int)puVar5 + 0xd) = 0;
  uVar1 = *(undefined2 *)(param_1 + 0x26);
  uVar4 = *(undefined2 *)(param_1 + 8);
  *puVar5 = 0x555;
  puVar5[1] = uVar1;
  puVar5[2] = uVar4;
  uVar4 = CIDME_RegistrationContext(param_1);
  iVar3 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(param_1 + 0x28);
  *(undefined1 *)(puVar5 + 5) = param_2;
  puVar5[3] = uVar4;
  puVar5[4] = uVar1;
  puVar5[6] = param_3;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  L2CA_PutMessage(puVar5[1],5,puVar5);
  return;
}
