// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "ignore remote supportedRepository no SIM"，并访问全局量 LAB_00151c6a，根据条件分支处理。
// 名称：FUN_00151c28
// 地址：0x151c28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00151c28(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (param_2 == 0xffff) {
LAB_00151c6a:
    uVar2 = 0;
  }
  else {
    if (param_2 >> 8 == 6) {
      if ((param_1 & 8) == 0) goto LAB_00151c6a;
    }
    else if ((param_2 >> 8 == 7) && ((param_1 & 4) == 0)) {
      uVar2 = 0;
      goto LAB_00151c54;
    }
    if (((((int)(param_2 << 0x1f) < 0) && (-1 < (int)(param_1 << 0x1e))) &&
        (iVar3 = ap_is_log_enable(), iVar3 != 0)) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"ignore remote supportedRepository no SIM");
    }
    uVar2 = 1;
  }
LAB_00151c54:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
