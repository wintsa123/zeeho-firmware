// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_Pos，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003dccc
// 地址：0x3dccc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003dccc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_1c [2];

  if (param_3 == 0) {
    puVar3 = (undefined4 *)(param_1 + 0x310);
    uVar2 = 0x686d7478;
    puVar4 = (undefined4 *)(param_1 + 0x2ac);
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x314);
    uVar2 = 0x766d7478;
    puVar4 = (undefined4 *)(param_1 + 0x2b4);
  }
  iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,uVar2,param_2,local_1c);
  if (iVar1 == 0) {
    *puVar4 = local_1c[0];
    uVar2 = FT_Stream_Pos(param_2);
    *puVar3 = uVar2;
  }
  return iVar1;
}
