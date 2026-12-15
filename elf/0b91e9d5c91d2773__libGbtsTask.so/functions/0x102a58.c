// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、valid、Record，使用字符串 "Entry %i:"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_00102a58
// 地址：0x102a58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00102a58(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = 0;
  do {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Entry %i: ",iVar3);
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"valid (%i), ",*(undefined1 *)(param_1 + 0x348));
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Primary Record (%i) ",*(undefined1 *)(param_1 + 0x349));
    }
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 8;
  } while (iVar3 != 5);
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
