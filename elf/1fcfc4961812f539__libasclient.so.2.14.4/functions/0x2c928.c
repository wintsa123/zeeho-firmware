// 功能：构造 PerformanceChecker 对象。
// 名称：PerformanceChecker
// 地址：0x2c928
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* PerformanceChecker::PerformanceChecker(char const*, char const*, int, long, char const*) */

PerformanceChecker * __thiscall
PerformanceChecker::PerformanceChecker
          (PerformanceChecker *this,char *param_1,char *param_2,int param_3,long param_4,
          char *param_5)

{
  undefined4 uVar1;

  *(char **)this = param_1;
  *(char **)(this + 4) = param_2;
  *(int *)(this + 8) = param_3;
  *(long *)(this + 0xc) = param_4;
  uVar1 = AudioGetSysTimeMs();
  *(char **)(this + 0x14) = param_5;
  *(undefined4 *)(this + 0x10) = uVar1;
  return this;
}
