// 功能：实现 xmlNanoFTPCloseConnection：清理、释放相关资源或注销对象；调用 close、select、FUN_00068834，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlNanoFTPCloseConnection
// 地址：0x69734
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNanoFTPCloseConnection(int param_1)

{
  int iVar1;
  uint uVar2;
  __fd_mask *p_Var3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  timeval local_120;
  __fd_mask a_Stack_118 [32];
  uint auStack_98 [33];

  if (param_1 == 0) {
    iVar6 = -1;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x9c);
    if (iVar6 != -1) {
      close(*(int *)(param_1 + 0xa0));
      *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
      iVar6 = 0;
      local_120.tv_sec = 0xf;
      local_120.tv_usec = 0;
      p_Var3 = a_Stack_118;
      do {
        iVar6 = iVar6 + 1;
        *p_Var3 = 0;
        p_Var3 = p_Var3 + 1;
      } while (iVar6 != 0x20);
      uVar2 = *(uint *)(param_1 + 0x9c);
      iVar6 = 0;
      uVar5 = uVar2 & 0x1f;
      uVar4 = uVar2;
      if ((int)uVar2 < 0) {
        uVar4 = uVar2 + 0x1f;
      }
      iVar1 = (int)uVar4 >> 5;
      if (-1 < (int)-uVar2) {
        uVar5 = -(-uVar2 & 0x1f);
      }
      uVar5 = 1 << (uVar5 & 0xff);
      a_Stack_118[iVar1] = a_Stack_118[iVar1] | uVar5;
      p_Var3 = (__fd_mask *)auStack_98;
      do {
        iVar6 = iVar6 + 1;
        *p_Var3 = 0;
        p_Var3 = p_Var3 + 1;
      } while (iVar6 != 0x20);
      auStack_98[iVar1] = uVar5 | auStack_98[iVar1];
      iVar6 = select(uVar2 + 1,(fd_set *)a_Stack_118,(fd_set *)0x0,(fd_set *)auStack_98,&local_120);
      if (-1 < iVar6) {
        if (iVar6 == 0) {
          close(*(int *)(param_1 + 0x9c));
          *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
          return 0;
        }
        iVar6 = FUN_00068834(param_1);
        if (iVar6 == 2) {
          return 0;
        }
      }
      iVar6 = -1;
      close(*(int *)(param_1 + 0x9c));
      *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
    }
  }
  return iVar6;
}
