// 功能：实现 xmlSchemaCompareValues：检查条件或比较数据并返回判断结果；调用 FUN_0008afa0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSchemaCompareValues
// 地址：0x8db76
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaCompareValues(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    uVar3 = 0xfffffffe;
  }
  else {
    iVar1 = *param_1;
    if (iVar1 == 1) {
      uVar3 = 1;
    }
    else if (iVar1 == 2) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    if (*param_2 == 1) {
      uVar2 = 1;
    }
    else if (iVar1 == 2) {
      uVar2 = 2;
    }
    else {
      uVar2 = 3;
    }
    uVar3 = FUN_0008afa0(iVar1,param_1,0,uVar3,*param_2,param_2,0,uVar2);
  }
  return uVar3;
}
