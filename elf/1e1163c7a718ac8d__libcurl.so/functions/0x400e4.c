// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、memchr、FUN_0003bd58、FUN_00020dc4、FUN_0002b87c，使用字符串 "Write callback asked for PAUSE when not suppo…"，并访问全局量 LAB_0004010a，根据条件分支处理。
// 名称：FUN_000400e4
// 地址：0x400e4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000400e4(int param_1,uint param_2,char *param_3,size_t param_4)

{
  uint *puVar1;
  uint uVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  code *pcVar7;
  int iVar8;
  undefined4 unaff_r4;
  int iVar9;
  undefined4 unaff_r5;
  uint uVar10;
  undefined4 unaff_r6;
  size_t sVar11;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  char *pcVar12;
  undefined4 unaff_r10;
  int iVar13;
  undefined4 unaff_lr;
  code *local_38;

  iVar13 = *(int *)(param_1 + 0xc);
  if (((((param_2 & 1) == 0) || ((*(uint *)(*(int *)(iVar13 + 0x1b4) + 0x44) & 0xc) == 0)) ||
      (*(char *)(iVar13 + 0x2ac) != 'A')) || (param_3 == (char *)0x0 || param_4 == 0)) {
LAB_0004010a:
    if (param_4 == 0) {
      return 0;
    }
    uVar6 = *(undefined4 *)(param_1 + 0x124);
    if (*(int *)(param_1 + 0xdc) << 0x1b < 0) goto LAB_0003ffec;
    if ((param_2 & 1) != 0) goto LAB_00040210;
    pcVar7 = (code *)0x0;
    if ((param_2 & 2) != 0) goto LAB_000401dc;
    local_38 = (code *)0x0;
    sVar11 = param_4;
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0xa74) << 0x1f) < 0) {
      if (*param_3 == '\n') {
        param_4 = param_4 - 1;
        memmove(param_3,param_3 + 1,param_4);
        uVar10 = *(uint *)(param_1 + 0xa78);
        *(uint *)(param_1 + 0xa78) = uVar10 + 1;
        *(uint *)(param_1 + 0xa7c) = *(int *)(param_1 + 0xa7c) + (uint)(0xfffffffe < uVar10);
        *(byte *)(param_1 + 0xa74) = *(byte *)(param_1 + 0xa74) & 0xfe;
        pcVar12 = memchr(param_3,0xd,param_4);
        if (pcVar12 == (char *)0x0) {
          iVar13 = *(int *)(param_1 + 0xc);
          goto LAB_0004010a;
        }
      }
      else {
        *(byte *)(param_1 + 0xa74) = *(byte *)(param_1 + 0xa74) & 0xfe;
        pcVar12 = memchr(param_3,0xd,param_4);
        if (pcVar12 == (char *)0x0) {
          uVar6 = *(undefined4 *)(param_1 + 0x124);
          if (*(int *)(param_1 + 0xdc) << 0x1b < 0) goto LAB_0003ffec;
          goto LAB_00040210;
        }
      }
LAB_00040268:
      pcVar4 = pcVar12;
      if (pcVar12 < param_3 + (param_4 - 1)) {
        do {
          if ((*pcVar12 == '\r') && (pcVar12[1] == '\n')) {
            *pcVar4 = '\n';
            pcVar12 = pcVar12 + 1;
            uVar10 = *(uint *)(param_1 + 0xa78);
            *(uint *)(param_1 + 0xa78) = uVar10 + 1;
            *(uint *)(param_1 + 0xa7c) = *(int *)(param_1 + 0xa7c) + (uint)(0xfffffffe < uVar10);
          }
          else if (*pcVar12 == '\r') {
            *pcVar4 = '\n';
          }
          else {
            *pcVar4 = *pcVar12;
          }
          pcVar12 = pcVar12 + 1;
          pcVar4 = pcVar4 + 1;
        } while (pcVar12 < param_3 + (param_4 - 1));
      }
      pcVar5 = pcVar4;
      if (pcVar12 < param_3 + param_4) {
        pcVar5 = pcVar4 + 1;
        if (*pcVar12 == '\r') {
          *pcVar4 = '\n';
          *(byte *)(param_1 + 0xa74) = *(byte *)(param_1 + 0xa74) | 1;
        }
        else {
          *pcVar4 = *pcVar12;
        }
      }
      if (pcVar5 < param_3 + param_4) {
        *pcVar5 = '\0';
      }
      iVar13 = *(int *)(param_1 + 0xc);
      param_4 = (int)pcVar5 - (int)param_3;
      goto LAB_0004010a;
    }
    pcVar12 = memchr(param_3,0xd,param_4);
    if (pcVar12 != (char *)0x0) goto LAB_00040268;
    if (*(int *)(param_1 + 0xdc) << 0x1b < 0) goto LAB_0003ffec;
    uVar6 = *(undefined4 *)(param_1 + 0x124);
LAB_00040210:
    pcVar7 = *(code **)(param_1 + 0x154);
    if ((param_2 & 2) == 0) {
      local_38 = (code *)0x0;
      sVar11 = param_4;
    }
    else {
LAB_000401dc:
      local_38 = *(code **)(param_1 + 0x158);
      sVar11 = param_4;
      if ((local_38 == (code *)0x0) && (*(int *)(param_1 + 300) != 0)) {
        local_38 = *(code **)(param_1 + 0x154);
      }
    }
  }
  param_4 = sVar11;
  pcVar12 = param_3;
  do {
    uVar10 = param_4;
    if (0x3fff < param_4) {
      uVar10 = 0x4000;
    }
    if (pcVar7 != (code *)0x0) {
      FUN_0003bd58(param_1,1);
      uVar2 = (*pcVar7)(pcVar12,1,uVar10,uVar6);
      FUN_0003bd58(param_1,0);
      if (uVar2 == 0x10000001) {
        if (*(int *)(*(int *)(iVar13 + 0x1b4) + 0x4c) << 0x1b < 0) {
          FUN_00020dc4(param_1,"Write callback asked for PAUSE when not supported");
          return 0x17;
        }
        goto LAB_000402d0;
      }
      if (uVar10 != uVar2) {
        FUN_00020dc4(param_1,"Failure writing output to destination");
        return 0x17;
      }
    }
    param_4 = param_4 - uVar10;
    pcVar12 = pcVar12 + uVar10;
  } while (param_4 != 0);
  if ((((*(uint *)(*(int *)(iVar13 + 0x1b4) + 0x44) & 3) != 0) && ((param_2 & 6) == 2)) &&
     (iVar13 = FUN_0002b87c(param_1,param_3), iVar13 != 0)) {
    return iVar13;
  }
  if (local_38 == (code *)0x0) {
    return 0;
  }
  FUN_0003bd58(param_1,1);
  sVar3 = (*local_38)(param_3,1,sVar11,*(undefined4 *)(param_1 + 300));
  FUN_0003bd58(param_1,0);
  if (sVar3 != 0x10000001) {
    if (sVar3 == sVar11) {
      return 0;
    }
    FUN_00020dc4(param_1,"Failed writing header");
    return 0x17;
  }
  param_2 = param_2 & 0x3c | 2;
  pcVar12 = param_3;
  param_4 = sVar11;
LAB_000402d0:
  param_3 = pcVar12;
LAB_0003ffec:
  FUN_0001d00c(param_1,1,param_3,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9,
               unaff_r10,unaff_lr);
  iVar13 = *(int *)(param_1 + 0x83c);
  if (iVar13 == 0) {
    iVar9 = 0x48;
  }
  else {
    iVar8 = 0;
    iVar9 = param_1;
    do {
      puVar1 = (uint *)(iVar9 + 0x810);
      iVar9 = iVar9 + 0x14;
      if (*puVar1 == param_2) {
        iVar13 = thunk_FUN_00023ad8(iVar8 * 0x14 + param_1 + 0x800,param_3,param_4);
        goto joined_r0x00040032;
      }
      iVar8 = iVar8 + 1;
    } while (iVar13 != iVar8);
    if (iVar13 == 3) {
      return 0x1b;
    }
    iVar9 = iVar13 * 0x14 + 0x48;
  }
  iVar9 = param_1 + 0x7b8 + iVar9;
  FUN_00023ba0(iVar9,0x4000000);
  iVar8 = *(int *)(param_1 + 0x83c);
  *(uint *)(iVar13 * 0x14 + param_1 + 0x810) = param_2;
  *(int *)(param_1 + 0x83c) = iVar8 + 1;
  iVar13 = thunk_FUN_00023ad8(iVar9,param_3,param_4);
joined_r0x00040032:
  if (iVar13 == 0) {
    *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x10;
    return 0;
  }
  return 0x1b;
}
