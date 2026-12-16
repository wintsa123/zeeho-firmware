// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、android::BnMemoryHeap::BnMemoryHeap、open64、__errno_location、strerror，使用字符串 "MemoryHeapBase"，并访问全局量 DAT_00032900，根据条件分支处理。
// 名称：FUN_0002fda4
// 地址：0x2fda4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

MemoryHeapBase *
FUN_0002fda4(MemoryHeapBase *param_1,int param_2,int *param_3,char *param_4,int param_5,uint param_6
            )

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  MemoryHeapBase *pMVar7;

  pMVar7 = param_1;
  iVar1 = param_2;
  piVar2 = param_3;
  if (param_2 == 0) {
    iVar4 = *param_3;
  }
  else {
    android::RefBase::RefBase((RefBase *)(param_1 + 0x30));
    android::BnMemoryHeap::BnMemoryHeap((BnMemoryHeap *)(param_1 + 0x20));
    iVar4 = 0x46804;
  }
  *(int *)param_1 = iVar4;
  if (param_2 == 0) {
    iVar6 = param_3[1];
    iVar5 = *(int *)(iVar4 + -0xc);
  }
  else {
    iVar5 = 0x20;
    iVar6 = 0x46884;
  }
  *(int *)(param_1 + iVar5) = iVar6;
  if (param_2 == 0) {
    iVar6 = param_3[2];
    iVar5 = *(int *)(iVar4 + -0x10);
  }
  else {
    iVar5 = 0x30;
    iVar6 = 0x4691c;
  }
  *(int *)(param_1 + iVar5) = iVar6;
  if (param_2 == 0) {
    iVar5 = param_3[3];
    iVar4 = *(int *)(iVar4 + -0xc) + 4;
  }
  else {
    iVar4 = 0x24;
    iVar5 = 0x468bc;
  }
  *(int *)(param_1 + iVar4) = iVar5;
  iVar4 = 0x101002;
  if ((param_6 & 0x200) == 0) {
    iVar4 = 2;
  }
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(uint *)(param_1 + 0x10) = param_6;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x18] = (MemoryHeapBase)0x0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar1 = open64(param_4,iVar4,0xffffffff,0,pMVar7,iVar1,piVar2);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"MemoryHeapBase",&DAT_00032900,param_4,pcVar3);
  }
  else {
    iVar4 = getpagesize();
    iVar1 = android::MemoryHeapBase::mapfd(param_1,iVar1,param_5 + -1 + iVar4 & -iVar4,0);
    if (iVar1 == 0) {
      *(char **)(param_1 + 0x14) = param_4;
    }
  }
  return param_1;
}
