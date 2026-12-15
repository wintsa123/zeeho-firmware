// 功能：实现 gcoOS_DebugTraceZone：输出日志或调试信息；调用 FUN_00034d78、gcoOS_Print、s、memset、gcoOS_PrintStrVSafe，使用字符串 "[%d] %s(%d)"，并访问全局量 DAT_00055690，根据条件分支处理。
// 名称：gcoOS_DebugTraceZone
// 地址：0x35048
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_DebugTraceZone(uint param_1,uint param_2,char *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_f0;
  int local_ec;
  undefined4 *local_e8;
  undefined1 auStack_e4 [192];
  undefined4 uStack_4;

  if (param_3 == (char *)0x0) {
    return;
  }
  uStack_4 = param_4;
  if (*param_3 == '+') {
    if (DAT_00055690 < param_1) {
      return;
    }
    if (*(int *)(&DAT_00039fe4 + (param_2 >> 0x1c) * 4) == 0) goto LAB_0003506c;
    iVar2 = FUN_00034d78();
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x2008) == 1)) &&
       (gcoOS_Print("  [%d] %s(%d)",1,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10)),
       *(int *)(iVar2 + 0x14) != 0)) {
      local_e8 = (undefined4 *)0x0;
      memset(auStack_e4,0,0xbc);
      local_f0 = 0;
      local_ec = iVar2 + 0x18;
      gcoOS_PrintStrVSafe(&local_e8,0xc0,&local_f0,*(undefined4 *)(iVar2 + 0x14),iVar2 + 0x18);
      gcoOS_Print("    (%s)",&local_e8);
    }
  }
  if (DAT_00055690 < param_1) {
    return;
  }
LAB_0003506c:
  if ((*(uint *)(&DAT_00055694 + (param_2 >> 0x1c) * 4) & param_2 & 0xfffffff) != 0) {
    local_e8 = &uStack_4;
    uVar1 = FUN_00034ae4();
    FUN_00034b4c(uVar1,param_3,local_e8);
  }
  return;
}
