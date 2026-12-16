// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、FUN_000194b8、FUN_00020bbc、FUN_00014974、FUN_00014600，使用字符串 "SResourceManager"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000182f8
// 地址：0x182f8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

bool FUN_000182f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  local_28 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  FUN_000145a8(&uStack_24,"SResourceManager","setUsagePriority",1);
  FUN_000194b8(&local_28,param_1 + 4,param_2);
  bVar1 = local_28 != 0;
  if (bVar1) {
    *(undefined4 *)(local_28 + 0x10) = param_3;
  }
  else {
    FUN_00020bbc("SResourceManager","setUsagePriority resource fail,resource role not found");
  }
  FUN_00014974(&local_28);
  FUN_00014600(&uStack_24);
  return bVar1;
}
