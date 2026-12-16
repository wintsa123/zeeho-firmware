// 功能：实现 L2CA_DisconnectCfm：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、memset、CIDME_RegistrationContext、L2CAUTO_HandleL2ca、L2CA_PutMessage，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_DisconnectCfm
// 地址：0x2756bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_DisconnectCfm(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  void *__s;
  undefined2 *puVar5;
  int iVar6;

  iVar3 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x10);
  puVar5 = memset(__s,0,0x10);
  uVar1 = *(undefined2 *)(param_1 + 0x26);
  uVar2 = *(undefined2 *)(param_1 + 8);
  *puVar5 = 0x544;
  puVar5[1] = uVar1;
  *(undefined4 *)(puVar5 + 6) = param_2;
  puVar5[2] = uVar2;
  uVar4 = CIDME_RegistrationContext(param_1);
  uVar1 = *(undefined2 *)(param_1 + 0x28);
  uVar2 = *(undefined2 *)(param_1 + 8);
  puVar5[3] = uVar4;
  puVar5[4] = uVar1;
  iVar6 = L2CAUTO_HandleL2ca(uVar2,0,0,0,puVar5);
  if (iVar6 == 0) {
    if (iVar3 == __stack_chk_guard) {
      L2CA_PutMessage(puVar5[1],5,puVar5);
      return;
    }
  }
  else if (iVar3 == __stack_chk_guard) {
    L2CA_FreePrimitive(puVar5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
