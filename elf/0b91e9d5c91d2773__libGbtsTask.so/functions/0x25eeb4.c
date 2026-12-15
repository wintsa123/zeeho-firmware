// 功能：实现 dm_acl_set_link_policy：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail、FUN_0025e6c8，使用字符串 "%s link_policy:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_acl_set_link_policy
// 地址：0x25eeb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_set_link_policy(int param_1,ushort param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  param_2 = *(ushort *)(param_1 + 0xa8) & param_2;
  if (*(ushort *)(param_1 + 0xaa) == param_2) {
    return;
  }
  *(ushort *)(param_1 + 0xaa) = param_2;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s link_policy:0x%x","dm_acl_set_link_policy",param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_0025e6c8(param_1 + 0xc,param_2,2);
  return;
}
