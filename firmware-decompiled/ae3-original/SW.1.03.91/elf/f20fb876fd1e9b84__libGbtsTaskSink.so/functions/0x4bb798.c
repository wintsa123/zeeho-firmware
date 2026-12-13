// 功能：构建 attr_srch_resp。
// rea decompile_all
// name: build_attr_srch_resp
// address: 0x4bb798
// body: available
// range: 0x4bb798-0x4bbc3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4bb930 to 0x236970 SDS_add_continuation (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void build_attr_srch_resp(char param_1)

{
  short *psVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined8 uVar6;
  short sVar7;
  ulong uVar8;
  short sVar9;
  long lVar10;
  short sVar11;
  long lVar12;
  long lVar13;
  short sVar14;
  short sVar15;
  uint uVar16;
  long *plVar17;
  undefined8 uVar18;
  ushort uVar19;
  uint uVar20;
  short sVar21;
  
  lVar10 = sdscb;
  if (param_1 == '\0') {
    uVar16 = (uint)*(ushort *)(sdscb + 0x82);
  }
  else {
    lVar13 = *(long *)(sdscb + 0x60);
    lVar12 = lVar13;
    if (**(char **)(sdscb + 0x20) == '\x06') {
      *(short *)(lVar13 + 0x18) = *(short *)(lVar13 + 0x18) + 3;
      *(undefined2 *)(lVar10 + 0x80) = 0;
    }
    else {
      *(undefined2 *)(sdscb + 0x80) = 0;
      if (lVar13 == 0) {
        uVar16 = 0;
        *(undefined2 *)(lVar10 + 0x82) = 0;
        goto LAB_004bb7cc;
      }
    }
    do {
      if (*(short *)(lVar13 + 0x18) != 0) {
        *(short *)(lVar10 + 0x80) = *(short *)(lVar13 + 0x18) + *(short *)(lVar10 + 0x80);
        lVar12 = lVar13;
      }
      psVar1 = (short *)(lVar13 + 8);
      lVar13 = *(long *)(lVar13 + 0x10);
      *(short *)(lVar12 + 0x1a) = *psVar1 + *(short *)(lVar12 + 0x1a);
    } while (lVar13 != 0);
    uVar16 = (uint)*(ushort *)(lVar10 + 0x80);
    *(ushort *)(lVar10 + 0x82) = *(ushort *)(lVar10 + 0x80);
  }
LAB_004bb7cc:
  uVar19 = *(ushort *)(lVar10 + 0x74);
  uVar4 = *(ushort *)(lVar10 + 0x58);
  if ((uint)uVar4 < uVar19 + uVar16) {
    lVar12 = *(long *)(lVar10 + 0x78);
    if ((lVar12 == 0) || (uVar4 == 0)) {
      sVar21 = 0;
      sVar9 = 10;
      sVar11 = 0;
      sVar14 = 0;
      sVar7 = 0;
    }
    else {
      sVar7 = 0;
      sVar21 = 0;
      sVar15 = 0;
      do {
        uVar3 = *(ushort *)(lVar12 + 0x20);
        uVar5 = uVar4;
        sVar14 = sVar15;
        if (uVar3 == 0) {
          uVar3 = *(ushort *)(lVar12 + 0x18);
          uVar5 = uVar4 - uVar3;
          sVar14 = sVar15 + uVar3;
          sVar11 = sVar21;
          if (uVar3 < uVar4) {
            uVar3 = *(ushort *)(lVar12 + 8);
            goto LAB_004bbae0;
          }
LAB_004bbb08:
          sVar21 = sVar15 + sVar7;
          uVar16 = (uint)*(ushort *)(lVar10 + 0x82);
          sVar9 = sVar21 + 10;
          sVar14 = sVar15;
          goto LAB_004bbb20;
        }
LAB_004bbae0:
        if (uVar5 < uVar3) {
          *(ushort *)(lVar12 + 0x1e) = uVar5;
          lVar12 = *(long *)(lVar12 + 0x10);
        }
        else {
          lVar12 = *(long *)(lVar12 + 0x10);
          uVar5 = uVar3;
        }
        sVar7 = uVar5 + sVar7;
        sVar11 = sVar21 + 1;
        sVar15 = sVar14;
        if (lVar12 == 0) goto LAB_004bbb08;
        sVar11 = sVar21 + 1;
        uVar4 = (*(short *)(lVar10 + 0x58) - sVar14) - sVar7;
        sVar21 = sVar11;
      } while (uVar4 != 0);
      sVar21 = sVar14 + sVar7;
      uVar16 = (uint)*(ushort *)(lVar10 + 0x82);
      sVar9 = sVar21 + 10;
    }
LAB_004bbb20:
    *(short *)(lVar10 + 0x70) = sVar7;
    *(short *)(lVar10 + 0x6a) = sVar11;
    uVar18 = 2;
    *(short *)(lVar10 + 0x72) = sVar14;
    *(ushort *)(lVar10 + 0x74) = uVar19 - sVar7;
    *(short *)(lVar10 + 0x82) = (short)uVar16 - sVar14;
    *(short *)(lVar10 + 0x6c) = *(short *)(lVar10 + 0x6c) - sVar11;
    *(undefined1 *)(lVar10 + 0x8a) = 1;
  }
  else {
    sVar21 = (short)uVar16 + uVar19;
    *(undefined2 *)(lVar10 + 0x6a) = *(undefined2 *)(lVar10 + 0x6c);
    uVar18 = 0;
    *(undefined1 *)(lVar10 + 0x8a) = 0;
    sVar9 = sVar21 + 8;
  }
  *(short *)(lVar10 + 0x38) = sVar9;
  uVar16 = 0;
  uVar6 = CsrPmemAlloc(sVar9);
  *(undefined8 *)(lVar10 + 0x30) = uVar6;
  SDS_create_pdu_header(**(byte **)(sdscb + 0x20) + 1,*(ushort *)(sdscb + 0x38) - 5);
  sdp_uint16_w(*(undefined8 *)(sdscb + 0x30),5,sVar21);
  plVar17 = *(long **)(sdscb + 0x78);
  if ((param_1 != '\0') && (**(char **)(sdscb + 0x20) == '\x06')) {
    uVar16 = 3;
    SDS_create_de_header
              (0x36,7,(uint)*(ushort *)(sdscb + 0x6e) + (uint)*(ushort *)(sdscb + 0x80) + -3);
  }
  lVar10 = sdscb;
  if (*(short *)(sdscb + 0x6a) != 0) {
    uVar20 = 0;
    uVar19 = 0;
    do {
      uVar4 = (ushort)uVar20;
      if ((short)plVar17[3] == 0) {
        if (*(short *)((long)plVar17 + 0x1e) != 0) {
          lVar13 = *plVar17;
          uVar3 = *(ushort *)((long)plVar17 + 0x1c);
          lVar10 = (ulong)(ushort)uVar16 + (ulong)uVar4 + 7;
          lVar12 = *(long *)(sdscb + 0x30);
          goto LAB_004bb978;
        }
LAB_004bba08:
        if ((short)plVar17[4] != 0) goto LAB_004bb88c;
        lVar12 = *plVar17;
        lVar10 = *(long *)(sdscb + 0x30);
        uVar3 = 0;
        if ((short)plVar17[1] != 0) {
          uVar5 = 0;
          do {
            uVar8 = (ulong)uVar5;
            uVar5 = uVar5 + 1;
            *(undefined1 *)(lVar10 + (ulong)uVar4 + 7 + (ulong)(ushort)uVar16 + uVar8) =
                 *(undefined1 *)(lVar12 + uVar8);
            uVar3 = *(ushort *)(plVar17 + 1);
          } while (uVar5 < uVar3);
        }
        plVar17 = (long *)plVar17[2];
        uVar20 = uVar3 + uVar20 & 0xffff;
        lVar10 = sdscb;
      }
      else {
        if ((short)plVar17[4] == 0) {
          SDS_create_de_header(0x36,uVar16 + uVar20 + 7,*(undefined2 *)((long)plVar17 + 0x1a));
          uVar16 = uVar16 + 3 & 0xffff;
          if (*(short *)((long)plVar17 + 0x1e) == 0) goto LAB_004bba08;
        }
        else if (*(short *)((long)plVar17 + 0x1e) == 0) {
LAB_004bb88c:
          lVar12 = *plVar17;
          uVar5 = *(ushort *)((long)plVar17 + 0x1c);
          uVar3 = 0;
          lVar10 = *(long *)(sdscb + 0x30);
          do {
            uVar8 = (ulong)uVar3;
            uVar3 = uVar3 + 1;
            *(undefined1 *)(lVar10 + (ulong)uVar4 + 7 + (ulong)(ushort)uVar16 + uVar8) =
                 *(undefined1 *)(lVar12 + (ulong)uVar5 + uVar8);
            uVar2 = *(ushort *)(plVar17 + 4);
          } while (uVar3 < uVar2);
          *(undefined2 *)(plVar17 + 4) = 0;
          *(undefined2 *)((long)plVar17 + 0x1c) = 0;
          plVar17 = (long *)plVar17[2];
          uVar20 = uVar2 + uVar20 & 0xffff;
          lVar10 = sdscb;
          goto LAB_004bb8f4;
        }
        lVar13 = *plVar17;
        uVar3 = *(ushort *)((long)plVar17 + 0x1c);
        lVar10 = (ulong)uVar4 + 7 + (ulong)(ushort)uVar16;
        lVar12 = *(long *)(sdscb + 0x30);
LAB_004bb978:
        uVar4 = 0;
        do {
          uVar8 = (ulong)uVar4;
          uVar4 = uVar4 + 1;
          *(undefined1 *)(lVar12 + lVar10 + uVar8) = *(undefined1 *)(lVar13 + (ulong)uVar3 + uVar8);
          uVar5 = *(ushort *)((long)plVar17 + 0x1e);
        } while (uVar4 < uVar5);
        sVar14 = *(short *)((long)plVar17 + 0x1c);
        *(undefined2 *)((long)plVar17 + 0x1e) = 0;
        *(ushort *)((long)plVar17 + 0x1c) = uVar5 + sVar14;
        *(ushort *)(plVar17 + 4) = ((short)plVar17[1] - sVar14) - uVar5;
        lVar10 = sdscb;
        *(short *)(sdscb + 0x6c) = *(short *)(sdscb + 0x6c) + 1;
      }
LAB_004bb8f4:
      uVar19 = uVar19 + 1;
    } while (uVar19 < *(ushort *)(lVar10 + 0x6a));
  }
  *(long **)(lVar10 + 0x78) = plVar17;
  SDS_add_continuation(uVar18,(uint)*(ushort *)(lVar10 + 0x82) + (uint)*(ushort *)(lVar10 + 0x74));
  return;
}

