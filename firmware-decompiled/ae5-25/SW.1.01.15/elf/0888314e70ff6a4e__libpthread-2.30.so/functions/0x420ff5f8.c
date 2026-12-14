// 功能：实现 pthread_setname_np：处理相关业务逻辑；调用 strlen、coprocessor_movefromRt、prctl、sprintf、__open64_nocancel，使用字符串 "/proc/self/task/%u/comm"，根据条件分支处理，包含循环遍历。
// 名称：pthread_setname_np
// 地址：0x420ff5f8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_setname_np(pthread_t __target_thread,char *__name)

{
  size_t sVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_38 [32];

  sVar1 = strlen(__name);
  if (sVar1 < 0x10) {
    piVar5 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if ((int *)__target_thread == piVar5 + -0x130) {
      iVar2 = prctl(0xf,__name);
      iVar4 = 0;
      if (iVar2 != 0) {
        iVar4 = *piVar5;
      }
    }
    else {
      sprintf(acStack_38,"/proc/self/task/%u/comm",*(uint *)(__target_thread + 0x68));
      iVar2 = __open64_nocancel(acStack_38,2);
      if (iVar2 == -1) {
        return *piVar5;
      }
      do {
        sVar3 = __write_nocancel(iVar2,__name,sVar1);
        if (sVar3 != 0xffffffff) {
          if (sVar3 == sVar1) {
            iVar4 = 0;
          }
          else {
            iVar4 = 5;
          }
          if ((int)sVar3 < 0) {
            iVar4 = *piVar5;
          }
          break;
        }
        iVar4 = *piVar5;
      } while (iVar4 == 4);
      __close_nocancel(iVar2);
    }
  }
  else {
    iVar4 = 0x22;
  }
  return iVar4;
}
