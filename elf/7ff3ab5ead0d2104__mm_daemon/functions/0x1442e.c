// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001460e、memcpy、android::Mutex::Autolock::~Autolock，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001442e
// 地址：0x1442e
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_0001442e(int param_1,void *param_2)

{
  uint uVar1;
  uint uVar2;
  Autolock aAStack_c [4];

  FUN_0001460e(aAStack_c,param_1 + 0x1c);
  memcpy((void *)(*(int *)(param_1 + 0x18) * 0x24 + 0x40 + param_1),param_2,0x24);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  uVar1 = -*(uint *)(param_1 + 0x18);
  uVar2 = *(uint *)(param_1 + 0x18) & 0x1f;
  if (-1 < (int)uVar1) {
    uVar2 = -(uVar1 & 0x1f);
  }
  *(uint *)(param_1 + 0x18) = uVar2;
  android::Mutex::Autolock::~Autolock(aAStack_c);
  return;
}
