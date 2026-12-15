// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41972a8c、LZCOUNT、FUN_419727c6、FUN_4197278c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41969dd0
// 地址：0x41969dd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41969dd0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 uStack_20;

  if (param_1 != param_2) {
    local_28 = param_2;
    local_24 = param_1;
    uStack_20 = param_3;
    FUN_41972a8c(&local_24,&local_28,(0x1f - LZCOUNT(param_2 - param_1 >> 2)) * 2,FUN_4195fbfe + 1);
    if (param_2 - param_1 < 0x41) {
      local_28 = param_2;
      local_24 = param_1;
      FUN_419727c6(&local_24,&local_28,FUN_4195fbfe + 1);
    }
    else {
      iVar1 = param_1 + 0x40;
      local_28 = iVar1;
      local_24 = param_1;
      FUN_419727c6(&local_24,&local_28,FUN_4195fbfe + 1);
      for (; param_2 != iVar1; iVar1 = iVar1 + 4) {
        local_24 = iVar1;
        FUN_4197278c(&local_24,FUN_4195fbfe + 1);
      }
    }
  }
  return;
}
