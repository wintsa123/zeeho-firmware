// 功能：实现 CmnPrintDataArrayInHex：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "Length %i"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CmnPrintDataArrayInHex
// 地址：0x13d604
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CmnPrintDataArrayInHex(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
    __android_log_print(6,&DAT_002fd634,"Length %i",param_2);
  }
  if (param_2 != 0) {
    puVar4 = param_1 + (param_2 - 1U & 0xffff) + 1;
    do {
      while ((iVar3 = ap_is_log_enable(), iVar3 == 0 || (iVar3 = get_log_level(), iVar3 < 1))) {
        param_1 = param_1 + 1;
        if (param_1 == puVar4) goto LAB_0013d65e;
      }
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      __android_log_print(6,&DAT_002fd634,"0x%02x, ",uVar1);
    } while (param_1 != puVar4);
  }
LAB_0013d65e:
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    __android_log_print(6,&DAT_002fd634,"\n");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
