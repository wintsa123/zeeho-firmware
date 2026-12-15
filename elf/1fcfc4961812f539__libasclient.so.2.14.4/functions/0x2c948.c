// 功能：析构 PerformanceChecker 对象。
// 名称：~PerformanceChecker
// 地址：0x2c948
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* PerformanceChecker::~PerformanceChecker() */

PerformanceChecker * __thiscall PerformanceChecker::~PerformanceChecker(PerformanceChecker *this)

{
  int iVar1;
  char *pcVar2;
  int iVar3;

  iVar1 = AudioGetSysTimeMs();
  if (*(int *)(this + 0x10) < iVar1) {
    iVar3 = *(int *)(this + 0xc);
    iVar1 = iVar1 - *(int *)(this + 0x10);
    if (iVar3 < iVar1 && 0 < iVar3) {
      pcVar2 = *(char **)(this + 0x14);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = "";
      }
      audioPrint("<2>[%s %s %s %d] WRN: ","","src/PerformanceChecker.cpp","~PerformanceChecker",0x1c
                 ,"%s:%s:%d, limit=%ldms, real=%ldms, %s\n",*(undefined4 *)this,
                 *(undefined4 *)(this + 4),*(undefined4 *)(this + 8),iVar3,iVar1,pcVar2);
    }
  }
  return this;
}
