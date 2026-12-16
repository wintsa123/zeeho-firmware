// 功能：实现 futimes：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10，根据条件分支处理，返回处理结果。
// 名称：futimes
// 地址：0x41e050cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int futimes(int __fd,timeval *__tvp)

{
  uint uVar1;
  __time_t *p_Var2;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  __time_t local_20;
  int local_1c;
  __time_t local_18;
  int local_14;

  p_Var2 = &local_20;
  if (__tvp == (timeval *)0x0) {
    p_Var2 = (__time_t *)0x0;
  }
  else {
    if ((999999 < (uint)__tvp->tv_usec) || (999999 < (uint)__tvp[1].tv_usec)) {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar4) = 0x16;
      return -1;
    }
    local_20 = __tvp->tv_sec;
    local_1c = __tvp->tv_usec * 1000;
    local_18 = __tvp[1].tv_sec;
    local_14 = __tvp[1].tv_usec * 1000;
  }
  uVar1 = FUN_41d88d10(__fd,0,p_Var2,0);
  if (0xfffff000 < uVar1) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar4 = -uVar1;
    uVar1 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar3) = iVar4;
  }
  return uVar1;
}
