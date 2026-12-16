// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_4159f658、FUN_4159fa20、FUN_4159f6ae、FUN_4159f770，根据条件分支处理，返回处理结果。
// 名称：FUN_415a00f0
// 地址：0x415a00f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415a00f0(char *param_1,undefined4 param_2,undefined4 param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;

  if (param_1 == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    local_1c = param_2;
    uStack_18 = param_3;
    sVar1 = strlen(param_1);
    if (sVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_4159f658(param_1,sVar1);
      if (iVar2 == 0) {
        local_1c = FUN_4159fa20();
        FUN_4159f6ae(&local_1c);
        iVar2 = FUN_4159f770(param_1,sVar1);
        FUN_4159f6cc(&local_1c);
      }
    }
  }
  return iVar2;
}
