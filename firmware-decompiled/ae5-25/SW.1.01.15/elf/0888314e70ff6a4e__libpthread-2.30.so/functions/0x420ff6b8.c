// 功能：实现 pthread_getname_np：处理相关业务逻辑；调用 coprocessor_movefromRt、prctl、sprintf、__open64_nocancel、__read_nocancel，使用字符串 "/proc/self/task/%u/comm"，根据条件分支处理，包含循环遍历。
// 名称：pthread_getname_np
// 地址：0x420ff6b8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_getname_np(pthread_t __target_thread,char *__buf,size_t __buflen)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_38 [32];

  pcVar3 = acStack_38;
  if (__buflen < 0x10) {
    pcVar3 = (undefined1 *)0x22;
  }
  else {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if ((int *)__target_thread == piVar4 + -0x130) {
      iVar1 = prctl(0x10);
      pcVar3 = (undefined1 *)0x0;
      if (iVar1 != 0) {
        pcVar3 = (char *)*piVar4;
      }
    }
    else {
      sprintf(acStack_38,"/proc/self/task/%u/comm",*(uint *)(__target_thread + 0x68));
      iVar1 = __open64_nocancel(acStack_38,0);
      if (iVar1 == -1) {
        return *piVar4;
      }
      do {
        sVar2 = __read_nocancel(iVar1,__buf,__buflen);
        if (sVar2 != 0xffffffff) {
          if ((int)sVar2 < 0) {
            pcVar3 = (char *)*piVar4;
          }
          else {
            if (__buf[sVar2 - 1] == '\n') {
              pcVar3 = (undefined1 *)0x0;
            }
            if (__buf[sVar2 - 1] == '\n') {
              __buf[sVar2 - 1] = (char)pcVar3;
            }
            else {
              if (sVar2 == __buflen) {
                pcVar3 = (undefined1 *)0x22;
              }
              else {
                pcVar3 = (undefined1 *)0x0;
              }
              if (sVar2 != __buflen) {
                __buf[sVar2] = (char)pcVar3;
              }
            }
          }
          break;
        }
        pcVar3 = (char *)*piVar4;
      } while (pcVar3 == (undefined1 *)0x4);
      __close_nocancel(iVar1);
    }
  }
  return (int)pcVar3;
}
