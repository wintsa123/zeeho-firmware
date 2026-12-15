// 功能：实现 dm_acl_write_scan_enable_req：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail、FUN_002626f4，使用字符串 "DM_ACL_UNSET:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_acl_write_scan_enable_req
// 地址：0x26393c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_write_scan_enable_req(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"DM_ACL_UNSET:0x%x",0xc);
  }
  uVar3 = (uint)*(byte *)(param_1 + 4);
  DAT_0047f360 = DAT_0047f360 & 0xfff3;
  if ((int)(uVar3 << 0x1f) < 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"DM_ACL_SET:0x%x");
    }
    uVar3 = (uint)*(byte *)(param_1 + 4);
    DAT_0047f360 = DAT_0047f360 | 4;
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"DM_ACL_SET:0x%x",8);
    }
    DAT_0047f360 = DAT_0047f360 | 8;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_002626f4(3);
  return;
}
