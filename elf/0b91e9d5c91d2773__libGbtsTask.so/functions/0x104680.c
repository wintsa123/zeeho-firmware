// 功能：实现 hidd_sendkey：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memset，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hidd_sendkey
// 地址：0x104680
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidd_sendkey(void *param_1,size_t param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined2 *puVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","hidd_sendkey");
  }
  pvVar3 = (void *)CsrPmemAlloc(param_2 + 1);
  pvVar3 = memset(pvVar3,0,param_2 + 1);
  memcpy(pvVar3,param_1,param_2);
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)(puVar4 + 1) = 0;
  *(undefined1 *)((int)puVar4 + 3) = 0;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar4 + 2) = 0;
  *(undefined1 *)((int)puVar4 + 5) = 0;
  *(undefined1 *)(puVar4 + 3) = 0;
  *(undefined1 *)((int)puVar4 + 7) = 0;
  *(undefined1 *)(puVar4 + 4) = 0;
  *(undefined1 *)((int)puVar4 + 9) = 0;
  *(undefined1 *)(puVar4 + 5) = 0;
  *(undefined1 *)((int)puVar4 + 0xb) = 0;
  *(void **)(puVar4 + 4) = pvVar3;
  puVar4[2] = (short)param_2;
  *puVar4 = 3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar4);
  return;
}
