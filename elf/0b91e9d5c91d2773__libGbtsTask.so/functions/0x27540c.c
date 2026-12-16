// 功能：实现 L2CA_ConnectCfm：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、L2CAUTO_HandleL2ca、L2CA_PutMessage、L2CA_FreePrimitive，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_ConnectCfm
// 地址：0x27540c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_ConnectCfm(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                    undefined4 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x20);
  puVar2 = memset(__s,0,0x20);
  puVar2[1] = param_3;
  puVar2[2] = (short)param_2;
  puVar2[4] = param_6;
  puVar2[3] = param_7;
  puVar2[10] = (short)param_4;
  *(undefined4 *)(puVar2 + 0xc) = param_5;
  *puVar2 = 0x5fa;
  uVar4 = param_1[1];
  *(undefined4 *)(puVar2 + 6) = *param_1;
  *(undefined4 *)(puVar2 + 8) = uVar4;
  iVar3 = L2CAUTO_HandleL2ca(param_2,param_1,param_4,0,puVar2);
  if (iVar3 == 0) {
    if (iVar1 == __stack_chk_guard) {
      L2CA_PutMessage(puVar2[1],5,puVar2);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    L2CA_FreePrimitive(puVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
