// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、FUN_0001bd90、std::__cxx11::string::_M_dispose、__android_log_print、FUN_000187e0，使用字符串 "ipc call fail,sub service proxy is null!!!,su…"，并访问全局量 LAB_00018a86，根据条件分支处理。
// 名称：FUN_00018a38
// 地址：0x18a38
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4
FUN_00018a38(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,string *param_5,
            int param_6)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [4];
  int *local_3c;
  string asStack_38 [24];

  std::__cxx11::string::string(asStack_38,param_5);
  FUN_0001bd90(auStack_40,param_2 + 0x3c,asStack_38);
  std::__cxx11::string::_M_dispose();
  if (local_3c == (int *)0x0) {
    uVar3 = *(undefined4 *)param_5;
    pcVar2 = "ipc call fail,sub service proxy is null!!!,sub service[%s]";
  }
  else {
    iVar1 = (**(code **)(*local_3c + 0x14))(local_3c);
    if (iVar1 == param_6) {
      (**(code **)(*local_3c + 0xc))(param_1,local_3c,param_3,param_4);
      goto LAB_00018a86;
    }
    uVar3 = *(undefined4 *)param_5;
    pcVar2 = "ipc call fail,session error!!!,sub service[%s]";
  }
  __android_log_print(6,"[ServiceFramework][ServiceProxy]",pcVar2,uVar3);
  FUN_000187e0(param_1,0);
LAB_00018a86:
  FUN_00018a26(auStack_40);
  return param_1;
}
