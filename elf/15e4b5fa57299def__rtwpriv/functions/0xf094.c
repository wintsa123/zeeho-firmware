// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000f050，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000f094
// 地址：0xf094
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000f094(undefined4 param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0000f050();
  if ((iVar1 != 0) &&
     ((*(int *)(iVar1 + 8) == 0 ||
      (iVar2 = FUN_0000f094(*(undefined4 *)(iVar1 + 8),param_2,param_3), -1 < iVar2)))) {
    if (*(int *)(iVar1 + 4) != 0) {
      iVar2 = FUN_0000f050(*(undefined4 *)(iVar1 + 4));
      if (iVar2 == 0) {
        return -1;
      }
      (*param_2)(iVar2,param_3);
    }
    if ((*(int *)(iVar1 + 0x10) == 0) ||
       (iVar2 = FUN_0000f094(*(undefined4 *)(iVar1 + 0x10),param_2,param_3), -1 < iVar2)) {
      if (*(int *)(iVar1 + 0xc) == 0) {
        return 0;
      }
      iVar1 = FUN_0000f094(*(undefined4 *)(iVar1 + 0xc),param_2,param_3);
      return iVar1 >> 0x1f;
    }
  }
  return -1;
}
