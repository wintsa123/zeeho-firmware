// 功能：实现 AUDIF_SoundEffectCmd：处理相关业务逻辑；调用 PerformanceChecker::PerformanceChecker、memset、IPC_FunctionCall、audioPrint、exit，使用字符串 "spaudif_8388/auddrv_linux.cpp"，根据条件分支处理，返回处理结果。
// 名称：AUDIF_SoundEffectCmd
// 地址：0x28334
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AUDIF_SoundEffectCmd(unsigned int, void*, void*) */

undefined4 AUDIF_SoundEffectCmd(uint param_1,void *param_2,void *param_3)

{
  undefined4 uVar1;
  int iVar2;
  PerformanceChecker aPStack_218 [24];
  undefined4 local_200;
  undefined4 local_1fc;
  uint local_1f8;
  void *local_1f4;
  void *local_1f0;
  undefined4 local_1ec;

  PerformanceChecker::PerformanceChecker
            (aPStack_218,"spaudif_8388/auddrv_linux.cpp","AUDIF_SoundEffectCmd",0x18c,10,(char *)0x0
            );
  memset(&local_200,0,0x1e0);
  local_200 = 3;
  local_1f8 = param_1;
  local_1f4 = param_2;
  local_1f0 = param_3;
  iVar2 = IPC_FunctionCall(5,&local_200,0x1e0);
  if (iVar2 < 0) {
    local_1fc = 0xffffffeb;
  }
  uVar1 = local_1fc;
  if ((param_1 - 1 < 10) && ((1 << (param_1 - 1 & 0xff) & 0x313U) != 0)) {
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_SoundEffectCmd",
                 0x1a4,"NULL != param2\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    *(undefined4 *)param_3 = local_1ec;
  }
  PerformanceChecker::~PerformanceChecker(aPStack_218);
  return uVar1;
}
