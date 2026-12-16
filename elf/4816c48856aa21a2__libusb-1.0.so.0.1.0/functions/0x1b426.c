// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK_0001b468，根据条件分支处理，返回处理结果。
// 名称：FUN_0001b426
// 地址：0x1b426
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

uint FUN_0001b426(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char in_NG;

  uVar3 = param_1 ^ param_2;
  uVar1 = param_2;
  if (in_NG != '\0') {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar2 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = -param_1;
  }
  if (uVar2 <= uVar1) {
    if (uVar2 < uVar1) {
      param_1 = 0;
    }
    if (uVar2 == uVar1) {
      param_1 = (int)uVar3 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001b460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&UNK_0001b468 + (0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar2))) * 0x10))(0);
    return uVar1;
  }
  uVar2 = uVar2 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
  if ((int)uVar3 < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}
