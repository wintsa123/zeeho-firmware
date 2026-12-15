// 功能：实现 CsrFileOpen：初始化、分配或创建对象并建立所需关联；调用 FUN_00291d6c、CsrPmemAlloc、open、ap_is_log_enable、get_log_level，使用字符串 "open fail %s:%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrFileOpen
// 地址：0x291fa8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrFileOpen(undefined4 *param_1,char *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  iVar1 = __stack_chk_guard;
  if ((param_3 & 0x10) == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0x400;
  }
  if ((param_3 & 8) == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 2;
  }
  if ((param_3 & 1) == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0x40;
  }
  if ((param_3 & 0x20) == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0x200;
  }
  if ((param_3 & 0x40) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0x80;
  }
  uVar2 = FUN_00291d6c(param_4);
  piVar3 = (int *)CsrPmemAlloc(4);
  iVar4 = open(param_2,(param_3 & 7) >> 2 | uVar12 | uVar9 | uVar10 | uVar11 | uVar8,uVar2);
  if (iVar4 < 0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      piVar6 = __errno_location();
      pcVar7 = strerror(*piVar6);
      __android_log_print(6,&DAT_002fd634,"open fail %s:%s",param_2,pcVar7);
    }
    CsrPmemFree(piVar3);
    uVar2 = 0;
    *param_1 = 0;
    if (iVar4 == -1) {
      piVar3 = __errno_location();
      iVar4 = *piVar3;
      if (iVar4 == 0xd) {
        uVar2 = 5;
      }
      else if (iVar4 == 0x11) {
        uVar2 = 6;
      }
      else if (iVar4 == 2) {
        uVar2 = 4;
      }
      else {
        uVar2 = 1;
      }
    }
  }
  else {
    uVar2 = 0;
    *piVar3 = iVar4;
    *param_1 = piVar3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
