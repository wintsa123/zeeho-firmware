// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d324e、FUN_415d163e、FUN_414d7bdc，使用字符串 "<?xml"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415d3500
// 地址：0x415d3500
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d3500(int param_1,undefined *param_2)

{
  int iVar1;
  undefined *local_14;

  *(byte *)(param_1 + 0x180) = *(byte *)(param_1 + 0x180) | 0x10;
  local_14 = param_2;
  iVar1 = FUN_415d324e(param_1,"<?xml",0x36,1,param_1);
  if ((iVar1 == 0) && (*(undefined4 *)(param_1 + 0x7c) = 2, *(char *)(param_1 + 0x78) != '\0')) {
    *(byte *)(param_1 + 0x180) = *(byte *)(param_1 + 0x180) & 0xef;
    local_14 = QArrayData::shared_null;
    FUN_415d163e(param_1,4,&local_14);
    FUN_414d7bdc(&local_14);
  }
  return iVar1;
}
