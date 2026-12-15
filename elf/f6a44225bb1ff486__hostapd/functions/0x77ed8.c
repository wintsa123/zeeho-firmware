// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00033f96、FUN_0003380c、FUN_00077de0，使用字符串 "Add randomness: count=%u entropy=%u"，并访问全局量 DAT_000d03ac，根据条件分支处理。
// 名称：FUN_00077ed8
// 地址：0x77ed8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00077ed8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  DAT_000d03ac = DAT_000d03ac + 1;
  if ((DAT_000d03b0 < 0x3e9) || ((DAT_000d03ac & 0x3ff) == 0)) {
    uStack_18 = param_1;
    uStack_14 = param_2;
    FUN_000337a0(0,"Add randomness: count=%u entropy=%u");
    FUN_00033f96(&uStack_18);
    FUN_0003380c(0,"random pool",&DAT_000d032c,0x80);
    FUN_00077de0(&uStack_18,8);
    FUN_00077de0(param_1,param_2);
    FUN_0003380c(0,"random pool",&DAT_000d032c,0x80);
    DAT_000d03b0 = DAT_000d03b0 + 1;
    DAT_000d03b4 = DAT_000d03b4 + 1;
  }
  return;
}
