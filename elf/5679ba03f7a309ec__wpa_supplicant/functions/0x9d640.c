// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "DFS only VHT20/40/80/160/80+80 is supported n…"，并访问全局量 LAB_0009d6a0，按多分支选择处理路径。
// 名称：FUN_0009d640
// 地址：0x9d640
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0009d640(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar5 = *(int *)(param_1 + 0xc);
  uVar7 = (uint)*(byte *)(iVar5 + 0x19);
  *param_2 = -1;
  if ((*(int *)(iVar5 + 0x120) != 0) && (*(int *)(iVar5 + 0x124) == -1)) {
    uVar7 = uVar7 - 4;
  }
  if ((*(int *)(iVar5 + 0x138) == 0) && (*(int *)(iVar5 + 0x154) == 0))
  goto switchD_0009d678_caseD_0;
  switch(*(undefined1 *)(iVar5 + 0x140)) {
  case 0:
    break;
  case 1:
    uVar7 = *(byte *)(iVar5 + 0x141) - 6;
    break;
  case 2:
    uVar7 = *(byte *)(iVar5 + 0x141) - 0xe;
    break;
  case 3:
    uVar7 = *(byte *)(iVar5 + 0x141) - 6;
    iVar8 = *(byte *)(iVar5 + 0x142) - 6;
    goto LAB_0009d6a0;
  default:
    iVar8 = -1;
    FUN_000204c8(3,"DFS only VHT20/40/80/160/80+80 is supported now",iVar5,uVar7,param_1,param_2,
                 param_3,param_4);
    uVar7 = 0xffffffff;
    goto LAB_0009d6a0;
  }
switchD_0009d678_caseD_0:
  iVar8 = -1;
LAB_0009d6a0:
  iVar10 = *(int *)(param_1 + 0x464);
  iVar5 = 0;
  iVar6 = *(int *)(iVar10 + 4);
  while( true ) {
    if (iVar6 <= iVar5) goto LAB_0009d6ae;
    if ((int)*(short *)(*(int *)(iVar10 + 8) + iVar5 * 0x68) == uVar7) break;
    iVar5 = iVar5 + 1;
  }
  if (iVar8 < 0) {
    return iVar5;
  }
  iVar9 = 0;
  do {
    if (*(short *)(*(int *)(iVar10 + 8) + iVar9 * 0x68) == iVar8) {
      *param_2 = iVar9;
      return iVar5;
    }
    iVar9 = iVar9 + 1;
  } while (iVar6 != iVar9);
LAB_0009d6ae:
  iVar5 = *(int *)(param_1 + 0xc);
  uVar1 = (uint)*(byte *)(iVar5 + 0x140);
  uVar2 = *(undefined4 *)(iVar5 + 0x124);
  uVar3 = *(undefined4 *)(iVar5 + 0x120);
  uVar4 = (uint)*(byte *)(iVar5 + 0x19);
  FUN_000204c8(2,
               "DFS chan_idx seems wrong; num-ch: %d ch-no: %d conf-ch-no: %d 11n: %d sec-ch: %d vht-oper-width: %d"
               ,iVar6,uVar7,uVar4,uVar3,uVar2,uVar1);
  for (iVar5 = 0; iVar5 < *(int *)(iVar10 + 4); iVar5 = iVar5 + 1) {
    FUN_000204c8(2,"Available channel: %d",(int)*(short *)(*(int *)(iVar10 + 8) + iVar5 * 0x68),
                 iVar5 * 0x68,uVar4,uVar3,uVar2,uVar1);
  }
  return -1;
}
