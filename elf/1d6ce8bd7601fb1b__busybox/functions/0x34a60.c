// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911ba、FUN_00098612、FUN_000979b0、FUN_000812cc、FUN_0008bb28，使用字符串 "^Rs:ud:r:I::D:"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_00034a60
// 地址：0x34a60
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00034a60(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int *piVar8;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  char *local_c0;
  int local_bc [2];
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 local_94;
  char acStack_88 [80];
  int local_38;

  local_cc = 0;
  uVar1 = FUN_000911ba(param_2,"^Rs:ud:r:I::D:","rfc-822",&local_c0,&local_c0,&local_c8,&local_cc,
                       &local_c4);
  pcVar6 = DAT_000d91f4;
  if ((int)(uVar1 << 0x1d) < 0) {
    FUN_00098612("TZ=UTC0");
  }
  if (-1 < (int)(uVar1 << 0x1a)) goto LAB_00034aae;
  if (local_cc == 0) {
    iVar2 = 0;
    goto LAB_00034ab2;
  }
  iVar2 = FUN_000979b0(&DAT_000aadb4);
  if (-1 < iVar2) goto LAB_00034ab2;
  do {
    FUN_000812cc();
LAB_00034aae:
    iVar2 = -1;
LAB_00034ab2:
    piVar8 = (int *)(param_2 + (int)pcVar6 * 4);
    pcVar6 = *(char **)(param_2 + (int)pcVar6 * 4);
    if (pcVar6 != (char *)0x0) {
      if (*pcVar6 == '+') {
        pcVar6 = pcVar6 + 1;
        piVar8 = piVar8 + 1;
      }
      else {
        pcVar6 = (char *)0x0;
      }
    }
    if ((uVar1 & 10) == 0) {
      pcVar7 = (char *)*piVar8;
      uVar1 = uVar1 | 2;
      local_c0 = pcVar7;
      if (pcVar7 != (char *)0x0) {
        iVar3 = FUN_0008bb28(pcVar7,"0123456789");
        if ((pcVar7[iVar3] == '\0') ||
           ((((pcVar7[iVar3] == '.' && ((byte)pcVar7[iVar3 + 1] - 0x30 < 10)) &&
             ((byte)pcVar7[iVar3 + 2] - 0x30 < 10)) && (pcVar7[iVar3 + 3] == '\0')))) {
          param_2 = iVar3 - 8;
          if ((4 < param_2) || (iVar3 << 0x1f < 0)) {
            goto LAB_00034b1a;
          }
          if (param_2 != 0) {
            FUN_0009d99a(acStack_88,pcVar7 + 8,param_2);
            FUN_0008b2f8(pcVar7 + param_2,pcVar7,8);
            FUN_0009d99a(local_c0,acStack_88,param_2);
          }
        }
        piVar8 = piVar8 + 1;
      }
    }
  } while (*piVar8 != 0);
  if ((int)(uVar1 << 0x1b) < 0) {
    FUN_00080ca4(local_c8,acStack_88);
    local_bc[0] = local_38;
  }
  else {
    FUN_0009e9e4(local_bc);
  }
  FUN_0009e82a(local_bc,&local_b4);
  if (local_c0 != (char *)0x0) {
    local_b4 = 0;
    uStack_b0 = 0;
    local_ac = 0;
    if ((int)(uVar1 << 0x19) < 0) {
      iVar3 = FUN_0008d340(local_c0,local_c4,&local_b4);
      if (iVar3 == 0) {
        pcVar7 = local_c0;
        goto LAB_00034b1a;
      }
    }
    else {
      FUN_00080940(local_c0,&local_b4);
    }
    pcVar7 = local_c0;
    if (*local_c0 != '@') {
      local_94 = 0xffffffff;
    }
    iVar3 = FUN_0009e874(&local_b4);
    if (iVar3 == -1) {
LAB_00034b1a:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("invalid date \'%s\'",pcVar7);
    }
    local_bc[0] = iVar3;
    if (((int)(uVar1 << 0x1e) < 0) && (iVar3 = FUN_000989b4(local_bc), iVar3 < 0)) {
      FUN_000977ac("can\'t set date");
    }
  }
  if (pcVar6 != (char *)0x0) goto LAB_00034c08;
  if (iVar2 == -1) {
    if (-1 < (int)(uVar1 << 0x1f)) {
      pcVar6 = "%a %b %e %H:%M:%S %Z %Y";
      goto LAB_00034c08;
    }
    FUN_0008b908(acStack_88,"%a, %d %b %Y %H:%M:%S ");
    iVar3 = 0x16;
LAB_00034be0:
    iVar5 = iVar3 + 2;
    acStack_88[iVar3] = '%';
    if ((uVar1 & 4) == 0) {
      cVar4 = 'z';
    }
    else {
      cVar4 = 'Z';
    }
    acStack_88[iVar3 + 1] = cVar4;
  }
  else {
    FUN_0008b908(acStack_88,"%Y-%m-%dT%H:%M:%S");
    iVar3 = iVar2 * 3 + 8;
    iVar5 = iVar3;
    if (iVar2 != 0) goto LAB_00034be0;
  }
  pcVar6 = acStack_88;
  acStack_88[iVar5] = '\0';
LAB_00034c08:
  if (*pcVar6 == '\0') {
    DAT_000d9228._0_1_ = 0;
  }
  else {
    iVar2 = FUN_00097a30(pcVar6,&DAT_000b59b8);
    pcVar7 = "%Y.%m.%d-%H:%M:%S";
    if (iVar2 == 0) {
      pcVar7 = pcVar6;
    }
    FUN_0009e9d0(&DAT_000d9228,0x400,pcVar7,&local_b4);
  }
  FUN_0008f540(&DAT_000d9228);
  return 0;
}
