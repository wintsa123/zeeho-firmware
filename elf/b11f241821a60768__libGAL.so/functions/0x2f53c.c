// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoHAL_GetHardwareType、gcoOS_Print、FUN_00029818、gcoOS_DebugStatus2Name，使用字符串 "WARN: Skip set shared register!"，并访问全局量 DAT_00055550，按多分支选择处理路径。
// 名称：FUN_0002f53c
// 地址：0x2f53c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002f53c(int param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int local_24 [2];

  if (*(int *)(param_1 + 0x1d0) == 0) {
    DAT_00055550 = DAT_00055550 + 2;
    return 0xd;
  }
  DAT_00055550 = DAT_00055550 + 1;
  gcoHAL_GetHardwareType(0,local_24);
  if (local_24[0] == 3) {
    iVar1 = 0xd;
    gcoOS_Print("WARN: Skip set shared register!");
    goto LAB_0002f5a4;
  }
  uVar3 = *(uint *)(param_3 + 0x160);
  param_2 = param_2 * 4;
  if (((uVar3 & 0xfffffff7) == 0 || uVar3 == 0x10) || ((uVar3 & 7) == 0)) {
    iVar1 = FUN_00029818(param_1,param_2 + 0x1720,0);
    if (iVar1 < 0) goto LAB_0002f594;
    uVar3 = 0;
LAB_0002f590:
    *param_4 = uVar3;
  }
  else {
    iVar1 = -0x14;
    if (*(char *)(param_3 + 0x7c) == '\0') {
      uVar2 = uVar3 & 1;
      if (uVar2 == 0) {
        if ((int)(uVar3 << 0x1e) < 0) {
          uVar2 = 3;
          goto LAB_0002f5c8;
        }
switchD_0002f5d8_caseD_cd:
        iVar1 = -1;
      }
      else {
LAB_0002f5c8:
        if ((uVar3 & 6) != 0) {
          switch(*(undefined4 *)(param_3 + 0x164)) {
          case 0xcb:
          case 0xcc:
            break;
          default:
            goto switchD_0002f5d8_caseD_cd;
          case 0xce:
          case 0xcf:
            uVar2 = uVar2 | 0x10;
            break;
          case 0xd1:
            uVar2 = uVar2 | 0x20;
            break;
          case 0xd3:
            uVar2 = uVar2 | 0x40;
            break;
          case 0xd4:
            uVar2 = uVar2 | 0x30;
          }
        }
        bVar4 = (uVar3 & 4) != 0;
        if (bVar4) {
          uVar2 = uVar2 | 0x100;
        }
        uVar3 = (uint)bVar4;
        iVar1 = FUN_00029818(param_1,param_2 + 0x1720,uVar2);
        if (((-1 < iVar1) &&
            (iVar1 = FUN_00029818(param_1,param_2 + 0x1740,*(undefined4 *)(param_3 + 0x16c)),
            -1 < iVar1)) &&
           (iVar1 = FUN_00029818(param_1,param_2 + 0x1760,*(undefined4 *)(param_3 + 0x168)),
           -1 < iVar1)) goto LAB_0002f590;
      }
    }
  }
LAB_0002f594:
  gcoOS_DebugStatus2Name(iVar1);
LAB_0002f5a4:
  DAT_00055550 = DAT_00055550 + 1;
  return iVar1;
}
