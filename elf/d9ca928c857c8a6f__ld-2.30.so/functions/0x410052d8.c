// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41011de0、FUN_41011e98、FUN_41012bb8、FUN_41011c18、FUN_41012980，使用字符串 "file too short"，并访问全局量 DAT_41028ab0，根据条件分支处理。
// 名称：FUN_410052d8
// 地址：0x410052d8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_410052d8(uint *param_1,uint *param_2,int param_3,undefined *param_4,int param_5,
                undefined1 *param_6,byte param_7)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  int *piVar12;
  uint *unaff_r9;
  int *unaff_r11;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  bool bVar16;
  undefined1 local_58 [16];
  int iStack_48;
  int *local_44;
  uint *local_40;
  int local_3c;
  int *local_38;
  uint local_34;
  uint *local_30;
  uint *local_2c;

  puVar13 = local_58;
  puVar15 = local_58;
  local_34 = (uint)param_7;
  local_2c = param_1;
  if ((DAT_41028ab0 != 0 && param_4 != (undefined *)0x0) &&
     (uVar8 = *(byte *)(param_3 + 0x199) & 8, (*(byte *)(param_3 + 0x199) & 8) == 0)) {
    unaff_r9 = &_rtld_global_ro;
    iVar3 = DAT_41028aac;
    do {
      if ((*(code **)(iVar3 + 4) != (code *)0x0) &&
         (param_1 = (uint *)(**(code **)(iVar3 + 4))(param_1,param_3 + 0x260 + uVar8 * 8,param_4),
         param_1 == (uint *)0x0)) {
        return -1;
      }
      uVar8 = uVar8 + 1;
      iVar3 = *(int *)(iVar3 + 0x20);
    } while (uVar8 < DAT_41028ab0);
    local_2c = param_1;
  }
  iVar3 = FUN_41011de0(local_2c,0x80000);
  if (iVar3 == -1) {
    return -1;
  }
  uVar8 = 0;
  DAT_41029954 = 0;
  local_30 = param_2 + 1;
  *param_2 = 0;
  do {
    iVar4 = FUN_41011e98(iVar3,uVar8 + (int)local_30,0x200 - uVar8);
    uVar8 = *param_2;
    if (iVar4 < 1) break;
    uVar8 = iVar4 + uVar8;
    *param_2 = uVar8;
  } while (uVar8 < 0x34);
  if ((int)uVar8 < 0x34) {
    iVar4 = DAT_41029954;
    if (DAT_41029954 == 0) {
      pcVar11 = "file too short";
    }
    else {
      pcVar11 = "cannot read file data";
      puVar15 = local_58;
    }
    goto LAB_41005596;
  }
  iVar4 = FUN_41012bb8(local_30,&DAT_41014498,8);
  if ((((iVar4 == 0) || (iVar4 = FUN_41012bb8(local_30,&DAT_41016544,8), iVar4 == 0)) ||
      (iVar4 = FUN_41012bb8(local_30,&DAT_41016538,8), iVar4 == 0)) &&
     ((param_2[10] & 0xff000200) != 0x5000200)) {
    bVar1 = (byte)param_2[3];
    if (bVar1 != 0) {
      bVar16 = bVar1 == 2;
      if (bVar1 < 3) {
        bVar16 = *(char *)((int)param_2 + 0xb) == '\x03';
      }
      if (!bVar16) goto LAB_41005506;
    }
    iVar4 = FUN_41012bb8((int)param_2 + 0xd,&DAT_410144a1,7);
    if (iVar4 != 0) goto LAB_41005506;
    iVar4 = 0;
    if (param_2[6] != 1) {
      pcVar11 = "ELF file version does not match current one";
      puVar15 = local_58;
      goto LAB_41005596;
    }
    if (*(short *)((int)param_2 + 0x16) == 0x28) {
      if (1 < (ushort)param_2[5] - 2) {
        pcVar11 = "only ET_DYN and ET_EXEC can be loaded";
        puVar15 = local_58;
        goto LAB_41005596;
      }
      if (((ushort)param_2[5] == 2) && (-1 < param_5 << 2)) {
        pcVar11 = "cannot dynamically load executable";
        puVar15 = local_58;
        goto LAB_41005596;
      }
      if (*(short *)((int)param_2 + 0x2e) != 0x20) {
        pcVar11 = "ELF file\'s phentsize not the expected size";
        puVar15 = local_58;
        goto LAB_41005596;
      }
      uVar10 = (uint)(ushort)param_2[0xc];
      uVar9 = param_2[8];
      iVar4 = uVar10 * 0x20;
      if (uVar8 < iVar4 + uVar9) {
        iVar6 = uVar10 * -0x20;
        puVar14 = (undefined4 *)(local_58 + iVar6);
        puVar13 = local_58 + iVar6;
        unaff_r11 = (int *)(local_58 + iVar6 + 0x10);
        FUN_41011c18(iVar3,uVar9,0);
        iVar6 = FUN_41011e98(iVar3,unaff_r11,iVar4);
        if (iVar6 != iVar4) goto LAB_4100557c;
        uVar10 = (uint)(ushort)param_2[0xc];
        iVar4 = uVar10 << 5;
        pcVar11 = (char *)unaff_r11;
      }
      else {
        pcVar11 = (char *)((int)local_30 + uVar9);
      }
      if (pcVar11 < (int *)(iVar4 + (int)pcVar11)) {
        local_38 = (int *)0x0;
        local_40 = param_2;
        local_3c = iVar3;
        param_4 = &DAT_410144a8;
        unaff_r11 = (int *)pcVar11;
        goto LAB_410053fe;
      }
      local_38 = (int *)0x0;
      goto LAB_410054dc;
    }
    local_38 = (int *)0x0;
  }
  else {
LAB_41005506:
    if (param_2[1] != 0x464c457f) {
      pcVar11 = "invalid ELF header";
      iVar4 = 0;
      puVar15 = local_58;
      goto LAB_41005596;
    }
    if ((char)param_2[2] == '\x01') {
      if (*(char *)((int)param_2 + 9) == '\x01') {
        if (*(char *)((int)param_2 + 10) == '\x01') {
          cVar2 = *(char *)((int)param_2 + 0xb);
          if ((cVar2 == '\0') || (cVar2 == '\x03')) {
            if (((byte)param_2[3] != 0) && ((2 < (byte)param_2[3] || (cVar2 != '\x03')))) {
              pcVar11 = "ELF file ABI version invalid";
              iVar4 = 0;
              puVar15 = local_58;
              goto LAB_41005596;
            }
          }
          else {
            if (cVar2 != '@') {
              pcVar11 = "ELF file OS ABI invalid";
              iVar4 = 0;
              puVar15 = local_58;
              goto LAB_41005596;
            }
            if ((char)param_2[3] != '\0') {
              pcVar11 = "ELF file ABI version invalid";
              iVar4 = 0;
              puVar15 = local_58;
              goto LAB_41005596;
            }
          }
          iVar4 = FUN_41012bb8((int)param_2 + 0xd,&DAT_410144a1,7);
          if (iVar4 == 0) {
            pcVar11 = "internal error";
            iVar4 = 0;
            puVar15 = local_58;
          }
          else {
            pcVar11 = "nonzero padding in e_ident";
            iVar4 = 0;
            puVar15 = local_58;
          }
        }
        else {
          pcVar11 = "ELF file version ident does not match current one";
          iVar4 = 0;
          puVar15 = local_58;
        }
      }
      else {
        pcVar11 = "ELF file data encoding not little-endian";
        iVar4 = 0;
        puVar15 = local_58;
      }
LAB_41005596:
      do {
        puVar5 = local_2c;
        puVar14 = (undefined4 *)puVar15;
        if (local_34 != 0) {
          iVar7 = FUN_41012980(local_2c);
          iVar6 = -(iVar7 + 8U & 0xfffffff8);
          puVar14 = (undefined4 *)(puVar15 + iVar6);
          param_2 = (uint *)FUN_41013380(puVar15 + iVar6 + 0x10,puVar5,iVar7 + 1);
          free(puVar5);
          unaff_r9 = puVar5;
          local_2c = param_2;
        }
        puVar5 = local_2c;
        puVar14[1] = pcVar11;
        puVar14[2] = 0;
        *puVar14 = 0;
        FUN_410044f8(iVar4,iVar3,puVar5);
        while (piVar12 = realloc(local_38,(size_t)unaff_r9), piVar12 != (int *)0x0) {
          local_38 = piVar12;
          while( true ) {
            iVar4 = local_3c;
            FUN_41011c18(local_3c,iVar3,0);
            puVar5 = (uint *)FUN_41011e98(iVar4,piVar12,unaff_r9);
            iVar3 = local_3c;
            puVar13 = (undefined1 *)puVar14;
            if (unaff_r9 != puVar5) {
              free(local_38);
              goto LAB_4100557c;
            }
            while( true ) {
              local_44 = (int *)pcVar11;
              while (iVar3 = FUN_41012bb8(piVar12,param_4,0x10), iVar3 != 0) {
                puVar5 = (uint *)((int)param_2 +
                                  ((int)param_2 + *piVar12 + 0xb & -(int)param_2) + piVar12[1] + -1
                                 & -(int)param_2);
                if (unaff_r9 + -8 < puVar5) {
                  pcVar11 = (char *)(local_44 + 8);
                  uVar10 = (uint)(ushort)local_40[0xc];
                  if (pcVar11 < unaff_r11 + uVar10 * 8) goto LAB_410053fe;
                  goto LAB_41005550;
                }
                unaff_r9 = (uint *)((int)unaff_r9 - (int)puVar5);
                piVar12 = (int *)((int)piVar12 + (int)puVar5);
              }
              if (unaff_r9 != (uint *)0x0) {
                iVar3 = local_3c;
                if ((piVar12[4] != 0) ||
                   (_DAT_41028904 != 0 &&
                    _DAT_41028904 <
                    CONCAT21(CONCAT11((char)piVar12[5],(char)piVar12[6]),(char)piVar12[7])))
                goto LAB_41005528;
                goto LAB_410054dc;
              }
              uVar10 = (uint)(ushort)local_40[0xc];
              pcVar11 = (char *)local_44;
              do {
                do {
                  do {
                    pcVar11 = (char *)((int)pcVar11 + 0x20);
                    if (unaff_r11 + uVar10 * 8 <= pcVar11) goto LAB_41005550;
LAB_410053fe:
                  } while (*(int *)pcVar11 != 4);
                  unaff_r9 = *(uint **)((int)pcVar11 + 0x10);
                } while (unaff_r9 < &DAT_00000020);
                param_2 = *(uint **)((int)pcVar11 + 0x1c);
              } while ((param_2 < (uint *)0x4) || (((uint)(param_2 + -1) & 0xfffffffb) != 0));
              iVar3 = *(int *)((int)pcVar11 + 4);
              if (*local_40 < (uint)((int)unaff_r9 + iVar3)) break;
              piVar12 = (int *)((int)local_30 + iVar3);
            }
            puVar14 = (undefined4 *)puVar13;
            if (&DAT_0000ffff < unaff_r9) break;
            iVar4 = -((int)unaff_r9 + 7U & 0xfffffff8);
            puVar14 = (undefined4 *)(puVar13 + iVar4);
            piVar12 = (int *)(puVar13 + iVar4 + 0x10);
          }
        }
        iVar3 = local_3c;
LAB_4100557c:
        pcVar11 = "cannot read file data";
        iVar4 = DAT_41029954;
        puVar15 = (undefined1 *)puVar14;
      } while( true );
    }
    local_38 = (int *)0x0;
    *param_6 = 1;
  }
LAB_41005528:
  FUN_41011cd4(iVar3);
  DAT_41029954 = 2;
  iVar3 = -1;
LAB_410054dc:
  free(local_38);
  return iVar3;
LAB_41005550:
  iVar3 = local_3c;
  goto LAB_410054dc;
}
