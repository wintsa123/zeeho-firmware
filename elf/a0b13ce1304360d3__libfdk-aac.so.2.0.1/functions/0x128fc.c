// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，操作全局量 DAT_000c5e24，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000128fc
// 地址：0x128fc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_000128fc(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_1[1];
  uVar1 = param_2 - uVar2;
  if ((int)uVar1 < 1) {
    uVar1 = *param_1;
    uVar3 = 0;
  }
  else {
    if (uVar1 == 0x20) {
      uVar3 = 0;
    }
    else {
      uVar3 = *param_1 << (uVar1 & 0xff);
    }
    uVar1 = FUN_00099df8(param_1 + 2);
    uVar2 = param_1[1] + 0x20;
    *param_1 = uVar1;
  }
  param_1[1] = uVar2 - param_2;
  return (uVar1 >> (uVar2 - param_2 & 0xff) | uVar3) & (&DAT_000c5e24)[param_2];
}
