// 功能：实现 bindresvport：处理相关业务逻辑；调用 coprocessor_movefromRt、getpid、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT_41e64030、DAT_41e61818，根据条件分支处理，包含循环遍历。
// 名称：bindresvport
// 地址：0x41e1ef9c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int bindresvport(int __sockfd,sockaddr_in *__sock_in)

{
  ushort uVar1;
  int iVar2;
  __pid_t _Var3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  sockaddr_in local_38;

  if (__sock_in == (sockaddr_in *)0x0) {
    local_38.sin_addr.s_addr = *(in_addr_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_38.sin_zero._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_38.sin_zero._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    __sock_in = &local_38;
    local_38.sin_family = 2;
    local_38.sin_port = 0;
  }
  else if (__sock_in->sin_family != 2) {
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar6) = 0x61;
    return -1;
  }
  if (DAT_41e64030 == 0) {
    _Var3 = getpid();
    DAT_41e64030 = (short)_Var3 + (short)(_Var3 / 0x1a8) * -0x1a8 + 600;
  }
  iVar6 = 0x400 - (short)DAT_41e61818;
  do {
    ExclusiveAccess(0x41e64034);
    bVar8 = DAT_41e64034 == 0;
    if (!bVar8) goto LAB_41e1efea;
    bVar8 = (bool)hasExclusiveAccess(0x41e64034);
  } while (!bVar8);
  DAT_41e64034 = 1;
  DataMemoryBarrier(0x1b);
  bVar8 = true;
LAB_41e1efea:
  if (!bVar8) {
    FUN_41dc3328();
  }
  if (iVar6 < 1) {
    iVar2 = -1;
    iVar5 = 0;
    goto LAB_41e1f086;
  }
  sVar7 = 0x3ff;
  while( true ) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar5 = 0;
    do {
      uVar1 = DAT_41e64030 + 1;
      __sock_in->sin_port = DAT_41e64030 << 8 | DAT_41e64030 >> 8;
      iVar5 = iVar5 + 1;
      DAT_41e64030 = uVar1;
      if (sVar7 < (short)uVar1) {
        DAT_41e64030 = DAT_41e61818;
      }
      iVar2 = bind(__sockfd,(sockaddr *)__sock_in,0x10);
      if ((-1 < iVar2) || (*(int *)((undefined *)0x8 + iVar4) != 0x62)) goto LAB_41e1f05c;
    } while (iVar5 < iVar6);
LAB_41e1f086:
    if ((iVar6 != iVar5) || (DAT_41e61818 == 0x200)) break;
    DAT_41e61818 = 0x200;
    sVar7 = 599;
    iVar6 = 0x58;
    DAT_41e64030 = (short)DAT_41e64030 % 0x58 + 0x200;
  }
LAB_41e1f05c:
  iVar6 = DAT_41e64034;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e64034);
    bVar8 = (bool)hasExclusiveAccess(0x41e64034);
  } while (!bVar8);
  DAT_41e64034 = 0;
  if (1 < iVar6) {
    FUN_41d88d10(&DAT_41e64034,0x81,1);
  }
  return iVar2;
}
