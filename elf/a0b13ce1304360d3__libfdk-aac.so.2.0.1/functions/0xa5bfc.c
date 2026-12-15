// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00099df8、FUN_000a5b68、FUN_000a5768，操作全局量 DAT_000d4b3c、DAT_000d4b48，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000a5bfc
// 地址：0xa5bfc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a5bfc(uint *param_1,int param_2,int param_3,int param_4,char *param_5,int param_6,
                int param_7,int *param_8)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char cVar7;
  void *pvVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  char *pcVar16;
  undefined *local_ec;
  char local_d0 [4];
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  int iStack_bc;
  undefined4 local_b8;
  int aiStack_b4 [3];
  undefined4 local_a8;
  int iStack_a4;
  undefined4 local_a0;
  int iStack_9c;
  int local_98 [29];

  iStack_cc = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar11 = 0;
  local_d0[0] = '\0';
  local_d0[1] = '\0';
  local_d0[2] = '\0';
  local_d0[3] = '\0';
  local_c0 = 0;
  aiStack_b4[1] = 0;
  local_a8 = 0;
  local_b8 = 0;
  local_a0 = 0;
  iStack_bc = iStack_cc;
  aiStack_b4[0] = iStack_cc;
  aiStack_b4[2] = iStack_cc;
  iStack_a4 = iStack_cc;
  iStack_9c = iStack_cc;
  pvVar2 = memset(local_98,0,0x70);
  uVar4 = param_1[1];
  do {
    uVar5 = 1 - uVar4;
    uVar13 = 0;
    if ((int)uVar5 < 1) {
      uVar5 = *param_1;
    }
    else {
      if (uVar5 != 0x20) {
        pvVar2 = (void *)*param_1;
      }
      uVar13 = 0;
      if (uVar5 != 0x20) {
        uVar13 = (int)pvVar2 << (uVar5 & 0xff);
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar4 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    uVar4 = uVar4 - 1;
    param_1[1] = uVar4;
    pvVar2 = (void *)((uVar5 >> (uVar4 & 0xff) | uVar13) & 1);
    uVar11 = (uint)*(short *)(&DAT_000d4b3c + (int)((int)pvVar2 + uVar11 * 2) * 2);
  } while (0 < (int)uVar11);
  uVar5 = ~uVar11;
  switch(param_2) {
  case 0:
    uVar11 = uVar5 * 2 + 3;
    local_ec = &DAT_000d4b48;
    break;
  case 1:
    uVar11 = uVar5 * 2 + 1;
    local_ec = &DAT_000d4bc0;
    break;
  case 2:
    if (uVar5 == 0) {
      uVar11 = 7;
    }
    else {
      uVar11 = uVar5 * 2 - 1;
    }
    local_ec = &DAT_000d4bdc;
    break;
  case 3:
    uVar11 = uVar11 * -3;
    local_ec = &DAT_000d4bf8;
    break;
  default:
    return -1;
  }
  if (*param_8 != 0) {
    iVar15 = 0;
    do {
      uVar5 = 1 - uVar4;
      uVar13 = 0;
      if ((int)uVar5 < 1) {
        uVar5 = *param_1;
      }
      else {
        if (uVar5 != 0x20) {
          pvVar2 = (void *)*param_1;
        }
        uVar13 = 0;
        if (uVar5 != 0x20) {
          uVar13 = (int)pvVar2 << (uVar5 & 0xff);
        }
        uVar5 = FUN_00099df8(param_1 + 2);
        uVar4 = param_1[1] + 0x20;
        *param_1 = uVar5;
      }
      uVar4 = uVar4 - 1;
      param_1[1] = uVar4;
      pvVar2 = (void *)(((uVar5 >> (uVar4 & 0xff) | uVar13) & 1) + iVar15 * 2);
      iVar15 = (int)*(short *)(local_ec + (int)pvVar2 * 2);
    } while (0 < iVar15);
    *(byte *)*param_8 = ~(byte)*(short *)(local_ec + (int)pvVar2 * 2);
  }
  if (param_8[1] != 0) {
    uVar4 = param_1[1];
    iVar15 = 0;
    do {
      uVar5 = 1 - uVar4;
      uVar13 = 0;
      if ((int)uVar5 < 1) {
        uVar5 = *param_1;
      }
      else {
        if (uVar5 != 0x20) {
          pvVar2 = (void *)*param_1;
        }
        uVar13 = 0;
        if (uVar5 != 0x20) {
          uVar13 = (int)pvVar2 << (uVar5 & 0xff);
        }
        uVar5 = FUN_00099df8(param_1 + 2);
        uVar4 = param_1[1] + 0x20;
        *param_1 = uVar5;
      }
      uVar4 = uVar4 - 1;
      param_1[1] = uVar4;
      pvVar2 = (void *)(((uVar5 >> (uVar4 & 0xff) | uVar13) & 1) + iVar15 * 2);
      iVar15 = (int)*(short *)(local_ec + (int)pvVar2 * 2);
    } while (0 < iVar15);
    *(byte *)param_8[1] = ~(byte)*(short *)(local_ec + (int)pvVar2 * 2);
  }
  switch(param_2) {
  case 0:
    switch(uVar11) {
    case 3:
      iVar15 = 0x29c;
LAB_000a608c:
      local_ec = *(undefined **)
                  (*(int *)((int)&__DT_PLTGOT + iVar15) + (param_4 + param_3 * 2) * 4 + 0xc);
      break;
    case 5:
      iVar15 = 0x29c;
LAB_000a60a2:
      local_ec = (undefined *)
                 (*(int *)(*(int *)((int)&__DT_PLTGOT + iVar15) + (param_4 + param_3 * 2) * 4 + 0xc)
                 + 0x3c);
      break;
    case 7:
      local_ec = (&PTR_DAT_000e5c04)[param_4 + param_3 * 2] + 200;
      break;
    case 9:
      local_ec = (&PTR_DAT_000e5c04)[param_4 + param_3 * 2] + 0x1c4;
    }
    break;
  case 1:
    switch(uVar11) {
    case 1:
      iVar15 = 0x2c0;
      goto LAB_000a608c;
    case 3:
      local_ec = (&PTR_DAT_000e5c28)[param_4 + param_3 * 2] + 0xc;
      break;
    case 5:
      local_ec = (&PTR_DAT_000e5c28)[param_4 + param_3 * 2] + 0x48;
      break;
    case 7:
      local_ec = (&PTR_DAT_000e5c28)[param_4 + param_3 * 2] + 0xd4;
    }
    break;
  case 2:
    switch(uVar11) {
    case 1:
      iVar15 = param_4 * 0x1d0 + 0x54;
      break;
    default:
      goto switchD_000a5d8e_default;
    case 3:
      iVar15 = param_4 * 0x1d0 + 0x60;
      break;
    case 5:
      iVar15 = param_4 * 0x1d0 + 0x9c;
      break;
    case 7:
      local_ec = &UNK_000d2b08 + param_3 * 0x3a0 + param_4 * 0x1d0;
      goto switchD_000a5d8e_default;
    }
    local_ec = &DAT_000d29e0 + param_3 * 0x3a0 + iVar15;
    break;
  case 3:
    switch(uVar11) {
    case 3:
      iVar15 = 0x134;
      goto LAB_000a608c;
    case 6:
      iVar15 = 0x134;
      goto LAB_000a60a2;
    case 9:
      local_ec = (&PTR_DAT_000e5be0)[param_4 + param_3 * 2] + 0xfc;
      break;
    case 0xc:
      local_ec = (&PTR_DAT_000e5be0)[param_4 + param_3 * 2] + 0x288;
    }
  default:
    break;
  }
switchD_000a5d8e_default:
  if (0 < param_6) {
    puVar14 = param_1 + 2;
    iVar12 = 0;
    iVar15 = 0;
    pcVar16 = param_5;
    do {
      uVar4 = param_1[1];
      uVar5 = 0;
      do {
        uVar13 = 1 - uVar4;
        uVar10 = 0;
        if ((int)uVar13 < 1) {
          uVar13 = *param_1;
        }
        else {
          if (uVar13 != 0x20) {
            pvVar2 = (void *)*param_1;
          }
          uVar10 = 0;
          if (uVar13 != 0x20) {
            uVar10 = (int)pvVar2 << (uVar13 & 0xff);
          }
          uVar13 = FUN_00099df8(puVar14);
          uVar4 = param_1[1] + 0x20;
          *param_1 = uVar13;
        }
        uVar4 = uVar4 - 1;
        param_1[1] = uVar4;
        pvVar2 = (void *)((uVar13 >> (uVar4 & 0xff) | uVar10) & 1);
        pvVar8 = (void *)((int)pvVar2 + uVar5 * 2);
        uVar5 = (uint)*(short *)(local_ec + (int)pvVar8 * 2);
      } while (0 < (int)uVar5);
      if (uVar5 == 0) {
        pvVar2 = (void *)0x1;
        *pcVar16 = (char)*(short *)(local_ec + (int)pvVar8 * 2);
        local_98[iVar15] = iVar12;
        pcVar16[1] = '\x01';
        iVar15 = iVar15 + 1;
      }
      else {
        iVar3 = ~uVar5 << 0x14;
        uVar4 = ~uVar5 & 0xf;
        cVar7 = (char)((uint)iVar3 >> 0x18);
        *pcVar16 = cVar7;
        cVar1 = (char)uVar4;
        pcVar16[1] = cVar1;
        if (param_2 == 2) {
          iVar3 = FUN_000a5b68(param_1,uVar11,pcVar16);
          pvVar2 = (void *)0x0;
          if (iVar3 != 0) {
            return iVar3;
          }
        }
        else {
          iVar3 = (iVar3 >> 0x18) + uVar4;
          cVar7 = cVar7 - cVar1;
          uVar4 = uVar11;
          if ((int)uVar11 < iVar3) {
            cVar7 = -cVar7;
            uVar4 = (uVar11 & 0xff) * 2 + 1 & 0xff;
          }
          pvVar8 = (void *)(int)cVar7;
          pcVar16[1] = cVar7;
          if ((int)uVar11 < iVar3) {
            iVar3 = uVar4 - iVar3;
          }
          pvVar2 = (void *)(int)(char)iVar3;
          *pcVar16 = (char)iVar3;
          if ((int)pvVar2 + (int)pvVar8 != 0) {
            uVar5 = param_1[1];
            uVar4 = 1 - uVar5;
            if ((int)uVar4 < 1) {
              uVar4 = *param_1;
              uVar13 = 0;
            }
            else {
              if (uVar4 == 0x20) {
                uVar13 = 0;
              }
              else {
                uVar13 = *param_1 << (uVar4 & 0xff);
              }
              uVar4 = FUN_00099df8(puVar14);
              uVar5 = param_1[1] + 0x20;
              *param_1 = uVar4;
            }
            param_1[1] = uVar5 - 1;
            if (((uVar13 | uVar4 >> (uVar5 - 1 & 0xff)) & 1) == 0) {
              pvVar2 = (void *)(int)*pcVar16;
              pvVar8 = (void *)(int)pcVar16[1];
            }
            else {
              pvVar2 = (void *)(int)-*pcVar16;
              *pcVar16 = -*pcVar16;
              pvVar8 = (void *)(int)-pcVar16[1];
              pcVar16[1] = -pcVar16[1];
            }
          }
          if (pvVar2 != pvVar8) {
            uVar5 = param_1[1];
            uVar4 = 1 - uVar5;
            if ((int)uVar4 < 1) {
              pvVar2 = (void *)*param_1;
              uVar4 = 0;
            }
            else {
              if (uVar4 == 0x20) {
                uVar4 = 0;
              }
              else {
                uVar4 = *param_1 << (uVar4 & 0xff);
              }
              pvVar2 = (void *)FUN_00099df8(puVar14);
              uVar5 = param_1[1] + 0x20;
              *param_1 = (uint)pvVar2;
            }
            param_1[1] = uVar5 - 1;
            if (((uVar4 | (uint)pvVar2 >> (uVar5 - 1 & 0xff)) & 1) != 0) {
              pvVar2 = (void *)(int)*pcVar16;
              cVar7 = pcVar16[1];
              pcVar16[1] = *pcVar16;
              *pcVar16 = cVar7;
            }
          }
        }
      }
      iVar12 = iVar12 + param_7;
      pcVar16 = pcVar16 + param_7 * 2;
    } while (iVar12 < param_6);
    if (iVar15 != 0) {
      iVar12 = FUN_000a5768(param_1,local_d0,aiStack_b4,0,iVar15 << 1,uVar11 * 2 + 1);
      if (iVar12 != 0) {
        return iVar12;
      }
      piVar9 = &iStack_9c;
      pcVar16 = local_d0;
      do {
        pcVar6 = pcVar16 + 1;
        piVar9 = piVar9 + 1;
        iVar12 = *piVar9;
        cVar7 = pcVar16[0x1c];
        param_5[iVar12 * 2] = *pcVar16 - (char)uVar11;
        param_5[iVar12 * 2 + 1] = cVar7 - (char)uVar11;
        pcVar16 = pcVar6;
      } while (local_d0 + iVar15 != pcVar6);
    }
  }
  return 0;
}
