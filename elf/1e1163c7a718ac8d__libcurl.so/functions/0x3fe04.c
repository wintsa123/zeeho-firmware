// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、SBORROW4、poll，根据条件分支处理，返回处理结果。
// 名称：FUN_0003fe04
// 地址：0x3fe04
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fe04(uint param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (param_1 != 0 || param_2 != 0) {
    if (param_2 < 0) {
      piVar2 = __errno_location();
      *piVar2 = 0x16;
      return 0xffffffff;
    }
    if ((int)(-(uint)(0x7fffffff < param_1) - param_2) < 0 !=
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x7fffffff < param_1)))) {
      param_1 = 0x7fffffff;
    }
    iVar1 = poll((pollfd *)0x0,0,param_1);
    if (iVar1 != 0) {
      if (iVar1 != -1) {
        return 0xffffffff;
      }
      piVar2 = __errno_location();
      if (*piVar2 != 4) {
        return 0xffffffff;
      }
    }
  }
  return 0;
}
