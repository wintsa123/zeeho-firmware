// 功能：实现 AUDIF_ResetDsp：清理、释放相关资源或注销对象；调用 PerformanceChecker::PerformanceChecker、memset、IPC_FunctionCall、PerformanceChecker::~PerformanceChecker，使用字符串 "spaudif_8388/auddrv_linux.cpp"，根据条件分支处理，返回处理结果。
// 名称：AUDIF_ResetDsp
// 地址：0x27ccc
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AUDIF_ResetDsp() */

undefined4 * AUDIF_ResetDsp(void)

{
  int iVar1;
  undefined4 *extraout_r3;
  undefined4 *puVar2;
  PerformanceChecker aPStack_208 [24];
  undefined4 local_1f0;
  undefined4 *local_1ec;

  PerformanceChecker::PerformanceChecker
            (aPStack_208,"spaudif_8388/auddrv_linux.cpp","AUDIF_ResetDsp",0x90,10,(char *)0x0);
  memset(&local_1f0,0,0x1e0);
  local_1f0 = 1;
  iVar1 = IPC_FunctionCall(5,&local_1f0,0x1e0);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)0xffffffeb;
    local_1ec = &local_1f0;
  }
  else {
    puVar2 = extraout_r3;
  }
  if (iVar1 < 0) {
    local_1ec[1] = puVar2;
    local_1ec = puVar2;
  }
  PerformanceChecker::~PerformanceChecker(aPStack_208);
  return local_1ec;
}
