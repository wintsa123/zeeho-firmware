// 功能：实现 CsrStateEventExceptionWithInfo：处理相关业务逻辑；调用 CsrGetBaseName、CsrSnprintf、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "UNKNOWN"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrStateEventExceptionWithInfo
// 地址：0x294cd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrStateEventExceptionWithInfo
               (char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_424 [1024];
  int local_24;

  local_24 = __stack_chk_guard;
  uVar1 = CsrGetBaseName(param_5);
  if (param_1 == (char *)0x0) {
    param_1 = "UNKNOWN";
  }
  CsrSnprintf(auStack_424,0x400,
              "[%s:%u] State Event Exception: Task=%s, State=0x%x, EventClass=0x%x, Type=0x%x",uVar1
              ,param_6,param_1,param_4,param_2,param_3);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_002fd634,"%s\n",auStack_424);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
