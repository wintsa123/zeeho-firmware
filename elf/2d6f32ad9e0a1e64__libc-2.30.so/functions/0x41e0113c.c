// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __lxstat64、coprocessor_movefromRt、__xstat64、memset，操作全局量 LAB_41e011ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e0113c
// 地址：0x41e0113c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e0113c(uint param_1,int *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  __nlink_t _Var5;
  uint uVar6;
  stat64 *__stat_buf;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 local_80;

  __stat_buf = &local_80;
  if (-1 < (int)(param_1 << 0x1c)) {
    __stat_buf = (stat64 *)param_2[0x11];
  }
  if ((param_1 & 2) == 0 && param_3 == 0) {
    iVar2 = __lxstat64(3,(char *)param_2[5],__stat_buf);
    if (iVar2 != 0) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      param_2[7] = *(int *)((undefined *)0x8 + iVar2);
      goto LAB_41e011ec;
    }
  }
  else {
    iVar2 = __xstat64(3,(char *)param_2[5],__stat_buf);
    if (iVar2 != 0) {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar9 = *(int *)((undefined *)0x8 + iVar4);
      iVar2 = __lxstat64(3,(char *)param_2[5],__stat_buf);
      if (iVar2 == 0) {
        *(undefined4 *)((undefined *)0x8 + iVar4) = 0;
        return 0xd;
      }
      param_2[7] = iVar9;
LAB_41e011ec:
      memset(__stat_buf,0,0x68);
      return 10;
    }
  }
  uVar6 = __stat_buf->st_mode & 0xf000;
  if (uVar6 == 0x4000) {
    iVar9 = (int)__stat_buf->st_dev;
    iVar8 = *(int *)((int)&__stat_buf->st_dev + 4);
    iVar2 = (int)__stat_buf->st_ino;
    iVar4 = *(int *)((int)&__stat_buf->st_ino + 4);
    _Var5 = __stat_buf->st_nlink;
    param_2[0xc] = iVar9;
    param_2[0xd] = iVar8;
    param_2[10] = iVar2;
    param_2[0xb] = iVar4;
    param_2[0xe] = _Var5;
    if (((char)param_2[0x12] == '.') &&
       ((*(char *)((int)param_2 + 0x49) == '\0' || ((param_2[0x12] & 0xffff00U) == 0x2e00)))) {
      uVar3 = 5;
    }
    else {
      iVar7 = param_2[1];
      sVar1 = *(short *)(iVar7 + 0x3c);
      while( true ) {
        if (sVar1 < 0) {
          return 1;
        }
        if ((iVar4 == *(int *)(iVar7 + 0x2c) && iVar2 == *(int *)(iVar7 + 0x28)) &&
           (iVar8 == *(int *)(iVar7 + 0x34) && iVar9 == *(int *)(iVar7 + 0x30))) break;
        iVar7 = *(int *)(iVar7 + 4);
        sVar1 = *(short *)(iVar7 + 0x3c);
      }
      uVar3 = 2;
      *param_2 = iVar7;
    }
  }
  else if (uVar6 == 0xa000) {
    uVar3 = 0xc;
  }
  else if (uVar6 == 0x8000) {
    uVar3 = 8;
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}
