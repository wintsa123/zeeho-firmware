// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_420d97c4
// 地址：0x420d97c4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d97c4(byte *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar2 = 0;
  do {
    uVar3 = (uint)*param_1;
    uVar1 = uVar2 & 0xff;
    uVar2 = uVar2 + 7;
    uVar4 = uVar4 | (uVar3 & 0x7f) << uVar1;
    param_1 = param_1 + 1;
  } while ((int)(uVar3 << 0x18) < 0);
  if ((uVar2 < 0x20) && ((int)(uVar3 << 0x19) < 0)) {
    uVar4 = uVar4 | -1 << (uVar2 & 0xff);
  }
  *param_2 = uVar4;
  return;
}
