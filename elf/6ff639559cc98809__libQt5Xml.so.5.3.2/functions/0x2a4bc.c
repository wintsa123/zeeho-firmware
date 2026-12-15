// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QArrayData::allocate、FUN_0002a35c、FUN_0002a2ee，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a4bc
// 地址：0x2a4bc
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a4bc(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;

  puVar2 = (uint *)*param_2;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) == 0) {
      iVar1 = QArrayData::allocate(4,4,0,2);
      *param_2 = iVar1;
    }
    else {
      FUN_0002a35c(param_2,puVar2[1],puVar2[2] & 0x7fffffff,0,param_4);
    }
  }
  iVar1 = *param_2;
  FUN_0002a2ee(param_1,iVar1 + *(int *)(iVar1 + 0xc) + (*(int *)(iVar1 + 4) + 0x3fffffff) * 4);
  iVar1 = *param_2;
  uVar5 = 0;
  uVar3 = *(int *)(iVar1 + 4) - 1;
  uVar4 = *(uint *)(iVar1 + 8) & 0x7fffffff;
  if ((int)uVar4 < (int)uVar3) {
    uVar5 = 8;
    uVar4 = uVar3;
  }
  else if ((-1 < *(char *)(iVar1 + 0xb)) && ((int)uVar3 < (int)uVar4 >> 1)) {
    uVar5 = 8;
    uVar4 = uVar3;
  }
  FUN_0002a35c(param_2,uVar3,uVar4,uVar5,param_4);
  return param_1;
}
