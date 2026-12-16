// 功能：实现 hfp_set_sco_support_msbc：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s %d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_set_sco_support_msbc
// 地址：0x12130c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_set_sco_support_msbc(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s %d","hfp_set_sco_support_msbc",param_1);
  }
  DAT_0047d2b0 = (undefined1)param_1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
