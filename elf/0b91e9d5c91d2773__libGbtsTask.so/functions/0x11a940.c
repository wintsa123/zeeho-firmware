// 功能：实现 toggleConnections：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "Toggled connections "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：toggleConnections
// 地址：0x11a940
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void toggleConnections(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x20) == '\x01') {
    uVar3 = *(byte *)(param_1 + 0x10) + 1;
    *(char *)(param_1 + 0x10) = (char)uVar3 + (char)(uVar3 / 3) * -3;
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(4,&DAT_002fd634,"Toggled connections\n");
        return;
      }
      goto LAB_0011a9ac;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0011a9ac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
