// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001460e、printf、android::Mutex::Autolock::~Autolock，使用字符串 "PID : %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000144f2
// 地址：0x144f2
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_000144f2(int *param_1)

{
  uint uVar1;
  uint uVar2;
  Autolock aAStack_10 [4];
  uint local_c;

  FUN_0001460e(aAStack_10,param_1 + 7);
  local_c = param_1[6];
  printf("PID : %d\n",*param_1);
  do {
    if (param_1[local_c * 9 + 0x17] != 0) {
      printf("anon:%d, mapped:%d\n",param_1[local_c * 9 + 0x17],param_1[local_c * 9 + 0x18]);
    }
    uVar1 = -(local_c + 1);
    local_c = local_c + 1 & 0x1f;
    if (-1 < (int)uVar1) {
      local_c = -(uVar1 & 0x1f);
    }
    uVar1 = -param_1[6];
    uVar2 = param_1[6] & 0x1f;
    if (-1 < (int)uVar1) {
      uVar2 = -(uVar1 & 0x1f);
    }
  } while (local_c != uVar2);
  android::Mutex::Autolock::~Autolock(aAStack_10);
  return;
}
