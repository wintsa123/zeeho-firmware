// 功能：实现 gcoSURF_GetAlignedSize：检查条件或比较数据并返回判断结果；操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_GetAlignedSize
// 地址：0x20cc0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gcoSURF_GetAlignedSize(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  DAT_00055534 = DAT_00055534 + 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x28);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x2c);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x4c);
  }
  DAT_00055534 = DAT_00055534 + 1;
  return 0;
}
