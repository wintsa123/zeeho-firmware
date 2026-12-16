// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023b80，使用字符串 "Unsupported real kind during IO"，并访问全局量 LAB_00092b48，根据条件分支处理。
// 名称：FUN_00092ad4
// 地址：0x92ad4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00092ad4(undefined4 param_1,undefined4 *param_2,char *param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = *param_3;
  if (cVar1 == '+') {
    cVar1 = param_3[1];
  }
  else if (cVar1 == '-') {
    if (param_4 == 4) {
      if (param_3[1] == 'i') {
        uVar2 = 0xff800000;
      }
      else {
        uVar2 = 0xffc00000;
      }
      goto LAB_00092b48;
    }
    if (param_4 != 8) goto LAB_00092b6c;
    if (param_3[1] == 'i') {
      uVar2 = 0xfff00000;
    }
    else {
      uVar2 = 0xfff80000;
    }
    goto LAB_00092af8;
  }
  if (param_4 == 4) {
    if (cVar1 == 'i') {
      uVar2 = 0x7f800000;
    }
    else {
      uVar2 = 0x7fc00000;
    }
LAB_00092b48:
    *param_2 = uVar2;
    return 0;
  }
  if (param_4 != 8) {
LAB_00092b6c:
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(param_1,"Unsupported real kind during IO");
  }
  if (cVar1 == 'i') {
    uVar2 = 0x7ff00000;
  }
  else {
    uVar2 = 0x7ff80000;
  }
LAB_00092af8:
  *param_2 = 0;
  param_2[1] = uVar2;
  return 0;
}
