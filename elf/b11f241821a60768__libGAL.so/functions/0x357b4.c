// 功能：实现 gcoOS_StackDump：输出日志或调试信息；调用 FUN_00034d78、gcoOS_Print、s、memset、gcoOS_PrintStrVSafe，使用字符串 "Trace Stack Backtrace:"，根据条件分支处理，包含循环遍历。
// 名称：gcoOS_StackDump
// 地址：0x357b4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_StackDump(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 local_e8;
  int local_e4;
  undefined4 local_e0;
  undefined1 auStack_dc [192];

  iVar1 = FUN_00034d78();
  if ((iVar1 != 0) && (0 < *(int *)(iVar1 + 0x2008))) {
    gcoOS_Print("Trace Stack Backtrace:");
    iVar2 = *(int *)(iVar1 + 0x2008) + -1;
    if (-1 < iVar2) {
      iVar1 = iVar1 + iVar2 * 0x40 + 0x18;
      do {
        gcoOS_Print("  [%d] %s(%d)",iVar2,*(undefined4 *)(iVar1 + -0xc),*(undefined4 *)(iVar1 + -8))
        ;
        if (*(int *)(iVar1 + -4) != 0) {
          local_e0 = 0;
          memset(auStack_dc,0,0xbc);
          local_e8 = 0;
          local_e4 = iVar1;
          gcoOS_PrintStrVSafe(&local_e0,0xc0,&local_e8,*(undefined4 *)(iVar1 + -4),iVar1);
          gcoOS_Print("    (%s)",&local_e0);
        }
        bVar3 = iVar2 != 0;
        iVar1 = iVar1 + -0x40;
        iVar2 = iVar2 + -1;
      } while (bVar3);
      return;
    }
  }
  return;
}
