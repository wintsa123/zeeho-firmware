// 功能：实现 xmlNanoFTPCheckResponse：检查条件或比较数据并返回判断结果；调用 select、__xmlIOErr、FUN_0007987c，使用字符串 "select"，根据条件分支处理，包含循环遍历。
// 名称：xmlNanoFTPCheckResponse
// 地址：0x79e6c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlNanoFTPCheckResponse(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  __suseconds_t *p_Var5;
  uint uVar6;
  timeval local_a0;
  fd_set local_98;

  if ((param_1 != 0) && (uVar1 = *(uint *)(param_1 + 0x9c), uVar1 != 0xffffffff)) {
    p_Var5 = &local_a0.tv_usec;
    local_a0.tv_sec = 0;
    local_a0.tv_usec = 0;
    do {
      p_Var5 = p_Var5 + 1;
      *p_Var5 = 0;
    } while (p_Var5 != local_98.fds_bits + 0x1f);
    uVar6 = uVar1 + 0x1f & (int)uVar1 >> 0x20;
    if (p_Var5 < local_98.fds_bits + 0x1f) {
      uVar6 = uVar1;
    }
    uVar4 = uVar1 & 0x1f;
    if (-1 < (int)-uVar1) {
      uVar4 = -(-uVar1 & 0x1f);
    }
    local_98.fds_bits[(int)uVar6 >> 5] = 1 << (uVar4 & 0xff) | local_98.fds_bits[(int)uVar6 >> 5];
    iVar2 = select(uVar1 + 1,&local_98,(fd_set *)0x0,(fd_set *)0x0,&local_a0);
    if (iVar2 == -1) {
      __xmlIOErr(9,0,"select");
      return 0xffffffff;
    }
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x9c) != -1) {
      uVar3 = FUN_0007987c(param_1);
      return uVar3;
    }
  }
  return 0xffffffff;
}
