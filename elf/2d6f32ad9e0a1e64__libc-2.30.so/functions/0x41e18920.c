// 功能：实现 if_indextoname：处理相关业务逻辑；调用 FUN_41e09438、ioctl、__close_nocancel、coprocessor_movefromRt、strncpy，根据条件分支处理，返回处理结果。
// 名称：if_indextoname
// 地址：0x41e18920
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * if_indextoname(uint __ifindex,char *__ifname)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_38 [16];
  uint local_28;

  iVar1 = FUN_41e09438();
  if (iVar1 < 0) {
    return (char *)0x0;
  }
  local_28 = __ifindex;
  iVar2 = ioctl(iVar1,0x8910,acStack_38);
  __close_nocancel(iVar1);
  if (iVar2 < 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)((undefined *)0x8 + iVar1) != 0x13) {
      return (char *)0x0;
    }
    pcVar3 = (char *)0x0;
    *(undefined4 *)((undefined *)0x8 + iVar1) = 6;
  }
  else {
    pcVar3 = strncpy(__ifname,acStack_38,0x10);
  }
  return pcVar3;
}
