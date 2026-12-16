// 功能：实现 jpeg_has_multiple_scans：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。
// 名称：jpeg_has_multiple_scans
// 地址：0x237a8
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

undefined4 jpeg_has_multiple_scans(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = param_1[5];
  if (8 < iVar2 - 0xcaU) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar2;
    (*(code *)*puVar1)();
  }
  return *(undefined4 *)(param_1[0x6d] + 0x10);
}
