// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、__android_log_print、FUN_000170d6、FUN_000198ba、FUN_00019a7c，使用字符串 "[ServiceFramework]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019aac
// 地址：0x19aac
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_00019aac(int param_1)

{
  int iVar1;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [28];

  FUN_0001631c(auStack_30,"[ServiceFramework]","NotifierManager","binderDied",0);
  __android_log_print(4,"[ServiceFramework][NotifierManager]","client died,pid[%d]",
                      *(undefined4 *)(param_1 + 0xc));
  FUN_000170d6(auStack_34,*(int *)(param_1 + 8) + 4);
  iVar1 = FUN_000198ba(*(int *)(param_1 + 8) + 0x1c,param_1 + 0xc);
  if (iVar1 == *(int *)(param_1 + 8) + 0x20) {
    __android_log_print(5,"[ServiceFramework][NotifierManager]",
                        "remove notifier failed:notifier missing!!!");
  }
  else {
    FUN_00019a7c(*(int *)(param_1 + 8) + 0x1c);
  }
  FUN_000170e6(auStack_34);
  FUN_000163f4(auStack_30);
  return;
}
