// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、FUN_0001a704、FUN_00014600，使用字符串 "tryuse"，并访问全局量 LAB_0001a7bc，根据条件分支处理。
// 名称：FUN_0001a79c
// 地址：0x1a79c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

bool FUN_0001a79c(int param_1,int *param_2)

{
  bool bVar1;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  int local_24;
  undefined1 auStack_20 [12];
  int local_14;

  FUN_000145a8(auStack_3c,*(undefined4 *)(param_1 + 4),"tryuse",1);
  if (*param_2 != 2) {
    FUN_0001a704(auStack_30,param_1,param_2);
    if ((*(int *)(param_1 + 8) == 1) &&
       (FUN_0001a704(auStack_20,param_1,param_1 + 8), local_24 < local_14)) {
      bVar1 = false;
      goto LAB_0001a7bc;
    }
    if (*(int *)(param_1 + 0x14) == 1) {
      FUN_0001a704(auStack_20,param_1,param_1 + 0x14);
      bVar1 = local_14 <= local_24;
      goto LAB_0001a7bc;
    }
  }
  bVar1 = true;
LAB_0001a7bc:
  FUN_00014600(auStack_3c);
  return bVar1;
}
