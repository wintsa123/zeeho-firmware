// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017998、FUN_0001914c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020b0c
// 地址：0x20b0c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_00020b0c(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_24 [8];

  if (-1 < *(int *)(param_1 + 0x18) << 0xc) {
    return false;
  }
  if (param_3 == 0) {
    iVar2 = FUN_00017998(param_2[0x10] + 0x38,*param_2,auStack_24);
    if ((iVar2 == 0) || (*(int *)(iVar2 + 8) == 0)) {
      return param_2[4] != 0;
    }
  }
  else {
    for (iVar2 = param_2[4]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      if (0 < *(int *)(iVar2 + 0x14)) {
        iVar1 = 0;
        do {
          iVar3 = *(int *)(iVar2 + 0x24 + iVar1 * 8);
          iVar1 = iVar1 + 1;
          if (-1 < *(int *)(param_3 + iVar3 * 4)) {
            return true;
          }
          if (param_4 != 0 && *(short *)(param_2 + 8) == iVar3) {
            return true;
          }
        } while (*(int *)(iVar2 + 0x14) != iVar1);
      }
    }
    iVar2 = FUN_00017998(param_2[0x10] + 0x38,*param_2,auStack_24);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = *(int *)(iVar2 + 8);
    while( true ) {
      if (iVar2 == 0) {
        return false;
      }
      iVar1 = FUN_0001914c(param_2,iVar2,param_3,param_4);
      if (iVar1 != 0) break;
      iVar2 = *(int *)(iVar2 + 0xc);
    }
  }
  return true;
}
