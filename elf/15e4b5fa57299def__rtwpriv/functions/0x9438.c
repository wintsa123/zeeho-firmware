// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a658、FUN_0000d8a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00009438
// 地址：0x9438
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00009438(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 < 0) {
    param_3 = FUN_0000a658(param_2);
  }
  while( true ) {
    if (param_3 < 1) {
      return;
    }
    iVar2 = param_1[3] - param_1[2];
    if (iVar2 == 0) break;
    if (param_3 < iVar2) {
      iVar2 = param_3;
    }
    param_3 = param_3 - iVar2;
    FUN_0000d8a4(param_1[2],param_2,iVar2);
    iVar1 = param_1[2];
    param_1[2] = iVar1 + iVar2;
    *(undefined1 *)(iVar1 + iVar2) = 0;
    *param_1 = iVar2 + *param_1;
  }
  return;
}
