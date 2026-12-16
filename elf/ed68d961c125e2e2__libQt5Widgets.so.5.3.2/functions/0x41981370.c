// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41981f18、FUN_41981218，包含循环遍历，读写参数对象字段。
// 名称：FUN_41981370
// 地址：0x41981370
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41981370(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  float fVar2;

  for (iVar1 = 1; iVar1 < *(int *)(param_1 + 0xc); iVar1 = iVar1 + 1) {
    fVar2 = (float)FUN_41981f18(param_1,iVar1,0,*(int *)(param_1 + 0xc),param_4);
    fVar2 = (float)FUN_41981f18(param_1,0,(int)fVar2);
    FUN_41981218(-fVar2,param_1,0,iVar1);
  }
  return;
}
