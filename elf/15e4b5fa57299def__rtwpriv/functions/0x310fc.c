// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030d80，读写参数对象字段。
// 名称：FUN_000310fc
// 地址：0x310fc
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_000310fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_14;
  int local_10;
  undefined1 local_c;
  undefined1 local_b;
  undefined2 uStack_a;

  iVar1 = *(int *)(param_1 + 0x4c);
  local_14 = *(int *)(iVar1 + 4) << 8;
  local_10 = iVar1 + 8;
  uStack_a = (undefined2)((uint)param_4 >> 0x10);
  _local_c = CONCAT11(*(undefined1 *)(iVar1 + 7),3);
  FUN_00030d80(param_2,&local_14,3,*(undefined1 *)(iVar1 + 7),param_1);
  return;
}
