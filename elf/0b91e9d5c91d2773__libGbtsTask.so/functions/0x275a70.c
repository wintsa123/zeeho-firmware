// 功能：实现 L2CA_DataReadInd：查询、读取或获取所需数据；调用 CsrPmemAlloc、CIDME_RegistrationContext、L2CA_PutMessage、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_DataReadInd
// 地址：0x275a70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_DataReadInd(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                     undefined4 *param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
  uVar1 = *(undefined2 *)(param_1 + 0x26);
  *puVar4 = 0x54c;
  uVar3 = *(undefined2 *)(param_1 + 8);
  puVar4[1] = uVar1;
  puVar4[2] = uVar3;
  uVar3 = CIDME_RegistrationContext(param_1);
  uVar1 = *(undefined2 *)(param_1 + 0x28);
  *(undefined4 *)(puVar4 + 6) = param_2;
  puVar4[3] = uVar3;
  puVar4[4] = uVar1;
  *(undefined4 *)(puVar4 + 8) = param_3;
  puVar4[10] = param_4;
  puVar4[5] = 0;
  if (param_5 == (undefined4 *)0x0) {
    if (iVar2 == __stack_chk_guard) {
      L2CA_PutMessage(puVar4[1],5,puVar4);
      return;
    }
  }
  else {
    *param_5 = puVar4;
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
