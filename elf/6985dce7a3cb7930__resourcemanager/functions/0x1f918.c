// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、FUN_0001ec30、FUN_0001f87c、FUN_0001ec20、FUN_0001f01c，使用字符串 "parentUnborrow"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f918
// 地址：0x1f918
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f918(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int *local_28;
  undefined1 auStack_24 [16];

  FUN_000145a8(auStack_24,*(undefined4 *)(param_1 + 4),"parentUnborrow",1);
  if (*(char *)(param_1 + 0xc9) == '\0') {
    *(undefined1 *)(param_1 + 0xc9) = 1;
    iVar1 = FUN_0001ec30(param_1 + 0x8c,param_3);
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 8) != 0) {
        FUN_0001f87c(param_1);
      }
      if ((*(int *)(param_1 + 0x80) != 0) &&
         (iVar1 = FUN_0001ec20(*(undefined4 *)(param_1 + 0x98),*param_2), iVar1 != 0)) {
        FUN_0001f01c(&local_28,param_1,param_1 + 0x98);
        (**(code **)(*local_28 + 0x14))(local_28,param_1 + 4,param_3);
        FUN_0001f128(&local_28);
      }
      *(undefined4 *)(param_1 + 0x8c) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
      android::String8::clear();
    }
    if (*(int *)(param_1 + 0x2c) << 0x1b < 0) {
      FUN_0001f42c(param_1,param_3);
    }
    *(undefined1 *)(param_1 + 0xc9) = 0;
  }
  FUN_00014600(auStack_24);
  return 1;
}
