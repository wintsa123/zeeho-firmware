// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rewind、fopen、coprocessor_movefromRt，使用字符串 "/etc/protocols"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011b14
// 地址：0x11b14
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011b14(undefined4 *param_1)

{
  FILE *pFVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((FILE *)*param_1 != (FILE *)0x0) {
    rewind((FILE *)*param_1);
    return 1;
  }
  pFVar1 = fopen("/etc/protocols","rce");
  *param_1 = pFVar1;
  if (pFVar1 != (FILE *)0x0) {
    return 1;
  }
  piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*piVar3 == 0xb) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
