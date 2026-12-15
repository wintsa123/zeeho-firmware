// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __open_nocancel、coprocessor_movefromRt、__read_nocancel、__close_nocancel、SBORROW4，使用字符串 "/proc/self/loginuid"，并访问全局量 LAB_41e2a4d6，根据条件分支处理。
// 名称：FUN_41e2a41c
// 地址：0x41e2a41c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e2a41c(void *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  ulong __uid;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *local_460;
  passwd *local_45c;
  char acStack_458 [12];
  passwd local_44c;
  char *local_430;
  size_t local_42c;
  char acStack_428 [1028];

  iVar1 = __open_nocancel("/proc/self/loginuid",0);
  if (iVar1 != -1) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    while (iVar2 = __read_nocancel(iVar1,acStack_458,0xc), iVar2 == -1) {
      if (*(int *)((undefined *)0x8 + iVar5) != 4) {
        __close_nocancel(iVar1);
        return 0xffffffff;
      }
    }
    __close_nocancel(iVar1);
    bVar6 = iVar2 == 0xc;
    iVar1 = iVar2 + -0xc;
    if (!bVar6) {
      iVar1 = iVar2;
    }
    if ((!bVar6 && iVar2 != 0) && iVar1 < 0 == (bVar6 && SBORROW4(iVar2,0xc))) {
      acStack_458[iVar2] = '\0';
      __uid = strtoul(acStack_458,&local_460,10);
      if ((local_460 != acStack_458) && (*local_460 == '\0')) {
        if (__uid == 0xffffffff) {
          iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *(undefined4 *)((undefined *)0x8 + iVar1) = 6;
          return 6;
        }
        local_42c = 0x400;
        local_430 = acStack_428;
        do {
          iVar1 = getpwuid_r(__uid,&local_44c,local_430,local_42c,&local_45c);
          if (iVar1 != 0x22) {
            if ((iVar1 == 0) && (local_45c != (passwd *)0x0)) {
              sVar3 = strlen(local_44c.pw_name);
              if (param_2 < sVar3 + 1) {
                iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                uVar4 = 0x22;
                *(undefined4 *)((undefined *)0x8 + iVar1) = 0x22;
              }
              else {
                memcpy(param_1,local_44c.pw_name,sVar3 + 1);
                uVar4 = 0;
              }
            }
            else {
              uVar4 = 0xffffffff;
            }
            goto LAB_41e2a4d6;
          }
          iVar1 = __libc_scratch_buffer_grow(&local_430);
        } while (iVar1 != 0);
        uVar4 = 0xc;
LAB_41e2a4d6:
        if (local_430 != acStack_428) {
          free(local_430);
        }
        return uVar4;
      }
    }
  }
  return 0xffffffff;
}
