// 功能：内部函数：中止执行流程或报告断言失败；调用 block、android::RefBase::RefBase、pthread_mutex_init、FUN_00017c9c、FUN_0001ca78，使用字符串 "WifiServiceImpl"，并访问全局量 DAT_0003ea9c，根据条件分支处理。
// 名称：FUN_0001e660
// 地址：0x1e660
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e536) */
/* WARNING: Removing unreachable block (ram,0x0001e4ec) */
/* WARNING: Removing unreachable block (ram,0x0001e4f4) */

undefined4 * FUN_0001e660(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  int *local_44;
  undefined1 auStack_40 [28];

  android::RefBase::RefBase((RefBase *)(param_1 + 0xf));
  *param_1 = &DAT_0003ea9c;
  param_1[0xf] = &DAT_0003eac8;
  *param_1 = &PTR_FUN_0001e47c_1_0003eaf8;
  param_1[0xf] = &PTR_LAB_0001e484_1_0003eb24;
  param_1[1] = 0;
  param_1[2] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 3),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 9),(pthread_mutexattr_t *)0x0);
  FUN_00017c9c(auStack_40,"WifiServiceImpl","WifiServiceImpl","WifiServiceImpl",0);
  FUN_0001ca78(&local_44);
  if (local_44 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_44 + -0x28) + (int)local_44));
  }
  piVar2 = (int *)param_1[1];
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0x28) + (int)piVar2));
  }
  param_1[1] = local_44;
  FUN_00019d0c(&local_44);
  piVar2 = (int *)param_1[1];
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mManager.get()","WifiServiceImpl.cpp",0x6d,
                  "network::WifiServiceImpl::WifiServiceImpl()");
  }
  pcVar3 = *(code **)(*piVar2 + 0x24);
  piVar1 = operator_new(0x10);
  FUN_0001e000(piVar1,param_1);
  local_44 = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  (*pcVar3)(piVar2,&local_44);
  FUN_0001ab34(&local_44);
  FUN_00017d80(auStack_40);
  return param_1;
}
