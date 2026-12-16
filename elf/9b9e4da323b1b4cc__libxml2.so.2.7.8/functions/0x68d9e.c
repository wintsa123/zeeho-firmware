// 功能：实现 xmlNanoFTPCheckResponse：检查条件或比较数据并返回判断结果；调用 select、__xmlIOErr、FUN_00068834，使用字符串 "select"，根据条件分支处理，包含循环遍历。
// 名称：xmlNanoFTPCheckResponse
// 地址：0x68d9e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlNanoFTPCheckResponse(int param_1)

{
  uint uVar1;
  __fd_mask *p_Var2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  timeval local_98;
  uint auStack_90 [33];

  if (param_1 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x9c);
    if (uVar5 != 0xffffffff) {
      iVar3 = 0;
      local_98.tv_sec = 0;
      local_98.tv_usec = 0;
      p_Var2 = (__fd_mask *)auStack_90;
      do {
        iVar3 = iVar3 + 1;
        *p_Var2 = 0;
        p_Var2 = p_Var2 + 1;
      } while (iVar3 != 0x20);
      uVar4 = uVar5;
      if ((int)uVar5 < 0) {
        uVar4 = uVar5 + 0x1f;
      }
      uVar1 = uVar5 & 0x1f;
      if (-1 < (int)-uVar5) {
        uVar1 = -(-uVar5 & 0x1f);
      }
      auStack_90[(int)uVar4 >> 5] = 1 << (uVar1 & 0xff) | auStack_90[(int)uVar4 >> 5];
      uVar5 = select(uVar5 + 1,(fd_set *)auStack_90,(fd_set *)0x0,(fd_set *)0x0,&local_98);
      if (uVar5 == 0xffffffff) {
        __xmlIOErr(9,0,"select");
      }
      else if (uVar5 != 0) {
        uVar5 = FUN_00068834(param_1);
      }
    }
  }
  return uVar5;
}
