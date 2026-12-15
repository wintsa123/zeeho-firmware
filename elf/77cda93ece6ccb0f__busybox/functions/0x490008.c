// 功能：功能未能确认；函数体调用了 FUN_0045e928、FUN_00402430。
// rea decompile_all
// name: FUN_00490008
// address: 0x490008
// body: available
// range: 0x490008-0x4901b3 inclusive
// range: 0x4901b8-0x490253 inclusive
// range: 0x490258-0x4902ab inclusive
// range: 0x4902b0-0x49039b inclusive
// range: 0x4903a0-0x4903db inclusive
// range: 0x4903e0-0x49041b inclusive
// range: 0x490420-0x490503 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00490008(int *param_1,ulong *param_2,uint param_3,int *param_4,char param_5)

{
  char cVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  ulong uVar13;
  char *pcVar14;
  ulong *puVar15;
  ulong *puVar16;
  undefined1 *puVar17;
  uint *puVar18;
  char *unaff_x28;
  undefined1 auStack_100 [128];
  int *local_10;
  
  puVar3 = auStack_100 + 0x80;
  puVar4 = auStack_100 + 0x80;
  iVar6 = FUN_0045e928(param_1,0x80000);
  if (iVar6 == -1) {
    return -1;
  }
  lVar2 = tpidr_el0;
  puVar17 = (undefined1 *)0x0;
  *(undefined4 *)((undefined *)0x80 + lVar2) = 0;
  puVar16 = param_2 + 1;
  *param_2 = 0;
  do {
    lVar8 = FUN_00402430(iVar6,(undefined1 *)((long)puVar16 + (long)puVar17),0x340 - (long)puVar17);
    if (lVar8 < 1) {
      puVar17 = (undefined1 *)*param_2;
      break;
    }
    puVar17 = (undefined1 *)(lVar8 + *param_2);
    *param_2 = (ulong)puVar17;
  } while (puVar17 < (undefined1 *)0x40);
  local_10 = param_1;
  if ((long)puVar17 < 0x40) {
    puVar15 = (ulong *)(ulong)*(uint *)((undefined *)0x80 + lVar2);
    if (*(uint *)((undefined *)0x80 + lVar2) == 0) {
      pcVar14 = "file too short";
      goto LAB_00490304;
    }
    pcVar14 = "cannot read file data";
    puVar3 = auStack_100 + 0x80;
    goto LAB_00490304;
  }
  pcVar14 = "nr";
  unaff_x28 = "/lib/";
  iVar7 = FUN_00401540(puVar16,&DAT_00507340,8);
  puVar3 = auStack_100 + 0x80;
  puVar15 = param_2;
  if (iVar7 != 0) goto LAB_00490330;
  do {
    puVar4 = puVar3;
    if (((byte)param_2[2] != 0) &&
       (*(char *)((long)param_2 + 0xf) != '\x03' || 1 < (byte)param_2[2])) goto LAB_00490268;
    iVar7 = FUN_00401540((long)puVar15 + 0x11,pcVar14 + 0x349,7);
    if (iVar7 != 0) goto LAB_00490268;
    if (*(int *)((long)param_2 + 0x1c) == 1) {
      if (*(short *)((long)puVar15 + 0x1a) != 0xb7) {
LAB_00490290:
        FUN_004024f0(iVar6);
        *(undefined4 *)((undefined *)0x80 + lVar2) = 2;
        return -1;
      }
      if ((ushort)((short)param_2[3] - 2U) < 2) {
        if (((short)param_2[3] == 2) && ((param_3 >> 0x1d & 1) == 0)) {
          puVar15 = (ulong *)0x0;
          pcVar14 = "cannot dynamically load executable";
        }
        else {
          unaff_x28 = (char *)(ulong)*(ushort *)((long)param_2 + 0x3e);
          if (*(ushort *)((long)param_2 + 0x3e) == 0x38) {
            uVar13 = param_2[5];
            lVar8 = (ulong)(ushort)param_2[8] * 0x38;
            if ((undefined1 *)(lVar8 + uVar13) <= puVar17) {
              param_4 = (int *)((long)puVar16 + uVar13);
LAB_00490140:
              if ((int *)((long)param_4 + lVar8) <= param_4) {
                return iVar6;
              }
              puVar3 = puVar4;
              unaff_x28 = (char *)param_4;
              do {
                puVar4 = puVar3;
                if (((*(int *)unaff_x28 == 4) &&
                    (uVar13 = *(ulong *)((long)unaff_x28 + 0x20), 0x1f < uVar13)) &&
                   (3 < *(ulong *)((long)unaff_x28 + 0x30))) {
                  lVar8 = *(long *)((long)unaff_x28 + 8);
                  if (*puVar15 < uVar13 + lVar8) {
                    lVar11 = -(uVar13 + 0x1e & 0xfffffffffffffff0);
                    puVar5 = puVar3 + lVar11;
                    puVar4 = puVar3 + lVar11;
                    puVar17 = puVar3 + lVar11;
                    puVar18 = (uint *)(puVar3 + lVar11);
                    FUN_00402730(iVar6,lVar8,0);
                    uVar10 = FUN_00402430(iVar6,(long)puVar3 + lVar11,uVar13);
                    if (uVar13 != uVar10) goto LAB_0049037c;
                  }
                  else {
                    puVar18 = (uint *)((long)puVar16 + lVar8);
                  }
                  while (iVar7 = FUN_00401540(puVar18,pcVar14 + 0x360,0x10), iVar7 != 0) {
                    uVar10 = ((ulong)*puVar18 + 3 & 0xfffffffffffffffc) +
                             ((ulong)puVar18[1] + 3 & 0xfffffffffffffffc) + 0xc;
                    if (uVar13 - 0x20 < uVar10) goto LAB_00490160;
                    uVar13 = uVar13 - uVar10;
                    puVar18 = (uint *)((long)puVar18 + uVar10);
                  }
                  if (uVar13 != 0) {
                    if ((puVar18[4] == 0) &&
                       (DAT_00529e54 == 0 ||
                        CONCAT21(CONCAT11((char)puVar18[5],(char)puVar18[6]),(char)puVar18[7]) <=
                        DAT_00529e54)) {
                      return iVar6;
                    }
                    goto LAB_00490290;
                  }
                }
LAB_00490160:
                unaff_x28 = (char *)((long)unaff_x28 + 0x38);
                puVar3 = puVar4;
                if (param_4 + (ulong)(ushort)param_2[8] * 0xe <= unaff_x28) {
                  return iVar6;
                }
              } while( true );
            }
            lVar11 = -(lVar8 + 0x1eU & 0x1fffffff0);
            puVar5 = puVar3 + lVar11;
            puVar4 = puVar3 + lVar11;
            param_4 = (int *)(puVar3 + lVar11);
            FUN_00402730(iVar6,uVar13,0);
            lVar9 = FUN_00402430(iVar6,(long)puVar3 + lVar11,lVar8);
            if (lVar8 == lVar9) {
              lVar8 = (ulong)(ushort)param_2[8] * 0x38;
              param_4 = (int *)(puVar3 + lVar11);
              goto LAB_00490140;
            }
LAB_0049037c:
            param_3 = 0;
            pcVar14 = "cannot read file data";
            puVar15 = (ulong *)(ulong)*(uint *)((undefined *)0x80 + lVar2);
            puVar3 = puVar5;
          }
          else {
            puVar15 = (ulong *)0x0;
            pcVar14 = "ELF file\'s phentsize not the expected size";
          }
        }
      }
      else {
        puVar15 = (ulong *)0x0;
        pcVar14 = "only ET_DYN and ET_EXEC can be loaded";
      }
    }
    else {
      puVar15 = (ulong *)0x0;
      pcVar14 = "ELF file version does not match current one";
    }
LAB_00490304:
    while( true ) {
      puVar4 = puVar3;
      if (param_5 != '\0') {
        lVar11 = FUN_00401240(local_10);
        lVar8 = -(lVar11 + 0x1fU & 0xfffffffffffffff0);
        puVar4 = puVar3 + lVar8;
        piVar12 = (int *)FUN_00401d00((long)puVar3 + lVar8,local_10,lVar11 + 1);
        FUN_00437fd0(local_10);
        param_4 = local_10;
        local_10 = piVar12;
      }
      FUN_0048f168(puVar15,iVar6,local_10,0,0,pcVar14,0);
LAB_00490330:
      iVar7 = FUN_00401540(puVar16,(int *)((long)unaff_x28 + 0x20),8);
      puVar3 = puVar4;
      if (iVar7 == 0) break;
LAB_00490268:
      puVar3 = puVar4;
      if ((int)puVar15[1] == 0x464c457f) {
        if (*(char *)((long)param_2 + 0xc) != '\x02') {
          *(undefined1 *)param_4 = 1;
          goto LAB_00490290;
        }
        if (*(char *)((long)param_2 + 0xd) == '\x01') {
          if (*(char *)((long)param_2 + 0xe) == '\x01') {
            cVar1 = *(char *)((long)param_2 + 0xf);
            if (cVar1 != '\x03' && cVar1 != '\0') {
              puVar15 = (ulong *)0x0;
              pcVar14 = "ELF file OS ABI invalid";
            }
            else if (((byte)param_2[2] == 0) || (cVar1 == '\x03' && (byte)param_2[2] < 2)) {
              iVar7 = FUN_00401540((long)puVar15 + 0x11,pcVar14 + 0x349,7);
              if (iVar7 == 0) {
                puVar15 = (ulong *)0x0;
                pcVar14 = "internal error";
              }
              else {
                puVar15 = (ulong *)0x0;
                pcVar14 = "nonzero padding in e_ident";
              }
            }
            else {
              puVar15 = (ulong *)0x0;
              pcVar14 = "ELF file ABI version invalid";
            }
          }
          else {
            puVar15 = (ulong *)0x0;
            pcVar14 = "ELF file version ident does not match current one";
          }
        }
        else {
          puVar15 = (ulong *)0x0;
          pcVar14 = "ELF file data encoding not little-endian";
        }
      }
      else {
        puVar15 = (ulong *)0x0;
        pcVar14 = "invalid ELF header";
      }
    }
  } while( true );
}

