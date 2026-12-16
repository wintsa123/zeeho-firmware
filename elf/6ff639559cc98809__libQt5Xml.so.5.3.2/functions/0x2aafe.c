// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002aaac、FUN_00021d28、FUN_0002a94c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002aafe
// 地址：0x2aafe
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002aafe(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  FUN_0002aaac(param_2);
  iVar3 = *param_2;
  *param_1 = *(undefined4 *)(iVar3 + (*(int *)(iVar3 + 4) + 0x3fffffff) * 4 + *(int *)(iVar3 + 0xc))
  ;
  FUN_00021d28();
  iVar3 = *param_2;
  uVar1 = *(int *)(iVar3 + 4) - 1;
  uVar4 = 0;
  uVar2 = *(uint *)(iVar3 + 8) & 0x7fffffff;
  if ((int)uVar2 < (int)uVar1) {
    uVar4 = 8;
    uVar2 = uVar1;
  }
  else if ((-1 < *(char *)(iVar3 + 0xb)) && ((int)uVar1 < (int)uVar2 >> 1)) {
    uVar4 = 8;
    uVar2 = uVar1;
  }
  FUN_0002a94c(param_2,uVar1,uVar2,uVar4,param_4);
  return param_1;
}
