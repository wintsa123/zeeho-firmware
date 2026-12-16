// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002de2c、FUN_0002bb64，操作全局量 DAT_0003e5f0，根据条件分支处理，返回处理结果。
// 名称：FUN_0002df54
// 地址：0x2df54
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0002df54(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  if ((DAT_0003e5f0 == '\0') && (iVar2 = FUN_0002de2c(), iVar2 != 0)) {
    return 0xb;
  }
  uVar1 = FUN_0002bb64(param_1,0,param_2,param_3);
  return uVar1;
}
