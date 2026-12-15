// 功能：实现 attlib_access_rsp：处理相关业务逻辑；调用 CsrPmemAlloc、memset、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s result:0x%x,size_value:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：attlib_access_rsp
// 地址：0x285e70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void attlib_access_rsp(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
                      undefined2 param_5,undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x10);
  puVar2 = memset(__s,0,0x10);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s result:0x%x,size_value:%d","attlib_access_rsp",param_4,
                        param_5);
  }
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  puVar2[4] = (short)param_4;
  puVar2[5] = param_5;
  *(undefined4 *)(puVar2 + 6) = param_6;
  *puVar2 = 0x915;
  if (param_7 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(ATT_IFACEQUEUE,0x12,puVar2);
      return;
    }
  }
  else {
    *param_7 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
