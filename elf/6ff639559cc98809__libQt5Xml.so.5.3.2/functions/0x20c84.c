// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d266、FUN_00021c7a、FUN_00021c8a、FUN_00021d28、FUN_0002236c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020c84
// 地址：0x20c84
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00020c84(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_18;
  undefined4 local_14;
  undefined4 uStack_10;

  local_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  local_18 = FUN_0001d266();
  if ((local_18 == 0) || (iVar1 = FUN_00021c7a(), iVar1 == 0)) {
    if (local_18 == 0) {
      return 0;
    }
    iVar1 = FUN_00021c8a();
    if (iVar1 == 0) {
      return local_18;
    }
    iVar1 = *(int *)(param_1 + 0x3c);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x38);
  }
  local_14 = *(undefined4 *)(local_18 + 0x1c);
  FUN_00021d28();
  FUN_0002236c(iVar1 + 4,&local_14,&local_18);
  FUN_00021dbe(&local_14);
  return local_18;
}
