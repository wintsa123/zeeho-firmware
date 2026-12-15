// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_000d19c0、DAT_000d19bc，根据条件分支处理，返回处理结果。
// 名称：FUN_0001865c
// 地址：0x1865c
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_0001865c(void *param_1,uint param_2)

{
  undefined4 uVar1;

  if (DAT_000d19c0 < param_2) {
    uVar1 = 0x32;
  }
  else {
    memcpy(DAT_000d19bc,param_1,param_2);
    uVar1 = 0;
    DAT_000d19bc = (void *)((int)DAT_000d19bc + param_2);
    DAT_000d19c0 = DAT_000d19c0 - param_2;
    DAT_000d1a00 = DAT_000d1a00 + param_2;
  }
  return uVar1;
}
