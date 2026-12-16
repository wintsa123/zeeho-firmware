// 功能：将调用转交给 SvcControl::exeStage。
// 名称：directStageReady
// 地址：0x159ec
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SystemStartupPrivate::directStageReady() */

void __thiscall SystemStartupPrivate::directStageReady(SystemStartupPrivate *this)

{
  SvcControl::exeStage(*(undefined4 *)(this + 4),2,0);
  return;
}
