// 功能：实现 Send_SDS_UnRegister_Cfm：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：Send_SDS_UnRegister_Cfm
// 地址：0x257080
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Send_SDS_UnRegister_Cfm(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x10);
  puVar3 = memset(__s,0,0x10);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 4) = param_1;
  puVar3[1] = (short)param_3;
  puVar3[6] = param_2;
  *puVar3 = 0x841;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_3,7,puVar3);
  return;
}
