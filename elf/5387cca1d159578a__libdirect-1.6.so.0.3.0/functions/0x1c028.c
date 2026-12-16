// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 select、strlen、send、FUN_0001bf60、__isoc99_sscanf，使用字符串 "\r "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c028
// 地址：0x1c028
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c028(int param_1,char *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  size_t __n;
  __suseconds_t *p_Var3;
  uint uVar4;
  uint uVar5;
  undefined1 uStack_b9;
  undefined4 local_b8;
  undefined1 auStack_b4 [4];
  timeval local_b0;
  fd_set local_a8;

  p_Var3 = &local_b0.tv_usec;
  do {
    p_Var3 = p_Var3 + 1;
    *p_Var3 = 0;
  } while (p_Var3 != local_a8.fds_bits + 0x1f);
  uVar1 = *(uint *)(param_1 + 0x28);
  local_b0.tv_usec = 0;
  uVar5 = uVar1 & 0x1f;
  uVar4 = uVar1 + 0x1f & (int)uVar1 >> 0x20;
  if (p_Var3 < local_a8.fds_bits + 0x1f) {
    uVar4 = uVar1;
  }
  if (-1 < (int)-uVar1) {
    uVar5 = -(-uVar1 & 0x1f);
  }
  local_a8.fds_bits[(int)uVar4 >> 5] = 1 << (uVar5 & 0xff) | local_a8.fds_bits[(int)uVar4 >> 5];
  local_b0.tv_sec = 0xf;
  iVar2 = select(uVar1 + 1,(fd_set *)0x0,&local_a8,(fd_set *)0x0,&local_b0);
  if (iVar2 + 1U < 2) {
    local_b8 = 0xffffffff;
  }
  else {
    __n = strlen(param_2);
    send(*(int *)(param_1 + 0x28),param_2,__n,0);
    send(*(int *)(param_1 + 0x28),"\r\n",2,0);
    while( true ) {
      iVar2 = FUN_0001bf60((int *)(param_1 + 0x28),param_2,param_3);
      if (iVar2 < 1) {
        return 0;
      }
      local_b8 = 0;
      iVar2 = __isoc99_sscanf(param_2,"HTTP/1.%d %3d",auStack_b4,&local_b8);
      if ((iVar2 == 2) ||
         (iVar2 = __isoc99_sscanf(param_2,"RTSP/1.%d %3d",auStack_b4,&local_b8), iVar2 == 2)) break;
      iVar2 = __isoc99_sscanf(param_2,"ICY %3d",&local_b8);
      if ((iVar2 == 1) ||
         (iVar2 = __isoc99_sscanf(param_2,"%3d%[ ]",&local_b8,&uStack_b9), iVar2 == 2)) break;
    }
  }
  return local_b8;
}
