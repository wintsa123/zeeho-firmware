// 功能：实现 getlogin_r：处理相关业务逻辑；调用 FUN_41e2a41c、ttyname_r、strncpy、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_41e64768、LAB_41e2a304，根据条件分支处理，包含循环遍历。
// 名称：getlogin_r
// 地址：0x41e2a55c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getlogin_r(char *__name,size_t __name_len)

{
  int iVar1;
  size_t __n;
  int iVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_51c;
  undefined1 auStack_518 [8];
  char acStack_510 [376];
  undefined1 auStack_398 [384];
  char acStack_218 [5];
  char acStack_213 [515];

  iVar2 = FUN_41e2a41c();
  if (-1 < iVar2) {
    return iVar2;
  }
  iVar2 = ttyname_r(0,acStack_218,0x200);
  if (iVar2 == 0) {
    strncpy(acStack_510,acStack_213,0x20);
    do {
      ExclusiveAccess(0x41e64768);
      bVar3 = DAT_41e64768 == 0;
      if (!bVar3) goto LAB_41e2a304;
      bVar3 = (bool)hasExclusiveAccess(0x41e64768);
    } while (!bVar3);
    DAT_41e64768 = 1;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_41e2a304:
    if (!bVar3) {
      FUN_41dc3328();
    }
    (*(code *)*DAT_41e620c8)();
    iVar2 = (*(code *)DAT_41e620c8[3])(auStack_518,auStack_398,&local_51c);
    if (iVar2 < 0) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar2 = *(int *)((undefined *)0x8 + iVar2);
      if (iVar2 == 3) {
        (*(code *)DAT_41e620c8[5])();
        iVar2 = DAT_41e64768;
        DAT_41e620c8 = &DAT_41e611a8;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(0x41e64768);
          bVar3 = (bool)hasExclusiveAccess(0x41e64768);
        } while (!bVar3);
        DAT_41e64768 = 0;
        if (1 < iVar2) {
          FUN_41d88d10(&DAT_41e64768,0x81,1);
        }
        return 2;
      }
    }
    (*(code *)DAT_41e620c8[5])();
    iVar1 = DAT_41e64768;
    DAT_41e620c8 = &DAT_41e611a8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e64768);
      bVar3 = (bool)hasExclusiveAccess(0x41e64768);
    } while (!bVar3);
    DAT_41e64768 = 0;
    if (1 < iVar1) {
      FUN_41d88d10(&DAT_41e64768,0x81,1);
    }
    if (iVar2 == 0) {
      __n = strnlen((char *)(local_51c + 0x2c),0x20);
      if (__name_len < __n + 1) {
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *(undefined4 *)((undefined *)0x8 + iVar2) = 0x22;
        return 0x22;
      }
      memcpy(__name,(char *)(local_51c + 0x2c),__n);
      __name[__n] = '\0';
      return 0;
    }
  }
  return iVar2;
}
