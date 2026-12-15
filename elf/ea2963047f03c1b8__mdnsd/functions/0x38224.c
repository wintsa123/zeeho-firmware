// 功能：内部函数：作为内部辅助例程执行数据处理；调用 accept、__errno_location、FUN_000361a0、fcntl、FUN_00036314，使用字符串 "ERROR: accept"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00038224
// 地址：0x38224
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00038224(int param_1)

{
  int __fd;
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  socklen_t local_8c;
  sockaddr asStack_88 [7];

  local_8c = 0x6e;
  __fd = accept(param_1,asStack_88,&local_8c);
  if (__fd < 0) {
    piVar1 = __errno_location();
    if (*piVar1 != 0xb) {
      FUN_000361a0("ERROR: accept");
    }
  }
  else {
    uVar2 = fcntl(__fd,3,0);
    iVar3 = fcntl(__fd,4,uVar2 | 0x800);
    if (iVar3 == 0) {
      iVar4 = FUN_00036314();
      *(undefined1 *)(iVar4 + 0x10) = 0;
      *(undefined4 *)(iVar4 + 0xc) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x40) = 1;
      iVar3 = DAT_0007ad18;
      *(int *)(iVar4 + 8) = __fd;
      *(int *)(iVar4 + 0x34) = __fd;
      if ((iVar3 != 0) &&
         (FUN_0003cd9c(3,"set_peer_pid: Not Supported on this version of OS"), DAT_0007ad18 != 0)) {
        FUN_0003cd9c(1,"%3d: connect_callback: Adding FD for uid %u",*(undefined4 *)(iVar4 + 8),
                     *(undefined4 *)(iVar4 + 0x38));
      }
      thunk_FUN_00012be0(__fd,0x3a6d9,iVar4,iVar4 + 0x3c);
    }
    else {
      FUN_00036178("ERROR: fcntl(sd, F_SETFL, O_NONBLOCK) - aborting client");
      close(__fd);
    }
  }
  return;
}
