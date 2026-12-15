// 功能：实现 CsrBtHiddCmRegisterInitHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtCml2caRegisterReq_struct、CsrBtCmPutMessageDownstream、FUN_0014be58、CsrGeneralExceptionWithInfo、__stack_chk_fail，使用字符串 "Unknown PSM"，并访问全局量 DAT_0030255c，根据条件分支处理。
// 名称：CsrBtHiddCmRegisterInitHandler
// 地址：0x14c6fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddCmRegisterInitHandler(undefined4 *param_1)

{
  short sVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  sVar1 = ((undefined2 *)*param_1)[1];
  if (sVar1 == 0x11) {
    CsrBtCml2caRegisterReq_struct(*(undefined2 *)((int)param_1 + 0xe),0x13,1,0,0);
    if (iVar2 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
  else {
    if (sVar1 == 0x13) {
      param_1[0x21] = 1;
      FUN_0014be58();
      return;
    }
    CsrGeneralExceptionWithInfo
              (&DAT_0030255c,*(undefined2 *)(param_1 + 0x21),*(undefined2 *)*param_1,"Unknown PSM",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/device/code/csr_bt_hidd_sef.c"
               ,0x2a7);
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
