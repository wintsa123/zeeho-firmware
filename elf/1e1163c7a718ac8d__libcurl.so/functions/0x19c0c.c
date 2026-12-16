// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000196d4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00019c0c
// 地址：0x19c0c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00019c0c(int param_1,uint param_2,code *param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  *param_5 = 0x51;
  uVar4 = param_4;
  iVar1 = FUN_000196d4();
  if (iVar1 == 0) {
    if (*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 0x14)) {
      *param_5 = 0x1b;
      return -1;
    }
  }
  else {
    uVar3 = *(int *)(iVar1 + 4) - *(int *)(iVar1 + 0xc);
    if (uVar3 != 0) {
      if (param_2 != 0 && param_2 < uVar3) {
        uVar3 = param_2;
      }
      iVar2 = (*param_3)(param_4,*(int *)(iVar1 + 0xc) + 0x10 + iVar1,uVar3,param_5,uVar4);
      if (0 < iVar2) {
        *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + iVar2;
        return iVar2;
      }
      if (iVar2 == 0) {
        *param_5 = 0;
        iVar1 = 0;
      }
      else {
        iVar1 = -1;
      }
      return iVar1;
    }
  }
  *param_5 = 0x51;
  return -1;
}
