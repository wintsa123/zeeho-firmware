// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000250aa、FUN_000250d4、FUN_00024f0c、__android_log_print、FUN_0001ab9c，使用字符串 "sendMessageAtFrontOfQueue fail,looper is null"，并访问全局量 LAB_000251ce，根据条件分支处理。
// 名称：FUN_000251a4
// 地址：0x251a4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_000251a4(int param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  int local_18;
  undefined4 uStack_14;

  local_18 = param_1;
  uStack_14 = param_2;
  FUN_000250aa(&local_18,param_1 + 0xc,0);
  if (local_18 == 0) {
    pcVar1 = "sendMessageAtFrontOfQueue fail,looper is null";
  }
  else {
    iVar2 = FUN_000250d4(param_1,param_2);
    if (iVar2 != 0) {
      FUN_00024f0c(local_18,param_2,0,0);
      goto LAB_000251ce;
    }
    pcVar1 = "sendMessageAtFrontOfQueue fail,msg invaild";
  }
  __android_log_print(6,"ResourceManager",pcVar1);
  iVar2 = 0;
LAB_000251ce:
  FUN_0001ab9c(&uStack_14);
  return iVar2;
}
