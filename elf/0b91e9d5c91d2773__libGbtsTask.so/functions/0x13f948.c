// 功能：实现 CsrBtScAppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、handleScPrim、ap_is_log_enable、get_log_level、__android_log_print，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScAppHandler
// 地址：0x13f948
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScAppHandler(int *param_1)

{
  int iVar1;
  short local_1a;
  undefined4 local_18;
  int local_14;

  iVar1 = *param_1;
  local_18 = 0;
  local_14 = __stack_chk_guard;
  local_1a = 0;
  CsrSchedMessageGet(&local_1a,&local_18);
  *(undefined4 *)(iVar1 + 0x74) = local_18;
  if (local_1a == 0x102) {
    handleScPrim(iVar1);
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,0x2fe2d0,local_1a);
    }
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
