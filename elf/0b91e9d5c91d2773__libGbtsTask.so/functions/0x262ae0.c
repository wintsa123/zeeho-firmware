// 功能：实现 dm_acl_reset_con_flags：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "DM_ACL_UNSET:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_acl_reset_con_flags
// 地址：0x262ae0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_reset_con_flags(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"DM_ACL_UNSET:0x%x",0xf);
  }
  DAT_0047f360 = DAT_0047f360 & 0xfff0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
