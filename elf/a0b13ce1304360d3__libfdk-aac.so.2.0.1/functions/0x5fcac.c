// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005fcac
// 地址：0x5fcac
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005fcac(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_30;

  if (param_2 < 0x100) {
    uVar2 = 0;
    iVar3 = 0;
    iVar4 = 1;
    local_30 = 10;
  }
  else if (param_2 < 0x10000) {
    uVar2 = 1;
    iVar4 = 2;
    iVar3 = 1;
    local_30 = 0x12;
  }
  else if (param_2 < 0x1000000) {
    uVar2 = 2;
    iVar3 = 2;
    iVar4 = 3;
    local_30 = 0x1a;
  }
  else {
    uVar2 = 3;
    iVar3 = 3;
    iVar4 = 4;
    local_30 = 0x22;
  }
  if (param_1 != (uint *)0x0) {
    uVar1 = param_1[1];
    if (uVar1 + 2 < 0x20) {
      param_1[1] = uVar1 + 2;
      *param_1 = uVar2 | *param_1 << 2;
    }
    else {
      FUN_00099f5c(param_1 + 2,uVar2 >> (uVar1 - 0x1e & 0xff) | *param_1 << (0x20 - uVar1 & 0xff),
                   0x20);
      *param_1 = uVar2;
      param_1[1] = uVar1 - 0x1e;
    }
  }
  uVar2 = iVar3 << 3;
  do {
    uVar1 = param_2 >> (uVar2 & 0xff) & 0xff;
    if (param_1 != (uint *)0x0) {
      uVar5 = param_1[1];
      if (uVar5 + 8 < 0x20) {
        param_1[1] = uVar5 + 8;
        *param_1 = uVar1 | *param_1 << 8;
      }
      else {
        FUN_00099f5c(param_1 + 2,*param_1 << (0x20 - uVar5 & 0xff) | uVar1 >> (uVar5 - 0x18 & 0xff))
        ;
        *param_1 = uVar1;
        param_1[1] = uVar5 - 0x18;
      }
    }
    uVar2 = uVar2 - 8;
  } while ((iVar3 - iVar4) * 8 != uVar2);
  return local_30;
}
