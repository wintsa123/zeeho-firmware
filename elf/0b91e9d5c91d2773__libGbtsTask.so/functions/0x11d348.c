// 功能：实现 a2dp_update_disconnectind_except：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、ap_send_a2dp_disconnected、__stack_chk_fail，使用字符串 "%s,av stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：a2dp_update_disconnectind_except
// 地址：0x11d348
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void a2dp_update_disconnectind_except(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = Av2Instance + 0x110;
  iVar4 = Av2Instance + 0x128;
  iVar2 = Av2Instance;
  if (Av2Instance == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"%s,av stack not start",
                            "a2dp_update_disconnectind_except");
        return;
      }
      goto LAB_0011d3ba;
    }
  }
  else {
    do {
      if (*(char *)(iVar2 + 0x25) != '\0') {
        ap_send_a2dp_disconnected(iVar3);
      }
      iVar3 = iVar3 + 8;
      iVar2 = iVar2 + 0x30;
    } while (iVar3 != iVar4);
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0011d3ba:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
