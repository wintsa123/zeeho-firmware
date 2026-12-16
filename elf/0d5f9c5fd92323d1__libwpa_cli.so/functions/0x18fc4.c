// 功能：实现 wpa_ctrl_pending：处理相关业务逻辑；调用 select，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：wpa_ctrl_pending
// 地址：0x18fc4
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

bool wpa_ctrl_pending(uint *param_1)

{
  uint uVar1;
  __fd_mask *p_Var2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  timeval local_98;
  uint auStack_90 [33];

  iVar3 = 0;
  local_98.tv_sec = 0;
  local_98.tv_usec = 0;
  p_Var2 = (__fd_mask *)auStack_90;
  do {
    iVar3 = iVar3 + 1;
    *p_Var2 = 0;
    p_Var2 = p_Var2 + 1;
  } while (iVar3 != 0x20);
  uVar5 = *param_1;
  uVar1 = uVar5 & 0x1f;
  uVar4 = uVar5;
  if ((int)uVar5 < 0) {
    uVar4 = uVar5 + 0x1f;
  }
  if (-1 < (int)-uVar5) {
    uVar1 = -(-uVar5 & 0x1f);
  }
  auStack_90[(int)uVar4 >> 5] = 1 << (uVar1 & 0xff) | auStack_90[(int)uVar4 >> 5];
  select(uVar5 + 1,(fd_set *)auStack_90,(fd_set *)0x0,(fd_set *)0x0,&local_98);
  uVar4 = *param_1;
  uVar1 = uVar4;
  if ((int)uVar4 < 0) {
    uVar1 = uVar4 + 0x1f;
  }
  uVar5 = uVar4 & 0x1f;
  if (-1 < (int)-uVar4) {
    uVar5 = -(-uVar4 & 0x1f);
  }
  return (1 << (uVar5 & 0xff) & auStack_90[(int)uVar1 >> 5]) != 0;
}
