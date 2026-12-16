// 功能：实现 L2CA_GetInfoCfm：查询、读取或获取所需数据；调用 CsrPmemAlloc、memset、L2CAUTO_HandleL2ca、L2CA_PutMessage、L2CA_FreePrimitive，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_GetInfoCfm
// 地址：0x275bf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_GetInfoCfm(undefined2 param_1,undefined4 *param_2,undefined4 param_3,undefined2 param_4,
                    undefined4 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x1c,&__stack_chk_guard,&__DT_PLTGOT);
  puVar2 = memset(__s,0,0x1c);
  puVar2[1] = param_1;
  *(undefined4 *)(puVar2 + 10) = param_3;
  puVar2[7] = param_6;
  puVar2[6] = param_4;
  *(undefined4 *)(puVar2 + 8) = param_5;
  *puVar2 = 0x547;
  uVar4 = param_2[1];
  *(undefined4 *)(puVar2 + 2) = *param_2;
  *(undefined4 *)(puVar2 + 4) = uVar4;
  puVar2[0xc] = param_7;
  iVar3 = L2CAUTO_HandleL2ca(param_7,0,0,0,puVar2);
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
