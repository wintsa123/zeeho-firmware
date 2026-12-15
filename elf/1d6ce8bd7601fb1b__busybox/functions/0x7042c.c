// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000973fc，操作全局量 DAT_000d9a80，读写参数对象字段。
// 名称：FUN_0007042c
// 地址：0x7042c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007042c(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  FUN_000973fc(param_1,*(undefined4 *)(DAT_000d9a80 + 0x1c));
  return;
}
