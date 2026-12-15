// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8，操作全局量 DAT_000d9228，读写参数对象字段。
// 名称：FUN_0005f128
// 地址：0x5f128
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005f128(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = FUN_0008b6e8(&DAT_000d9228,0,0x8c,&DAT_000d9228,in_r3);
  *(undefined2 *)(iVar1 + 0x52) = 0xffff;
  *(undefined2 *)(iVar1 + 0x7a) = 0xffff;
  return;
}
