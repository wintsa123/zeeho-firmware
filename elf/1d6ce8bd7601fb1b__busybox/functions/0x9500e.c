// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，读写参数对象字段。
// 名称：FUN_0009500e
// 地址：0x9500e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009500e(undefined4 *param_1)

{
  FUN_0008603c(*param_1);
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  return;
}
