// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000b0e0、gst_element_get_clock、gst_object_unref，使用字符串 "Clocking Interaction: "，并访问全局量 DAT_0000fb64，根据条件分支处理。
// 名称：FUN_0000cf18
// 地址：0xcf18
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000cf18(int param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;

  bVar2 = (*(uint *)(param_1 + 0x1c) & 0x100) != 0;
  bVar3 = (*(uint *)(param_1 + 0x1c) & 0x80) != 0;
  if ((bVar2) || (bVar3)) {
    FUN_0000b0e0(&DAT_0000fb64);
    FUN_0000b0e0("Clocking Interaction:\n");
    if (bVar2) {
      FUN_0000b0e0("  element requires a clock\n");
    }
    if (bVar3) {
      iVar1 = gst_element_get_clock(param_1);
      if (iVar1 == 0) {
        FUN_0000b0e0("  element is supposed to provide a clock but returned NULL\n");
      }
      else {
        FUN_0000b0e0("  element provides a clock: %s\n",*(undefined4 *)(iVar1 + 0x14));
        gst_object_unref(iVar1);
      }
    }
  }
  else {
    FUN_0000b0e0(&DAT_0000fb64);
    FUN_0000b0e0("Element has no clocking capabilities.\n");
  }
  return;
}
