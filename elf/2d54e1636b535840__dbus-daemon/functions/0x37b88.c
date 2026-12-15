// 功能：内部函数：作为内部辅助例程执行数据处理；调用 poll，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00037b88
// 地址：0x37b88
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00037b88(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  nfds_t __nfds;
  uint uVar4;
  int iVar5;

  __nfds = *(nfds_t *)(param_1 + 8);
  if (0 < (int)__nfds) {
    iVar1 = 0;
    do {
      iVar5 = iVar1 * 8;
      iVar1 = iVar1 + 1;
      *(undefined2 *)(*(int *)(param_1 + 4) + iVar5 + 6) = 0;
      __nfds = *(nfds_t *)(param_1 + 8);
    } while (iVar1 < (int)__nfds);
  }
  iVar1 = poll(*(pollfd **)(param_1 + 4),__nfds,param_4);
  if (0 < iVar1) {
    iVar5 = *(int *)(param_1 + 8);
    iVar1 = 0;
    if (0 < iVar5) {
      iVar3 = 0;
      do {
        if (*(short *)(*(int *)(param_1 + 4) + iVar3 * 8 + 6) != 0) {
          iVar5 = iVar1 * 8;
          *(undefined4 *)(param_2 + iVar1 * 8) = *(undefined4 *)(*(int *)(param_1 + 4) + iVar3 * 8);
          iVar1 = iVar1 + 1;
          uVar2 = (uint)*(ushort *)(iVar3 * 8 + *(int *)(param_1 + 4) + 6);
          uVar4 = uVar2 & 1;
          if ((int)(uVar2 << 0x1d) < 0) {
            uVar4 = uVar4 | 2;
          }
          if ((int)(uVar2 << 0x1b) < 0) {
            uVar4 = uVar4 | 8;
          }
          if ((int)(uVar2 << 0x1c) < 0) {
            uVar4 = uVar4 | 4;
          }
          if ((int)(uVar2 << 0x1a) < 0) {
            uVar4 = uVar4 | 0x10;
          }
          *(uint *)(param_2 + iVar5 + 4) = uVar4;
          if (param_3 == iVar1) {
            return;
          }
          iVar5 = *(int *)(param_1 + 8);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar5);
    }
  }
  return;
}
