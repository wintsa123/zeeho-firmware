// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018c78，根据条件分支处理，返回处理结果。
// 名称：FUN_00018d00
// 地址：0x18d00
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00018d00(undefined4 param_1,uint param_2)

{
  uint uVar1;

  uVar1 = FUN_00018c78();
  if (uVar1 == 0 || param_2 == 0) {
    if (((uVar1 | param_2) & 0xff) == 0) {
      uVar1 = 0x41;
    }
    else {
      uVar1 = uVar1 + param_2 & 0xff;
    }
    return uVar1;
  }
  if (param_2 < 0x43) {
    param_2 = uVar1;
  }
  if (param_2 < 0x43) {
    uVar1 = 0x41;
  }
  else {
    uVar1 = 0x43;
  }
  return uVar1;
}
