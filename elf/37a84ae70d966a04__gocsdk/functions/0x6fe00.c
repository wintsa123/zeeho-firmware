// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00070f74，操作全局量 DAT_00097038，根据条件分支处理，返回处理结果。
// 名称：FUN_0006fe00
// 地址：0x6fe00
// 组件：gocsdk
// 反编译器：Ghidra 12.2

bool FUN_0006fe00(uint param_1)

{
  uint uVar1;
  uint uVar2;

  if (param_1 < 5) {
    uVar2 = *(uint *)(&DAT_00097038 + param_1 * 4);
  }
  else {
    uVar2 = 0;
  }
  uVar1 = FUN_00070f74();
  return (uVar1 & uVar2) != 0;
}
