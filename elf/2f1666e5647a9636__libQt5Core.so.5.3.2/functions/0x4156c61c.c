// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414de02c、FUN_4156ae38、FUN_4156c498、FUN_4156f578、FUN_414d7bdc，操作全局量 DAT_4178d6a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4156c61c
// 地址：0x4156c61c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_4156c61c(uint *param_1,int param_2,undefined1 *param_3,uint param_4)

{
  int *piVar1;
  int iStack_2c;
  undefined1 *local_28;
  uint local_24;

  iStack_2c = param_2;
  local_28 = param_3;
  local_24 = param_4;
  FUN_414de02c(&iStack_2c,&DAT_4178d6a4,param_3,param_4,param_1);
  piVar1 = (int *)FUN_4156ae38();
  if (*(int *)(*piVar1 + 0xc) == 0) {
    FUN_4156c498(&iStack_2c);
  }
  local_24 = (uint)param_3 | param_2 << 1;
  FUN_4156f578(&local_28,piVar1,&local_24);
  if (*(int *)(local_28 + 4) == 0) {
    local_24 = (uint)param_3 | 2;
    FUN_4156f578(param_1,piVar1,&local_24);
  }
  else {
    *param_1 = (uint)local_28;
    local_28 = QArrayData::shared_null;
  }
  FUN_414d7bdc(&local_28);
  FUN_4156ad7a(&iStack_2c);
  return param_1;
}
