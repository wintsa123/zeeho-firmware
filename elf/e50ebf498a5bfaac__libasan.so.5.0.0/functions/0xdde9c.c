// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000de050、FUN_000e44b8、FUN_000e6f10、FUN_000de08c、FUN_000ed68c，使用字符串 "pvalloc-overflow"，并访问全局量 DAT_0012f958，根据条件分支处理。
// 名称：FUN_000dde9c
// 地址：0xdde9c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000dde9c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_18 [16];

  FUN_000de050(auStack_18,"pvalloc-overflow",param_2);
  uVar1 = DAT_0012f958;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  FUN_000e6f10("ERROR: %s: pvalloc parameters overflow: size 0x%zx rounded up to system page size 0x%zx cannot be represented in type size_t\n"
               ,uVar1,param_1,DAT_00187970);
  FUN_000de08c(auStack_18);
                    /* WARNING: Subroutine does not return */
  FUN_000ed68c();
}
