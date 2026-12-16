// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_0004d0a8、FUN_0004f63c、FUN_0004ca2c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004fc10
// 地址：0x4fc10
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0004fc10(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = param_1[1];
  uVar2 = 1 - uVar4;
  if ((int)uVar2 < 1) {
    uVar2 = *param_1;
    uVar3 = 0;
  }
  else {
    if (uVar2 == 0x20) {
      uVar3 = 0;
    }
    else {
      uVar3 = *param_1 << (uVar2 & 0xff);
    }
    uVar2 = FUN_00099df8();
    uVar4 = param_1[1] + 0x20;
    *param_1 = uVar2;
  }
  uVar4 = uVar4 - 1;
  param_1[1] = uVar4;
  if (((uVar3 | uVar2 >> (uVar4 & 0xff)) & 1) != 0) {
    uVar3 = 1 - uVar4;
    if ((int)uVar3 < 1) {
      uVar3 = 0;
    }
    else {
      if (uVar3 == 0x20) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar2 << (uVar3 & 0xff);
      }
      uVar2 = FUN_00099df8(param_1 + 2);
      uVar4 = param_1[1] + 0x20;
      *param_1 = uVar2;
    }
    param_1[1] = uVar4 - 1;
    if ((((uVar2 >> (uVar4 - 1 & 0xff) | uVar3) & 1) != 0) &&
       (iVar1 = FUN_0004d0a8(param_1,param_2), iVar1 != 0)) {
      return iVar1;
    }
    iVar1 = FUN_0004f63c(param_1,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if (param_6 == 0) {
    return 0;
  }
  iVar1 = FUN_0004ca2c(param_1,param_2,param_4,param_5);
  return iVar1;
}
