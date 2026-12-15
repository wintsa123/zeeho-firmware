// 功能：实现 L2CA_UnmapFixedCidInd：处理相关业务逻辑；调用 CsrPmemAlloc、memset、CIDME_RegistrationContext、__stack_chk_fail、L2CA_PutMessage，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_UnmapFixedCidInd
// 地址：0x275d1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_UnmapFixedCidInd(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  void *__s;
  undefined2 *puVar5;

  iVar2 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x10);
  puVar5 = memset(__s,0,0x10);
  uVar1 = *(undefined2 *)(param_1 + 0x26);
  uVar4 = *(undefined2 *)(param_1 + 8);
  *puVar5 = 0x559;
  puVar5[1] = uVar1;
  puVar5[2] = uVar4;
  uVar4 = CIDME_RegistrationContext(param_1);
  iVar3 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(param_1 + 0x28);
  *(undefined4 *)(puVar5 + 6) = param_2;
  puVar5[3] = uVar4;
  puVar5[4] = uVar1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  L2CA_PutMessage(puVar5[1],5,puVar5);
  return;
}
