// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002837c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002846c
// 地址：0x2846c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002846c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_28;
  undefined4 local_24;

  iVar2 = 0;
  uVar3 = 0;
  uVar4 = *(uint *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  do {
    if (uVar4 <= uVar3) {
      return 0;
    }
    local_28 = *(int *)(param_2 + iVar2);
    if (local_28 != 0) {
      local_24 = *(undefined4 *)(param_2 + iVar2 + 4);
      iVar1 = FUN_0002837c(param_1,&local_28,&local_24);
      if (iVar1 != 0) {
        *(uint *)(param_1 + 4) = uVar4;
        return iVar1;
      }
      uVar3 = uVar3 + 1;
    }
    iVar2 = iVar2 + 8;
  } while( true );
}
