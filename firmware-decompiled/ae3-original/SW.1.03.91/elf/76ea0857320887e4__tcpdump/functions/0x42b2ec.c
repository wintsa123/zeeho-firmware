// 功能：功能未能确认；检查 bVar6 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0042b2ec
// address: 0x42b2ec
// body: available
// range: 0x42b14c-0x42b8df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042b2ec(long param_1,undefined1 *param_2,uint param_3,uint param_4,int param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  char *pcVar16;
  code *pcVar17;
  undefined1 *puVar18;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  uint uVar19;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  uint uVar20;
  undefined8 unaff_x23;
  int *piVar21;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  uint *puVar22;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  
  param_4 = param_4 & 0xffff;
  uVar14 = FUN_0042aaec(param_5,0);
  if (((*(ulong *)(param_1 + 0x80) < 4) ||
      ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)) || (param_3 < 4)) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|forces]");
    return 0xffffffff;
  }
  if (2 < *(int *)(param_1 + 0x28)) {
    (**(code **)(param_1 + 0x98))
              (param_1,"\n%sPathdata: Flags 0x%x ID count %d\n",uVar14,CONCAT11(*param_2,param_2[1])
               ,CONCAT11(param_2[2],param_2[3]));
  }
  bVar6 = param_2[1];
  if ((bVar6 & 1) != 0) {
    param_4 = param_4 | 8;
  }
  if ((bVar6 >> 1 & 1) != 0) {
    param_4 = param_4 | 0x20;
  }
  if ((bVar6 >> 2 & 1) != 0) {
    param_4 = param_4 | 0x10;
  }
  puVar2 = (uint *)(param_2 + 4);
  param_3 = param_3 - 4;
  uVar9 = CONCAT11(param_2[2],param_2[3]);
  if (param_3 < (uint)uVar9 << 2) {
    (**(code **)(param_1 + 0x98))
              (param_1,"\t\t\ttruncated IDs expected %uB got %uB\n",(ulong)uVar9 << 2,param_3);
    FUN_00418990(param_1,"\t\t\tID Data[",puVar2,param_3,0);
    pcVar17 = *(code **)(param_1 + 0x98);
    pcVar16 = "]\n";
LAB_0042b40c:
    (*pcVar17)(param_1,pcVar16);
    return 0xffffffff;
  }
  if ((param_4 & 0x28) == 0x28) {
    pcVar16 = "\t\t\tIllegal to have both Table ranges and keys\n";
    pcVar17 = *(code **)(param_1 + 0x98);
    goto LAB_0042b40c;
  }
  uVar14 = FUN_0042aaec(param_5,0);
  if (((param_4 >> 4 & 1) != 0) && (2 < *(int *)(param_1 + 0x28))) {
    (**(code **)(param_1 + 0x98))(param_1,"%sTABLE APPEND\n",uVar14);
  }
  uVar20 = 0;
  puVar22 = puVar2;
  uVar19 = param_3;
  while (uVar20 < uVar9) {
    if (((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar22))
       || (uVar19 < 4)) goto LAB_0042b8a0;
    uVar20 = uVar20 + 1;
    uVar8 = (*puVar22 & 0xff00ff00) >> 8 | (*puVar22 & 0xff00ff) << 8;
    if (2 < *(int *)(param_1 + 0x28)) {
      (**(code **)(param_1 + 0x98))
                (param_1,"%sID#%02u: %d\n",uVar14,uVar20,uVar8 >> 0x10 | uVar8 << 0x10);
    }
    uVar19 = uVar19 - 4;
    puVar22 = puVar22 + 1;
  }
  if ((param_4 & 0x28) == 0) {
LAB_0042b5dc:
    if (uVar19 == 0) {
      return 0;
    }
    if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar22)) {
LAB_0042b8a0:
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|forces]");
      return 0;
    }
    uVar20 = (uint)CONCAT11((char)*puVar22,*(undefined1 *)((long)puVar22 + 1));
    iVar11 = FUN_0042b0f8(puVar22,uVar19);
    if (iVar11 == 0) {
      uVar7 = (uint)CONCAT11(*(undefined1 *)((long)puVar22 + 2),*(undefined1 *)((long)puVar22 + 3));
      uVar8 = uVar7 + 3 & 0xfffffffc;
      if (uVar7 < uVar8) {
        if (uVar19 < uVar8) {
          (**(code **)(param_1 + 0x98))
                    (param_1,"Invalid padded pathdata TLV type 0x%x len %d missing %d pad bytes\n",
                     uVar20,uVar7,uVar8 - uVar19);
          goto LAB_0042b6dc;
        }
        iVar11 = uVar8 - uVar7;
      }
      else {
LAB_0042b6dc:
        iVar11 = 0;
      }
      if (4 < (uVar20 - 0x110 & 0xffff)) {
        (**(code **)(param_1 + 0x98))
                  (param_1,"Invalid path data content type 0x%x len %d\n",uVar20,
                   CONCAT11(*(undefined1 *)((long)puVar22 + 2),*(undefined1 *)((long)puVar22 + 3)));
        goto LAB_0042b658;
      }
      piVar21 = &DAT_0047f9f8;
      lVar15 = 1;
      do {
        if ((&DAT_0047f9f8)[lVar15 * 6] == uVar20) {
          piVar21 = &DAT_0047f9f8 + (long)(int)lVar15 * 6;
          break;
        }
        lVar15 = lVar15 + 1;
      } while (lVar15 != 0xb);
      uVar8 = uVar7 - 4 & 0xffff;
      if ((2 < *(int *)(param_1 + 0x28)) && (*piVar21 != 0x110)) {
        uVar10 = CONCAT11(*(undefined1 *)((long)puVar22 + 2),*(undefined1 *)((long)puVar22 + 3));
        if (iVar11 == 0) {
          (**(code **)(param_1 + 0x98))
                    (param_1,"%s  %s (Length %d DataLen %d Bytes)\n",uVar14,
                     *(undefined8 *)(piVar21 + 2),uVar10,uVar8);
        }
        else {
          (**(code **)(param_1 + 0x98))
                    (param_1,"%s  %s (Length %d DataLen %d pad %d Bytes)\n",uVar14,
                     *(undefined8 *)(piVar21 + 2),uVar10,uVar8,iVar11);
        }
      }
      if (uVar20 != 0x110) {
        if ((param_4 >> 3 & 1) == 0) {
          if ((param_4 & *(ushort *)((long)piVar21 + 6)) == 0) {
            (**(code **)(param_1 + 0x98))
                      (param_1,"Illegal DATA encoding for type 0x%x programmed %x got %x \n",uVar20,
                       *(ushort *)((long)piVar21 + 6),param_4);
          }
        }
        else if (uVar20 != 0x111) {
          (**(code **)(param_1 + 0x98))(param_1,"Based on flags expected KEYINFO TLV!\n");
        }
      }
      iVar12 = (**(code **)(piVar21 + 4))(param_1,puVar22,iVar11 + uVar8 + 4,param_4,param_5 + 2);
      if (iVar12 == -1) {
        return 0;
      }
      uVar19 = uVar19 - (iVar11 + 4 + uVar8);
    }
    else {
      pcVar17 = *(code **)(param_1 + 0x98);
      uVar14 = FUN_0046c6ac(&DAT_0047fb00,0,iVar11);
      (*pcVar17)(param_1,"%s Outstanding bytes %d for TLV type 0x%x TLV len %d\n",uVar14,uVar19,
                 uVar20,CONCAT11(*(undefined1 *)((long)puVar22 + 2),
                                 *(undefined1 *)((long)puVar22 + 3)));
LAB_0042b658:
      if (CONCAT11(*(undefined1 *)((long)puVar22 + 2),*(undefined1 *)((long)puVar22 + 3)) != 0) {
        FUN_00418990(param_1,"Bad Data val\n\t  [",puVar22,uVar19,0);
        pcVar16 = "]\n";
        pcVar17 = *(code **)(param_1 + 0x98);
        goto LAB_0042b5c8;
      }
    }
    if (0 < (int)uVar19) {
      puVar18 = (undefined1 *)((long)puVar2 + (long)(int)(param_3 - uVar19));
      while( true ) {
        if (uVar19 == 0) {
          return 0;
        }
        if ((*(ulong *)(param_1 + 0x80) < 4) ||
           ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < puVar18)) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|forces]");
          return 0xffffffff;
        }
        iVar11 = FUN_0042b0f8(puVar18,uVar19);
        if (iVar11 != 0) {
          (**(code **)(param_1 + 0x98))
                    (param_1,"\n\t\tMessy PATHDATA TLV header, type (0x%x)\n\t\texcess of %d Bytes "
                     ,CONCAT11(*puVar18,puVar18[1]),uVar19 - CONCAT11(puVar18[2],puVar18[3]));
          return 0xffffffff;
        }
        uVar14 = FUN_0042aaec(param_5 + 1,0);
        uVar4 = puVar18[2];
        uVar5 = puVar18[3];
        if (2 < *(int *)(param_1 + 0x28)) {
          pcVar17 = *(code **)(param_1 + 0x98);
          uVar13 = FUN_0046c6ac(&DAT_0047f928,0,CONCAT11(*puVar18,puVar18[1]));
          (*pcVar17)(param_1,"%s%s, length %d (data encapsulated %d Bytes)",uVar14,uVar13,
                     (uint)CONCAT11(puVar18[2],puVar18[3]),CONCAT11(puVar18[2],puVar18[3]) - 4,
                     uVar14,param_8,unaff_x29,unaff_x30,unaff_x19,unaff_x20,unaff_x21,unaff_x22,
                     unaff_x23,unaff_x24,unaff_x25,unaff_x26,unaff_x27,unaff_x28);
        }
        uVar14 = FUN_0042b2ec(param_1,puVar18 + 4,CONCAT11(uVar4,uVar5) - 4,param_4,param_5 + 2);
        if ((int)uVar14 == -1) break;
        uVar20 = CONCAT11(puVar18[2],puVar18[3]) + 3 & 0xfffffffc;
        uVar19 = uVar19 - uVar20;
        puVar18 = puVar18 + uVar20;
      }
      return uVar14;
    }
  }
  else {
    if ((param_4 >> 5 & 1) != 0) {
      if (0xb < uVar19) {
        puVar1 = puVar22 + 1;
        puVar3 = puVar22 + 2;
        uVar19 = uVar19 - 0xc;
        puVar22 = puVar22 + 3;
        uVar20 = (*puVar1 & 0xff00ff00) >> 8 | (*puVar1 & 0xff00ff) << 8;
        uVar8 = (*puVar3 & 0xff00ff00) >> 8 | (*puVar3 & 0xff00ff) << 8;
        if (2 < *(int *)(param_1 + 0x28)) {
          (**(code **)(param_1 + 0x98))
                    (param_1,"%sTable range: [%d,%d]\n",uVar14,uVar20 >> 0x10 | uVar20 << 0x10,
                     uVar8 >> 0x10 | uVar8 << 0x10);
        }
        goto LAB_0042b570;
      }
LAB_0042b4a0:
      pcVar17 = *(code **)(param_1 + 0x98);
      pcVar16 = "pathlength %d with key/range too short %d\n";
      uVar14 = 0xc;
LAB_0042b4b4:
      (*pcVar17)(param_1,pcVar16,uVar19,uVar14);
      return 0;
    }
LAB_0042b570:
    if ((param_4 >> 3 & 1) == 0) goto LAB_0042b5dc;
    if (uVar19 < 0xc) goto LAB_0042b4a0;
    uVar20 = uVar19 - 8;
    uVar19 = (uint)CONCAT11(*(undefined1 *)((long)puVar22 + 6),*(undefined1 *)((long)puVar22 + 7));
    if (uVar19 < 4) {
      pcVar16 = "key content length %u < %u\n";
      uVar14 = 4;
      pcVar17 = *(code **)(param_1 + 0x98);
      goto LAB_0042b4b4;
    }
    uVar8 = uVar19 - 4 & 0xffff;
    if (uVar8 <= uVar20) {
      puVar22 = (uint *)((long)puVar22 + (ulong)(ushort)(uVar19 - 4) + 8);
      uVar19 = uVar20 - uVar8;
      goto LAB_0042b5dc;
    }
    pcVar17 = *(code **)(param_1 + 0x98);
    pcVar16 = "key content too short\n";
LAB_0042b5c8:
    (*pcVar17)(param_1,pcVar16);
  }
  return 0;
}

