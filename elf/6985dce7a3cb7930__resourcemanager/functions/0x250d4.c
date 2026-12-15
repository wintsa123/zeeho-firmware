// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002354c、FUN_0001ab9c、__android_log_print，使用字符串 "ResourceManager"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000250d4
// 地址：0x250d4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

bool FUN_000250d4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int local_20;
  int iStack_1c;
  int local_18;
  undefined4 uStack_14;

  local_20 = param_1;
  iStack_1c = param_2;
  local_18 = param_3;
  uStack_14 = param_4;
  FUN_0002354c(&local_20,param_2 + 0xc,0);
  bVar1 = false;
  if (local_20 != 0) {
    FUN_0002354c(&local_18,param_2 + 0xc,0);
    bVar1 = local_18 != param_1;
    FUN_0001ab9c(&uStack_14);
  }
  FUN_0001ab9c(&iStack_1c);
  if (bVar1) {
    __android_log_print(6,"ResourceManager","checkParams, msg invaild");
  }
  return !bVar1;
}
