// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、FUN_000198ba、__android_log_print、notifier、FUN_00019a7c，使用字符串 "[ServiceFramework]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019b3c
// 地址：0x19b3c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_00019b3c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_2c;
  undefined1 auStack_28 [24];

  local_2c = param_2;
  FUN_0001631c(auStack_28,"[ServiceFramework]","NotifierManager","removeNotifier",0);
  iVar1 = FUN_000198ba(param_1 + 0x1c,&local_2c);
  if (iVar1 == param_1 + 0x20) {
    __android_log_print(5,"[ServiceFramework][NotifierManager]",
                        "notifier(pid:%d) is missing,double remove",local_2c);
  }
  else {
    FUN_00019a7c(param_1 + 0x1c,iVar1);
  }
  FUN_000163f4(auStack_28);
  return;
}
