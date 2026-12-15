// 功能：实现 L2CA_ConnectReq：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：L2CA_ConnectReq
// 地址：0x284f20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_ConnectReq(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                    undefined4 *param_5)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x18);
  puVar2 = memset(__s,0,0x18);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","L2CA_ConnectReq");
  }
  *puVar2 = 0x5f3;
  uVar4 = param_1[1];
  *(undefined4 *)(puVar2 + 2) = *param_1;
  *(undefined4 *)(puVar2 + 4) = uVar4;
  puVar2[6] = param_3;
  puVar2[1] = param_2;
  puVar2[7] = param_4;
  if (param_5 != (undefined4 *)0x0) {
    *(undefined4 *)(puVar2 + 9) = *param_5;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(L2CAP_IFACEQUEUE,5,puVar2);
  return;
}
