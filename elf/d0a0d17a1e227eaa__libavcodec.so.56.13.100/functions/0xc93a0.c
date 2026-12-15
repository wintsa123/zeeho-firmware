// 功能：实现 avpriv_dnxhd_get_frame_size：检查条件或比较数据并返回判断结果；调用 FUN_000c9318，操作全局量 DAT_005b1548，根据条件分支处理，返回处理结果。
// 名称：avpriv_dnxhd_get_frame_size
// 地址：0xc93a0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avpriv_dnxhd_get_frame_size(void)

{
  int iVar1;

  iVar1 = FUN_000c9318();
  if (-1 < iVar1) {
    iVar1 = *(int *)(&DAT_005b1548 + iVar1 * 0x8c);
  }
  return iVar1;
}
