// 功能：启动 Select。
// 名称：startSelect
// 地址：0x171a64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 startSelect(void *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  sched_param local_48;
  pthread_attr_t pStack_44;

  uVar1 = (**(code **)((int)param_1 + 0x1c))();
  ecLog(1,2,"INFO","[%s]startSelect begin",uVar1);
  if (param_2 == 0 || param_3 == 0) {
    uVar1 = (**(code **)((int)param_1 + 0x1c))();
    ecLog(1,4,"ERROR","[%s]startSelect: invalid parameters, listener=%p, selectMode=%d",uVar1,
          param_2,param_3);
    return 0xfffffffe;
  }
  *(int *)((int)param_1 + 0x60) = param_2;
  *(undefined4 *)((int)param_1 + 0x4c) = param_4;
  *(int *)((int)param_1 + 0x54) = param_3;
  *(undefined1 *)((int)param_1 + 0x5c) = 1;
  pthread_attr_init(&pStack_44);
  local_48.__sched_priority = 0x1e;
  pthread_attr_setschedparam(&pStack_44,&local_48);
  iVar2 = pthread_create((pthread_t *)((int)param_1 + 0x58),&pStack_44,FUN_001711a8 + 1,param_1);
  pthread_attr_destroy(&pStack_44);
  if (iVar2 == 0) {
    uVar1 = (**(code **)((int)param_1 + 0x1c))();
    ecLog(1,2,"INFO","[%s]startSelect end",uVar1);
    uVar1 = 0;
  }
  else {
    uVar3 = (**(code **)((int)param_1 + 0x1c))();
    uVar1 = 0xfffffffd;
    ecLog(1,4,"ERROR","[%s]startSelect: failed to create select thread",uVar3);
    *(undefined4 *)((int)param_1 + 0x60) = 0;
    *(undefined4 *)((int)param_1 + 0x54) = 0;
    *(undefined1 *)((int)param_1 + 0x5c) = 0;
  }
  return uVar1;
}
