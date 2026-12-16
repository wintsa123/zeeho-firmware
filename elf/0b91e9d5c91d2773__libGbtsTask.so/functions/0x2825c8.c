// 功能：实现 RfcRegisterReqSend：初始化、分配或创建对象并建立所需关联；调用 rfc_register_req、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，操作全局量 DAT_002fd634，根据条件分支处理。
// 名称：RfcRegisterReqSend
// 地址：0x2825c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void RfcRegisterReqSend(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  rfc_register_req();
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x31f650,param_1,param_4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
