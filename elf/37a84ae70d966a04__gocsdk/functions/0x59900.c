// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00057adc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00059900
// 地址：0x59900
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00059900(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 == 0 || param_2 == 0) {
    return 0x2ee3;
  }
  if (*(short *)(param_1 + 0x24) != 0x2a) {
    return 0x2ee2;
  }
  iVar1 = FUN_00057adc(*(undefined4 *)(param_1 + 0x60));
  if (iVar1 == -1) {
    uVar2 = 0x2ee1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
