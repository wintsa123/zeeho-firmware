// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00037b58，操作全局量 DAT_00055550，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00031640
// 地址：0x31640
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00031640(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  DAT_00055550 = DAT_00055550 + 1;
  if (param_2 < 2 || (param_1 != 0 || param_3 < 2)) {
    iVar1 = param_2;
    if (0 < param_2) {
      iVar1 = param_3;
    }
    if (iVar1 < 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00037b58(param_2 << 0x10,param_3);
    }
  }
  else {
    uVar2 = FUN_00037b58((param_2 + -1) * 0x10000,param_3 + -1);
  }
  DAT_00055550 = DAT_00055550 + 1;
  return uVar2;
}
