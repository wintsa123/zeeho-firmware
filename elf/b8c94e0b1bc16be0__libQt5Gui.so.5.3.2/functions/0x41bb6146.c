// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bb6110，读写参数对象字段。
// 名称：FUN_41bb6146
// 地址：0x41bb6146
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41bb6146(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  double dVar2;
  double dVar3;

  dVar2 = *(double *)(param_1 + param_2 * 0x20 + param_5 * 8);
  uVar1 = FUN_41bb6110(param_1,param_3,param_4,param_6,param_7,param_2,param_3);
  dVar3 = *(double *)(param_1 + param_3 * 0x20 + param_5 * 8);
  dVar2 = dVar2 * (double)CONCAT44(extraout_s1,uVar1);
  uVar1 = FUN_41bb6110(param_1,param_2,param_4);
  dVar2 = dVar2 - dVar3 * (double)CONCAT44(extraout_s1_00,uVar1);
  dVar3 = *(double *)(param_1 + param_4 * 0x20 + param_5 * 8);
  uVar1 = FUN_41bb6110(param_1,param_2,param_3);
  return SUB84(dVar2 + dVar3 * (double)CONCAT44(extraout_s1_01,uVar1),0);
}
