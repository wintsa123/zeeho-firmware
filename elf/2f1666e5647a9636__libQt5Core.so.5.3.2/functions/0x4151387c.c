// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4151377c、FUN_414d7bdc，读写参数对象字段。
// 名称：FUN_4151387c
// 地址：0x4151387c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151387c(undefined4 *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *local_1c;
  undefined4 *local_18;
  undefined4 local_14;

  param_3 = (undefined4 *)*param_3;
  iVar1 = *param_2;
  local_14 = *param_3;
  local_18 = (undefined4 *)*param_1;
  uVar2 = *param_4;
  *param_3 = QArrayData::shared_null;
  local_1c = QArrayData::shared_null;
  *param_3 = *local_18;
  *local_18 = QArrayData::shared_null;
  FUN_4151377c(&local_18,0,iVar1 - (int)local_18 >> 2,&local_14,uVar2);
  FUN_414d7bdc(&local_14);
  FUN_414d7bdc(&local_1c);
  return;
}
