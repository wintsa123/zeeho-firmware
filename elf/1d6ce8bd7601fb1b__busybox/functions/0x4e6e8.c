// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005528c、FUN_0005614c，操作全局量 DAT_000d9a5c、DAT_000d9b48，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004e6e8
// 地址：0x4e6e8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004e6e8(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_000d9a5c;
  iVar2 = *(byte *)(DAT_000d9a5c + 0x40) + 1;
  if (iVar2 != DAT_000d9b48) {
    DAT_000d9b48 = iVar2;
    FUN_0005528c(2);
    FUN_0005528c(3);
    FUN_0005528c(0xf);
  }
  FUN_0005614c(*(undefined1 *)(iVar1 + 0x41));
  *(undefined1 *)(iVar1 + 0x4a) = 0;
  return;
}
