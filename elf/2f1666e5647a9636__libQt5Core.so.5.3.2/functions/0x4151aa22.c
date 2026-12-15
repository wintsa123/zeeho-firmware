// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4151a7e4、FUN_4151b7bc、FUN_415174e8、FUN_414d7bbc，读写参数对象字段，返回处理结果。
// 名称：FUN_4151aa22
// 地址：0x4151aa22
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4151aa22(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;

  uStack_18 = param_1;
  iStack_14 = param_2;
  uStack_10 = param_3;
  uVar1 = FUN_4151a7e4();
  FUN_4151b7bc(&uStack_18,uVar1,param_2 + 8);
  FUN_415174e8(param_1,&iStack_14);
  FUN_414d7bbc(&iStack_14);
  return param_1;
}
