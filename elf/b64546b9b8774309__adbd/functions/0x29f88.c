// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029df8、memcpy、FUN_0002b000，操作全局量 DAT_000e4c38、DAT_000e2694，根据条件分支处理，返回处理结果。
// 名称：FUN_00029f88
// 地址：0x29f88
// 组件：adbd
// 反编译器：Ghidra 12.2

void * FUN_00029f88(void *param_1,size_t param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  void *__dest;

  if (param_1 == (void *)0x0) {
    __dest = (void *)FUN_00029df8(param_3,param_4,param_5);
  }
  else if (param_3 < 1) {
    __dest = (void *)0x0;
  }
  else {
    if (DAT_000e4c38 != (code *)0x0) {
      (*DAT_000e4c38)(param_1,0,param_3,param_4,param_5,0);
    }
    __dest = (void *)(*DAT_000e2694)(param_3,param_4,param_5);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,param_2);
      FUN_0002b000(param_1,param_2);
      (*DAT_000e26a0)(param_1);
    }
    if (DAT_000e4c38 != (code *)0x0) {
      (*DAT_000e4c38)(param_1,__dest,param_3,param_4,param_5,1);
    }
  }
  return __dest;
}
