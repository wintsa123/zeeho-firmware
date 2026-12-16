// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004d7a8，操作全局量 DAT_000d9a80，读写参数对象字段。
// 名称：FUN_0004d828
// 地址：0x4d828
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004d828(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  iVar1 = DAT_000d9a80;
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar2 = *(undefined4 *)(DAT_000d9a80 + 0xa0);
  *(undefined4 *)(DAT_000d9a80 + 0xa0) = 1;
  local_24 = 0;
  local_14 = param_1;
  FUN_0004d7a8(&local_24,0x3b);
  *(undefined4 *)(iVar1 + 0xa0) = uVar2;
  return;
}
