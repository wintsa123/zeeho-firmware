// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_000259ac、FUN_0008763c，操作全局量 DAT_000b34f1，根据条件分支处理，返回处理结果。
// 名称：FUN_000632a4
// 地址：0x632a4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined * FUN_000632a4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined *puVar2;

  if ((param_1 & 0xfffffff7) == 2) {
    FUN_000976be(0x2e);
    uVar1 = FUN_000259ac();
    puVar2 = (undefined *)FUN_0008763c(param_1,param_2,uVar1,0x2e);
    return puVar2;
  }
  return &DAT_000b34f1;
}
