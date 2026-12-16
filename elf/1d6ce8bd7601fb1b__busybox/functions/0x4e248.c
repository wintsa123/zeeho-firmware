// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be，操作全局量 DAT_000d91bc。
// 名称：FUN_0004e248
// 地址：0x4e248
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004e248(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)FUN_000976be(0x4c);
  puVar1 = puVar2;
  *puVar2 = DAT_000d91bc;
  DAT_000d91bc = puVar1;
  puVar2[2] = 0xffffffff;
  return;
}
