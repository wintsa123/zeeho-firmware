// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191128c、FUN_419112ae，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4191336c
// 地址：0x4191336c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191336c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_20;
  int local_1c;

  local_20 = param_1;
  local_1c = param_2;
  FUN_4191128c(&local_20,param_1);
  if (param_2 == 1) {
    iVar1 = local_20;
  }
  else {
    iVar1 = local_1c;
  }
  if (iVar1 < param_3) {
    iVar1 = param_3;
  }
  FUN_419112ae(&local_20,param_1);
  if (param_2 != 1) {
    local_20 = local_1c;
  }
  if (local_20 == iVar1) {
    *(int *)(param_1 + 8) = local_20;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0xc) = iVar1;
  }
  return;
}
