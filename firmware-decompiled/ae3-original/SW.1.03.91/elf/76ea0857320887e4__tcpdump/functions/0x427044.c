// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00427044
// address: 0x427044
// body: available
// range: 0x427044-0x42784f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00427044(long param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  byte *pbVar1;
  ulong uVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  ulong uVar7;
  short sVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  long lVar12;
  uint *puVar13;
  byte *pbVar14;
  char *pcVar15;
  uint uVar16;
  byte *pbVar17;
  code *pcVar18;
  byte *pbVar19;
  ushort uVar20;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [48];
  
  if (*(int *)(param_1 + 0x28) == 0) {
    puVar10 = (undefined1 *)FUN_00426a7c(*(undefined8 *)(param_1 + 0x80));
    if (puVar10 == (undefined1 *)0x0) goto LAB_004270b8;
  }
  else {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
    puVar10 = (undefined1 *)FUN_00426b9c(param_1,param_2,param_3);
    if (puVar10 == (undefined1 *)0x0) {
      return (byte *)0x0;
    }
  }
  if ((*(ulong *)(param_1 + 0x80) < 10) ||
     ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 10) < puVar10)) {
LAB_004270b8:
    return *(byte **)(param_1 + 0x80);
  }
  cVar3 = puVar10[2];
  sVar8 = CONCAT11(*puVar10,puVar10[1]);
  uVar20 = CONCAT11(cVar3,puVar10[3]);
  if (param_4 != 0) {
    uVar20 = uVar20 & 0x7fff;
  }
  if (sVar8 == 0x29 || uVar20 == 1) {
    if (param_4 != 0) goto LAB_00427174;
LAB_00427178:
    if (sVar8 != 0x29) goto LAB_00427290;
    uVar16 = (uint)(byte)puVar10[6] << 8;
  }
  else {
    pcVar18 = *(code **)(param_1 + 0x98);
    uVar11 = FUN_0046c6ac(&DAT_0047de38,"(Class %d)",uVar20);
    (*pcVar18)(param_1,&DAT_00475c00,uVar11);
    if (param_4 != 0) {
LAB_00427174:
      if (cVar3 < '\0') {
        (**(code **)(param_1 + 0x98))(param_1," (Cache flush)");
      }
      goto LAB_00427178;
    }
LAB_00427290:
    if (2 < *(int *)(param_1 + 0x28)) {
      (**(code **)(param_1 + 0x98))(param_1," [");
      uVar16 = (*(uint *)(puVar10 + 4) & 0xff00ff00) >> 8 | (*(uint *)(puVar10 + 4) & 0xff00ff) << 8
      ;
      FUN_0046c564(param_1,uVar16 >> 0x10 | uVar16 << 0x10);
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00480717);
    }
    uVar16 = 0;
  }
  uVar4 = puVar10[9];
  pbVar14 = puVar10 + 10;
  uVar5 = puVar10[8];
  pcVar18 = *(code **)(param_1 + 0x98);
  pbVar19 = (byte *)(ulong)(uint)CONCAT11(uVar5,uVar4);
  pbVar1 = pbVar14 + (long)pbVar19;
  uVar11 = FUN_0046c6ac(&DAT_0047da58,"Type%d",sVar8);
  (*pcVar18)(param_1,&DAT_00475c00,uVar11);
  pbVar17 = *(byte **)(param_1 + 0x80);
  if (pbVar17 < pbVar1) {
    return (byte *)0x0;
  }
  if (sVar8 == 0x10) {
    while( true ) {
      if (pbVar1 <= pbVar14) {
        return pbVar1;
      }
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
      if (*(long *)(param_1 + 0x80) == 0) {
        return (byte *)0x0;
      }
      if ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar14) {
        return (byte *)0x0;
      }
      bVar6 = *pbVar14;
      iVar9 = FUN_0046c14c(param_1,pbVar14 + 1,bVar6);
      if (iVar9 != 0) break;
      pbVar14 = pbVar14 + 1 + bVar6;
      if (pbVar14 == (byte *)0x0) {
        return (byte *)0x0;
      }
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
    }
    return (byte *)0x0;
  }
  if (sVar8 < 0x11) {
    if (sVar8 != 5) {
      if (sVar8 < 6) {
        if (sVar8 == 1) {
          if (pbVar17 < (byte *)0x4) {
            return (byte *)0x0;
          }
          if (pbVar17 + -4 < pbVar14) {
            return (byte *)0x0;
          }
          pcVar18 = *(code **)(param_1 + 0x98);
          uVar11 = FUN_0041013c(*(undefined4 *)(puVar10 + 10));
          (*pcVar18)(param_1,&DAT_00475c00,uVar11);
          return pbVar1;
        }
        if (sVar8 != 2) {
          return pbVar1;
        }
      }
      else if (sVar8 != 0xc) {
        if (sVar8 == 0xf) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
          if (*(ulong *)(param_1 + 0x80) < 2) {
            return (byte *)0x0;
          }
          if ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar14) {
            return (byte *)0x0;
          }
          lVar12 = FUN_00426b9c(param_1,puVar10 + 0xc,param_3);
          if (lVar12 == 0) {
            return (byte *)0x0;
          }
          pcVar15 = " %d";
          pcVar18 = *(code **)(param_1 + 0x98);
          uVar16 = (uint)CONCAT11(puVar10[10],puVar10[0xb]);
        }
        else {
          if (sVar8 != 6) {
            return pbVar1;
          }
          if (*(int *)(param_1 + 0x28) == 0) {
            return pbVar1;
          }
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
          lVar12 = FUN_00426b9c(param_1,pbVar14,param_3);
          if (lVar12 == 0) {
            return (byte *)0x0;
          }
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
          puVar13 = (uint *)FUN_00426b9c(param_1,lVar12,param_3);
          if (puVar13 == (uint *)0x0) {
            return (byte *)0x0;
          }
          if (*(ulong *)(param_1 + 0x80) < 0x14) {
            return (byte *)0x0;
          }
          if ((uint *)(*(ulong *)(param_1 + 0x80) - 0x14) < puVar13) {
            return (byte *)0x0;
          }
          uVar16 = (*puVar13 & 0xff00ff00) >> 8 | (*puVar13 & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1," %u",uVar16 >> 0x10 | uVar16 << 0x10);
          uVar16 = (puVar13[1] & 0xff00ff00) >> 8 | (puVar13[1] & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1," %u",uVar16 >> 0x10 | uVar16 << 0x10);
          uVar16 = (puVar13[2] & 0xff00ff00) >> 8 | (puVar13[2] & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1," %u",uVar16 >> 0x10 | uVar16 << 0x10);
          uVar16 = (puVar13[3] & 0xff00ff00) >> 8 | (puVar13[3] & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1," %u",uVar16 >> 0x10 | uVar16 << 0x10);
          pcVar15 = " %u";
          pcVar18 = *(code **)(param_1 + 0x98);
          uVar16 = (puVar13[4] & 0xff00ff00) >> 8 | (puVar13[4] & 0xff00ff) << 8;
          uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
        }
        goto LAB_0042742c;
      }
    }
  }
  else if (sVar8 != 0x27) {
    if (0x27 < sVar8) {
      if (sVar8 == 0x68) {
        if (pbVar17 < pbVar19) {
          return (byte *)0x0;
        }
        if (pbVar17 + -(long)pbVar19 < pbVar14) {
          return (byte *)0x0;
        }
        iVar9 = FUN_0046c14c(param_1,pbVar14,(uint)CONCAT11(uVar5,uVar4));
        if (iVar9 == 0) {
          return pbVar1;
        }
        return (byte *)0x0;
      }
      if (sVar8 != 0xfa) {
        if (sVar8 != 0x29) {
          return pbVar1;
        }
        (**(code **)(param_1 + 0x98))(param_1," UDPsize=%u",uVar20);
        if (uVar16 >> 0xf == 0) {
          return pbVar1;
        }
        (**(code **)(param_1 + 0x98))(param_1,&DAT_0047dff8);
        return pbVar1;
      }
      if (*(int *)(param_1 + 0x28) == 0) {
        return pbVar1;
      }
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
      lVar12 = FUN_00426b9c(param_1,pbVar14,param_3);
      if (lVar12 == 0) {
        return (byte *)0x0;
      }
      if (*(ulong *)(param_1 + 0x80) < 2) {
        return (byte *)0x0;
      }
      if (*(ulong *)(param_1 + 0x80) - 2 < lVar12 + 6U) {
        return (byte *)0x0;
      }
      uVar7 = lVar12 + 8;
      (**(code **)(param_1 + 0x98))
                (param_1," fudge=%u",
                 CONCAT11(*(undefined1 *)(lVar12 + 6),*(undefined1 *)(lVar12 + 7)));
      if (*(ulong *)(param_1 + 0x80) < 2) {
        return (byte *)0x0;
      }
      if (*(ulong *)(param_1 + 0x80) - 2 < uVar7) {
        return (byte *)0x0;
      }
      (**(code **)(param_1 + 0x98))
                (param_1," maclen=%u",
                 CONCAT11(*(undefined1 *)(lVar12 + 8),*(undefined1 *)(lVar12 + 9)));
      lVar12 = (long)(int)(CONCAT11(*(undefined1 *)(lVar12 + 8),*(undefined1 *)(lVar12 + 9)) + 2);
      uVar2 = uVar7 + lVar12;
      if (*(ulong *)(param_1 + 0x80) < 2) {
        return (byte *)0x0;
      }
      if (*(ulong *)(param_1 + 0x80) - 2 < uVar2) {
        return (byte *)0x0;
      }
      (**(code **)(param_1 + 0x98))
                (param_1," origid=%u",
                 CONCAT11(*(undefined1 *)(uVar7 + lVar12),*(undefined1 *)(uVar2 + 1)));
      if (*(ulong *)(param_1 + 0x80) < 2) {
        return (byte *)0x0;
      }
      if (*(ulong *)(param_1 + 0x80) - 2 < uVar2 + 2) {
        return (byte *)0x0;
      }
      (**(code **)(param_1 + 0x98))
                (param_1," error=%u",CONCAT11(*(undefined1 *)(uVar2 + 2),*(undefined1 *)(uVar2 + 3))
                );
      if (*(ulong *)(param_1 + 0x80) < 2) {
        return (byte *)0x0;
      }
      if (*(ulong *)(param_1 + 0x80) - 2 < uVar2 + 4) {
        return (byte *)0x0;
      }
      pcVar15 = " otherlen=%u";
      pcVar18 = *(code **)(param_1 + 0x98);
      uVar16 = (uint)CONCAT11(*(undefined1 *)(uVar2 + 4),*(undefined1 *)(uVar2 + 5));
LAB_0042742c:
      (*pcVar18)(param_1,pcVar15,uVar16);
      return pbVar1;
    }
    if (sVar8 == 0x21) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
      if (*(ulong *)(param_1 + 0x80) < 6) {
        return (byte *)0x0;
      }
      if ((byte *)(*(ulong *)(param_1 + 0x80) - 6) < pbVar14) {
        return (byte *)0x0;
      }
      lVar12 = FUN_00426b9c(param_1,puVar10 + 0x10,param_3);
      if (lVar12 == 0) {
        return (byte *)0x0;
      }
      (**(code **)(param_1 + 0x98))
                (param_1,":%d %d %d",CONCAT11(puVar10[0xe],puVar10[0xf]),
                 CONCAT11(puVar10[10],puVar10[0xb]),CONCAT11(puVar10[0xc],puVar10[0xd]));
      return pbVar1;
    }
    if (sVar8 != 0x26) {
      if (sVar8 != 0x1c) {
        return pbVar1;
      }
      if (pbVar17 < (byte *)0x10) {
        return (byte *)0x0;
      }
      if (pbVar17 + -0x10 < pbVar14) {
        return (byte *)0x0;
      }
      pcVar18 = *(code **)(param_1 + 0x98);
      uVar11 = FUN_0041127c(pbVar14,auStack_30,0x2e);
      (*pcVar18)(param_1,&DAT_00475c00,uVar11);
      return pbVar1;
    }
    if (pbVar17 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (pbVar17 + -1 < pbVar14) {
      return (byte *)0x0;
    }
    bVar6 = puVar10[10];
    uVar16 = (uint)bVar6;
    if (0x80 < bVar6) {
      pcVar15 = " %u(bad plen)";
      pcVar18 = *(code **)(param_1 + 0x98);
      goto LAB_0042742c;
    }
    uVar7 = (ulong)(bVar6 >> 3);
    if (bVar6 != 0x80) {
      if (pbVar17 < pbVar17 + (uVar7 - 0x10)) {
        return (byte *)0x0;
      }
      if (pbVar17 + (uVar7 - 0x10) < puVar10 + 0xb) {
        return (byte *)0x0;
      }
      local_40 = 0;
      uStack_38 = 0;
      memcpy(auStack_30 + (uVar7 - 0x10),puVar10 + 0xb,0x10 - uVar7);
      pcVar18 = *(code **)(param_1 + 0x98);
      uVar11 = FUN_0041127c(&local_40,auStack_30,0x2e);
      (*pcVar18)(param_1," %u %s",uVar16,uVar11);
      if (bVar6 == 0) {
        return pbVar1;
      }
    }
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
    pbVar14 = pbVar14 + (0x11 - uVar7);
    goto LAB_00427318;
  }
  (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
LAB_00427318:
  lVar12 = FUN_00426b9c(param_1,pbVar14,param_3);
  if (lVar12 == 0) {
    return (byte *)0x0;
  }
  return pbVar1;
}

