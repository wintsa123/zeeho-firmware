// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、FUN_000170d6、FUN_00017d48、__android_log_print、operator_new，使用字符串 "[ServiceFramework]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017ee0
// 地址：0x17ee0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017ee0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  int *local_3c;
  undefined1 auStack_38 [24];

  FUN_0001631c(auStack_38,"[ServiceFramework]","ClientsManager","onNotifyEx",0);
  local_40 = 0;
  local_3c = (int *)0x0;
  FUN_000170d6(auStack_44,param_2 + 4);
  iVar1 = FUN_00017d48(param_2 + 0x1c,param_3);
  if (iVar1 == param_2 + 0x20) {
    __android_log_print(5,"[ServiceFramework][ClientsManager]",
                        "send notify fail,notifier invaild,objID[%d]",*(undefined4 *)(param_3 + 8));
    param_1[1] = 0;
    puVar2 = operator_new(4);
    *param_1 = puVar2;
    *puVar2 = 1;
    FUN_000170e6(auStack_44);
  }
  else {
    FUN_00017a8e(&local_40,iVar1 + 0x1c);
    FUN_000170e6(auStack_44);
    (**(code **)(*local_3c + 0x14))(param_1,local_3c,param_4);
  }
  FUN_00017a7e(&local_40);
  FUN_000163f4(auStack_38);
  return param_1;
}
