// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000126bc、printf，使用字符串 "## Error: flags type check failure for "%s" <…"，并访问全局量 DAT_000137a8，按多分支选择处理路径。
// 名称：FUN_00012708
// 地址：0x12708
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

undefined4 FUN_00012708(char *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;

  iVar1 = FUN_000126bc();
  switch(iVar1) {
  case 1:
    uVar2 = (uint)*param_2;
    if ((int)((uint)(byte)(&DAT_000137a8)[uVar2] << 0x1d) < 0) {
      pbVar3 = param_2;
      do {
        pbVar3 = pbVar3 + 1;
        uVar2 = (uint)*pbVar3;
      } while ((int)((uint)(byte)(&DAT_000137a8)[uVar2] << 0x1d) < 0);
    }
    break;
  case 2:
    uVar4 = (uint)*param_2;
    uVar2 = uVar4;
    pbVar3 = param_2;
    if (uVar4 == 0x30) {
      uVar2 = (uint)param_2[1];
      if ((uVar2 & 0xdf) == 0x58) {
        uVar2 = (uint)param_2[2];
        pbVar3 = param_2 + 2;
        goto LAB_00012768;
      }
LAB_0001277a:
      pbVar3 = pbVar3 + 1;
      while (((&DAT_000137a8)[uVar2] & 0x44) != 0) {
        pbVar3 = pbVar3 + 1;
        uVar2 = (uint)*pbVar3;
      }
    }
    else {
LAB_00012768:
      if (((&DAT_000137a8)[uVar2] & 0x44) != 0) {
        uVar2 = (uint)pbVar3[1];
        goto LAB_0001277a;
      }
    }
    if (uVar2 == 0) {
      if (pbVar3 != param_2 + 2 || uVar4 != 0x30) {
        return 0;
      }
      if ((param_2[1] & 0xdf) != 0x58) {
        return 0;
      }
    }
    goto switchD_00012718_caseD_4;
  case 3:
    uVar2 = (uint)*param_2;
    if ((uVar2 & 0xd7) != 0x46 &&
        (1 < uVar2 - 0x30 && ((uVar2 & 0xdf) != 0x54 && (uVar2 & 0xdf) != 0x59)))
    goto switchD_00012718_caseD_4;
    uVar2 = (uint)param_2[1];
    break;
  case 4:
    goto switchD_00012718_caseD_4;
  default:
    goto switchD_00012718_default;
  }
  if (uVar2 == 0) {
switchD_00012718_default:
    return 0;
  }
switchD_00012718_caseD_4:
  printf("## Error: flags type check failure for \"%s\" <= \"%s\" (type: %c)\n",param_1,
         (char *)param_2,(&DAT_000139a4)[iVar1]);
  return 0xffffffff;
}
