// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4198bb14、FUN_4198ae18，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4198b000
// 地址：0x4198b000
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4198b000(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;

  local_18 = 0;
  local_14 = 0;
  uStack_10 = param_3;
  iVar1 = FUN_4198bb14(param_1 + 0x3c,&local_18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 3;
  }
  FUN_4198ae18(param_1,uVar2);
  return iVar1;
}
