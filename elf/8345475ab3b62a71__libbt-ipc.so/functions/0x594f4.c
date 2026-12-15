// 功能：启动或停止 LE 扫描：更新扫描使能标志并通过 0x20000/0x40000 待处理位驱动状态机执行扫描参数配置与开关。
// 名称：lib_gap_le_scan_control
// 地址：0x594f4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_le_scan_control(int param_1)

{
  uint *puVar1;
  int iVar2;

  iVar2 = DAT_00159b68;
  if (param_1 == 0) {
    if (*(char *)(DAT_00159b68 + 0x352) != '\0') {
      puVar1 = (uint *)(DAT_00159b68 + 0x34c);
      *(undefined1 *)(DAT_00159b68 + 0x352) = 0;
      *(uint *)(iVar2 + 0x34c) = *puVar1 & 0xfffdffff | 0x40000;
      FUN_00058010();
      return;
    }
  }
  else if (*(char *)(DAT_00159b68 + 0x352) == '\0') {
    puVar1 = (uint *)(DAT_00159b68 + 0x34c);
    *(char *)(DAT_00159b68 + 0x352) = (char)param_1;
    *(uint *)(iVar2 + 0x34c) = *puVar1 | 0x20000;
    FUN_00058010();
    return;
  }
  return;
}
