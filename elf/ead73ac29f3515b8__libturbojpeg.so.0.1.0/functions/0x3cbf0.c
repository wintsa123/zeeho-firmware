// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x0003cbf8。
// 名称：FUN_0003cbf0
// 地址：0x3cbf0
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0003cbf0(int *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)*param_1;
  puVar1[5] = 0x31;
                    /* WARNING: Could not recover jumptable at 0x0003cbf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)();
  return;
}
