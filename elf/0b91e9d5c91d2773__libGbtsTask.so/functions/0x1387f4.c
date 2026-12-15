// 功能：实现 pbap_set_pac_max_obex_packet_size：检查条件或比较数据并返回判断结果；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "err:set pac max packet size is overflow!!"，并访问全局量 DAT_0046db00，根据条件分支处理。
// 名称：pbap_set_pac_max_obex_packet_size
// 地址：0x1387f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pbap_set_pac_max_obex_packet_size(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 < 0x100) {
    DAT_0046db00 = param_1;
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"err:set pac max packet size is overflow!!");
        return;
      }
      goto LAB_00138846;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00138846:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
