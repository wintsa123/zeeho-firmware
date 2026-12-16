// 功能：实现 printOutHidData：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__android_log_print、Keyboard、Mouse，使用字符串 "Keyboard(%02x):"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：printOutHidData
// 地址：0x100e04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void printOutHidData(int param_1,uint param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar2 = __stack_chk_guard;
  if (*(char *)(param_1 + 1) == '\x01') {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
      uVar4 = 2;
    }
    else {
      uVar4 = 2;
      __android_log_print(6,&DAT_002fd634,"Keyboard(%02x): ",*(undefined1 *)(param_1 + 1));
    }
  }
  else if (*(char *)(param_1 + 1) == '\x02') {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
      uVar4 = 5;
    }
    else {
      uVar4 = 5;
      __android_log_print(6,&DAT_002fd634,"Mouse(%02x): buttons(%02x), X(%i), Y(%i) ",
                          *(undefined1 *)(param_1 + 1),*(undefined1 *)(param_1 + 2),
                          (int)*(char *)(param_1 + 3),(int)*(char *)(param_1 + 4));
    }
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 < param_2) {
    do {
      while ((iVar3 = ap_is_log_enable(), iVar3 != 0 && (iVar3 = get_log_level(), 0 < iVar3))) {
        puVar1 = (undefined1 *)(param_1 + uVar4);
        uVar4 = uVar4 + 1 & 0xffff;
        __android_log_print(6,&DAT_002fd634,"%02x ",*puVar1);
        if (uVar4 == param_2) goto LAB_00100e66;
      }
      uVar4 = uVar4 + 1 & 0xffff;
    } while (uVar4 != param_2);
  }
LAB_00100e66:
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    __android_log_print(6,&DAT_002fd634,"\n%d bytes received\n",param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
