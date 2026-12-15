// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42031b00，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_42030adc
// 地址：0x42030adc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_42030adc(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int local_c;

  iVar2 = FUN_42031b00(param_1,0,param_2,&local_c);
  bVar1 = false;
  if (iVar2 != 0) {
    bVar1 = *(int *)(param_1 + 4) == local_c;
  }
  return bVar1;
}
