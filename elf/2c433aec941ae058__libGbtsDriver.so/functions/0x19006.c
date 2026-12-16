// 功能：内部函数：作为内部辅助例程执行数据处理；调用 Pwd_flag_inter、rand，根据条件分支处理，返回处理结果。
// 名称：FUN_00019006
// 地址：0x19006
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_00019006(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  if (param_1 == param_4) {
    iVar1 = 2;
  }
  else {
    iVar1 = -1;
  }
  if (iVar1 == 7) {
    iVar1 = Pwd_flag_inter(0xfd4f);
    if (iVar1 == 0xfd5f) {
      iVar1 = 0xfd4f;
    }
    else {
      iVar1 = rand();
    }
  }
  else {
    iVar1 = 0xfd4f;
  }
  return iVar1;
}
