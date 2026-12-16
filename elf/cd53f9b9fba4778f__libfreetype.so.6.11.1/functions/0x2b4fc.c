// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ft_module_get_service、FT_Get_Module_Interface、FUN_0002ae18、strcmp、FUN_00028448，使用字符串 "postscript-cmaps"，并访问全局量 LAB_0002b606，按多分支选择处理路径。
// 名称：FUN_0002b4fc
// 地址：0x2b4fc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0002b4fc(undefined4 param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined2 extraout_var;
  char *pcVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  int *piVar12;
  undefined4 *local_2c;
  undefined4 local_28;
  byte *local_24;

  *param_2 = 1;
  iVar4 = ft_module_get_service(param_2[0x18],"postscript-cmaps");
  param_2[0x79] = iVar4;
  iVar5 = FT_Get_Module_Interface(*(undefined4 *)(param_2[0x18] + 4),"psaux");
  param_2[0x7a] = iVar5;
  if (iVar5 == 0) {
    return 0xb;
  }
  uVar6 = FT_Get_Module_Interface(*(undefined4 *)(param_2[0x18] + 4),"pshinter");
  param_2[0x89] = uVar6;
  uVar7 = FUN_0002ae18(param_2);
  if (uVar7 != 0) {
    return uVar7;
  }
  if (param_3 < 0) {
    return 0;
  }
  if (param_3 != 0) {
    return 6;
  }
  param_2[1] = 0;
  param_2[4] = param_2[0x68];
  param_2[2] = 0xa11;
  if (*(char *)(param_2 + 0x27) != '\0') {
    param_2[2] = 0xa15;
  }
  if (param_2[0x84] != 0) {
    param_2[2] = param_2[2] | 0x100;
  }
  pcVar8 = (char *)param_2[0x24];
  param_2[5] = pcVar8;
  param_2[6] = 0;
  if (pcVar8 == (char *)0x0) {
    if (param_2[0x5b] != 0) {
      param_2[5] = param_2[0x5b];
    }
LAB_0002b606:
    pcVar8 = (char *)param_2[0x25];
    if (pcVar8 != (char *)0x0) {
      param_2[6] = pcVar8;
      param_2[3] = 0;
      if (param_2[0x26] != 0) {
LAB_0002b744:
        param_2[3] = 1;
        goto LAB_0002b748;
      }
      goto LAB_0002b620;
    }
    param_2[3] = 0;
    param_2[6] = "Regular";
    if (param_2[0x26] != 0) {
      param_2[3] = 1;
    }
  }
  else {
    pcVar11 = (char *)param_2[0x23];
    if (pcVar11 == (char *)0x0) goto LAB_0002b606;
    do {
      while( true ) {
        while( true ) {
          cVar1 = *pcVar11;
          if (cVar1 == '\0') {
            param_2[6] = "Regular";
            goto LAB_0002b736;
          }
          cVar2 = *pcVar8;
          if (cVar2 != cVar1) break;
          pcVar8 = pcVar8 + 1;
          pcVar11 = pcVar11 + 1;
        }
        if (cVar1 != '-' && cVar1 != ' ') break;
        pcVar11 = pcVar11 + 1;
      }
      pcVar8 = pcVar8 + 1;
    } while (cVar2 == '-' || cVar2 == ' ');
    if (cVar2 != '\0') goto LAB_0002b606;
    param_2[6] = pcVar11;
LAB_0002b736:
    pcVar8 = (char *)param_2[0x25];
    param_2[3] = 0;
    if (param_2[0x26] != 0) goto LAB_0002b744;
LAB_0002b748:
    if (pcVar8 != (char *)0x0) {
LAB_0002b620:
      iVar10 = strcmp(pcVar8,"Bold");
      if ((iVar10 == 0) || (iVar10 = strcmp(pcVar8,"Black"), iVar10 == 0)) {
        param_2[3] = param_2[3] | 2;
      }
    }
  }
  sVar3 = *(short *)((int)param_2 + 0x1d2);
  iVar10 = param_2[0x76] + 0xffff >> 0x10;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[0xf] = param_2[0x75] + 0xffff >> 0x10;
  param_2[0x10] = iVar10;
  param_2[0xd] = (int)*(short *)((int)param_2 + 0x1ce);
  param_2[0xe] = (int)sVar3;
  if (*(ushort *)(param_2 + 0x11) == 0) {
    iVar9 = 0x4b0;
    *(undefined2 *)(param_2 + 0x11) = 1000;
  }
  else {
    iVar9 = ((int)((ulonglong)((uint)*(ushort *)(param_2 + 0x11) * 0xc) * 0xcccccccd >> 0x20) << 0xd
            ) >> 0x10;
  }
  iVar10 = iVar10 - sVar3;
  *(short *)(param_2 + 0x12) = sVar3;
  if (iVar9 < iVar10) {
    *(short *)((int)param_2 + 0x4a) = (short)iVar10;
  }
  else {
    *(short *)((int)param_2 + 0x4a) = (short)iVar9;
  }
  *(short *)(param_2 + 0x13) = (short)((uint)(param_2[0x75] + 0xffff) >> 0x10);
  *(short *)((int)param_2 + 0x46) = (short)((uint)(param_2[0x76] + 0xffff) >> 0x10);
  iVar10 = FUN_00028448(param_2,&local_2c);
  if (iVar10 == 0) {
    FT_RoundFix(local_2c);
    *(undefined2 *)(param_2 + 0x13) = extraout_var;
  }
  *(undefined2 *)((int)param_2 + 0x4e) = *(undefined2 *)((int)param_2 + 0x4a);
  *(undefined2 *)(param_2 + 0x14) = *(undefined2 *)((int)param_2 + 0x9e);
  *(undefined2 *)((int)param_2 + 0x52) = *(undefined2 *)(param_2 + 0x28);
  if (iVar4 == 0) {
    return 0;
  }
  piVar12 = *(int **)(iVar5 + 0x14);
  local_28 = 0x756e6963;
  local_24 = (byte *)0x10003;
  local_2c = param_2;
  uVar7 = FT_CMap_New(piVar12[3],0,&local_2c);
  if ((uVar7 != 0) && ((uVar7 & 0xff) != 0xa3)) {
    return uVar7;
  }
  switch(param_2[0x5c]) {
  case 1:
    iVar4 = piVar12[2];
    local_24 = (byte *)0x20007;
    local_28 = 0x41444243;
    break;
  case 2:
    iVar4 = *piVar12;
    local_24 = (byte *)0x7;
    local_28 = 0x41444f42;
    break;
  case 3:
    iVar4 = piVar12[3];
    local_24 = &UNK_00030007;
    local_28 = 0x6c617431;
    break;
  case 4:
    iVar4 = piVar12[1];
    local_24 = &Elf32_Ehdr_00010000.e_ident_osabi;
    local_28 = 0x41444245;
    break;
  default:
    goto switchD_0002b71c_default;
  }
  if (iVar4 == 0) {
switchD_0002b71c_default:
    uVar7 = 0;
  }
  else {
    uVar7 = FT_CMap_New(iVar4,0,&local_2c);
  }
  return uVar7;
}
