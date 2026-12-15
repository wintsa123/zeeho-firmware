// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4196145c、LZCOUNT、FUN_41961204、FUN_419611d6，根据条件分支处理，包含循环遍历。
// 名称：FUN_4197627c
// 地址：0x4197627c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197627c(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined4 uStack_20;

  local_24 = *param_2;
  local_28 = *param_1;
  if (local_28 != local_24) {
    uStack_20 = param_3;
    FUN_4196145c(&local_28,&local_24,(0x1f - LZCOUNT(local_24 - local_28 >> 2)) * 2,param_3);
    local_24 = *param_1;
    iVar2 = *param_2;
    if (iVar2 - local_24 < 0x41) {
      local_28 = iVar2;
      FUN_41961204(&local_24,&local_28,param_3);
    }
    else {
      iVar1 = local_24 + 0x40;
      local_28 = iVar1;
      FUN_41961204(&local_24,&local_28,param_3);
      for (; iVar2 != iVar1; iVar1 = iVar1 + 4) {
        local_24 = iVar1;
        FUN_419611d6(&local_24,param_3);
      }
    }
  }
  return;
}
