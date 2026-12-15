// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ccdc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009e9e4
// 地址：0x9e9e4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009e9e4(int *param_1,undefined4 param_2)

{
  int local_10;
  undefined4 uStack_c;

  local_10 = (int)param_1;
  uStack_c = param_2;
  FUN_0008ccdc(0,&local_10);
  if (param_1 != (int *)0x0) {
    *param_1 = local_10;
  }
  return;
}
