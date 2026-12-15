// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415c863e、LZCOUNT、FUN_415c847a、FUN_415c844c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415c4974
// 地址：0x415c4974
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415c4974(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 uStack_20;

  if (param_1 != param_2) {
    local_28 = param_2;
    local_24 = param_1;
    uStack_20 = param_3;
    FUN_415c863e(&local_24,&local_28,(0x1f - LZCOUNT(param_2 - param_1 >> 2)) * 2,param_3);
    if (param_2 - param_1 < 0x41) {
      local_28 = param_2;
      local_24 = param_1;
      FUN_415c847a(&local_24,&local_28,param_3);
    }
    else {
      iVar1 = param_1 + 0x40;
      local_28 = iVar1;
      local_24 = param_1;
      FUN_415c847a(&local_24,&local_28,param_3);
      for (; param_2 != iVar1; iVar1 = iVar1 + 4) {
        local_24 = iVar1;
        FUN_415c844c(&local_24,param_3);
      }
    }
  }
  return;
}
