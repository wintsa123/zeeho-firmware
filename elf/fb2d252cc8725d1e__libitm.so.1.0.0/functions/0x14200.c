// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001425c、FUN_00014108，操作全局量 LAB_00014090_1、LAB_000140ac_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014200
// 地址：0x14200
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00014200(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int local_10;
  undefined1 local_c;

  iVar1 = *(int *)(param_1 + 0xbc);
  if (param_3 == 0) {
    if (iVar1 == 0) {
      return;
    }
    FUN_0001425c(iVar1,&LAB_00014090_1,param_2);
    puVar2 = *(undefined4 **)(param_1 + 0xbc);
  }
  else {
    local_c = (undefined1)param_2;
    if (iVar1 == 0) {
      return;
    }
    local_10 = param_3;
    FUN_0001425c(iVar1,&LAB_000140ac_1,&local_10);
    puVar2 = *(undefined4 **)(param_1 + 0xbc);
  }
  if ((puVar2 != (undefined4 *)0x0) &&
     (*(undefined4 *)(param_1 + 0xbc) = 0, puVar2 != &DAT_00030144)) {
    FUN_00014108();
  }
  return;
}
