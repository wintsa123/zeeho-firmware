// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __vfs_read，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00067ac8
// 地址：0x67ac8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_00067ac8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if ((*(uint *)(param_1 + 0x20) & 0x20000) == 0) {
    iVar2 = -1;
  }
  else if (param_3 < 1) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    do {
      iVar1 = __vfs_read(param_1,param_2 + iVar2,param_3 - iVar2,param_1 + 0x30);
      if (iVar1 < 1) {
        if (iVar1 == 0) {
          return iVar2;
        }
        return iVar1;
      }
      iVar2 = iVar2 + iVar1;
    } while (iVar2 < param_3);
  }
  return iVar2;
}
