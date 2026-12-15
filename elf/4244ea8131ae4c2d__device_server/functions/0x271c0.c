// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 inotify_rm_watch、android::VectorImpl::clear、close、FUN_000270a4、android::Thread::~Thread，操作全局量 PTR_FUN_00027260_1_00042d10、PTR_LAB_00027278_1_00042d40，根据条件分支处理，包含循环遍历。
// 名称：FUN_000271c0
// 地址：0x271c0
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_000271c0(int *param_1,int param_2,int *param_3)

{
  undefined **ppuVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  int iVar5;

  if (param_2 == 0) {
    ppuVar3 = (undefined **)*param_3;
  }
  else {
    ppuVar3 = &PTR_FUN_00027260_1_00042d10;
  }
  *param_1 = (int)ppuVar3;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[1];
    puVar4 = ppuVar3[-3];
  }
  else {
    puVar4 = (undefined *)0x20;
    ppuVar1 = &PTR_LAB_00027278_1_00042d40;
  }
  *(undefined ***)((int)param_1 + (int)puVar4) = ppuVar1;
  if (param_2 == 0) {
    ppuVar3 = (undefined **)param_3[2];
    iVar2 = *(int *)(*param_1 + -0x10);
  }
  else {
    iVar2 = 0x84;
    ppuVar3 = &PTR_LAB_00027268_1_00042d74;
  }
  iVar5 = param_1[4];
  *(undefined ***)((int)param_1 + iVar2) = ppuVar3;
  for (iVar2 = 0; iVar2 != iVar5; iVar2 = iVar2 + 1) {
    inotify_rm_watch(param_1[1],*(int *)(param_1[3] + iVar2 * 8));
  }
  android::VectorImpl::clear();
  close(param_1[1]);
  FUN_000270a4(param_1 + 2);
  if (param_2 << 0x1e < 0) {
    android::Thread::~Thread((Thread *)(param_1 + 8));
    android::RefBase::~RefBase((RefBase *)(param_1 + 0x21));
  }
  return param_1;
}
