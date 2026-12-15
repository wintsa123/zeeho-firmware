// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，操作全局量 DAT_0015af04，返回处理结果。
// 名称：FUN_000e4cdc
// 地址：0xe4cdc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002e218) */
/* WARNING: Removing unreachable block (ram,0x0002e21c) */
/* WARNING: Removing unreachable block (ram,0x000416a8) */
/* WARNING: Removing unreachable block (ram,0x000416bc) */
/* WARNING: Removing unreachable block (ram,0x000416d0) */

undefined4 FUN_000e4cdc(void)

{
  undefined4 uVar1;

                    /* WARNING: Could not recover jumptable at 0x000a9e02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_0015af04)();
  return uVar1;
}
