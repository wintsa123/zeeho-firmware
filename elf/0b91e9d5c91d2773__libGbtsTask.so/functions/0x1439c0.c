// 功能：实现 spp_activate：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、memcmp、CsrBtSppAppStartActivate，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：spp_activate
// 地址：0x1439c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_activate(void *param_1)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s","spp_activate");
  }
  local_2c = 0x1110000;
  uStack_28 = 0x100000;
  uStack_24 = 0x80000080;
  uStack_20 = 0xfb349b5f;
  if ((param_1 == (void *)0x0) || (iVar1 = memcmp(param_1,&local_2c,0x10), iVar1 == 0)) {
    if (local_1c == __stack_chk_guard) {
      CsrBtSppAppStartActivate(0);
      return;
    }
  }
  else if (local_1c == __stack_chk_guard) {
    CsrBtSppAppStartActivateExt(param_1,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
