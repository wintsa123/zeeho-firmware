// 功能：实现 hid_menu_down：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail、FUN_00102b58，使用字符串 "%s"，并访问全局量 DAT_0047a838，根据条件分支处理。
// 名称：hid_menu_down
// 地址：0x104ce0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hid_menu_down(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (DAT_0047a838 == 0) {
    return;
  }
  iVar2 = ap_is_log_enable();
  iVar3 = 0;
  if ((iVar2 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    iVar3 = __android_log_print(4,&DAT_002fd634,"%s","hid_menu_down");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  FUN_00102b58(8,0);
  return;
}
