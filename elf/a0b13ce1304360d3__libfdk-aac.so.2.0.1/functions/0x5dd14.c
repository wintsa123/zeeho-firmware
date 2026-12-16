// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005dd14
// 地址：0x5dd14
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0005dd14(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if ((int)param_2 < 0x20) {
    if (param_1 != (uint *)0x0) {
      uVar1 = param_1[1];
      if (uVar1 + 5 < 0x20) {
        param_1[1] = uVar1 + 5;
        *param_1 = param_2 & 0x1f | *param_1 << 5;
        return;
      }
      FUN_00099f5c(param_1 + 2,
                   (param_2 & 0x1f) >> (uVar1 - 0x1b & 0xff) | *param_1 << (0x20 - uVar1 & 0xff),
                   0x20);
      *param_1 = param_2 & 0x1f;
      param_1[1] = uVar1 - 0x1b;
      return;
    }
  }
  else if (param_1 != (uint *)0x0) {
    uVar1 = param_1[1];
    uVar2 = uVar1 + 5;
    if (uVar2 < 0x20) {
      param_1[1] = uVar2;
      uVar3 = *param_1 << 5 | 0x1f;
      *param_1 = uVar3;
    }
    else {
      uVar2 = uVar1 - 0x1b;
      uVar3 = 0x1f;
      FUN_00099f5c(param_1 + 2,0x1fU >> (uVar2 & 0xff) | *param_1 << (0x20 - uVar1 & 0xff),0x20);
      *param_1 = 0x1f;
      param_1[1] = uVar2;
    }
    if (0x1f < uVar2 + 6) {
      uVar1 = param_2 - 0x20 & 0x3f;
      FUN_00099f5c(param_1 + 2,uVar1 >> (uVar2 - 0x1a & 0xff) | uVar3 << (0x20 - uVar2 & 0xff),0x20)
      ;
      *param_1 = uVar1;
      param_1[1] = uVar2 - 0x1a;
      return;
    }
    param_1[1] = uVar2 + 6;
    *param_1 = param_2 - 0x20 & 0x3f | uVar3 << 6;
  }
  return;
}
