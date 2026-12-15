// 功能：功能未能确认；可见对 strcmp、perror 的调用。
// rea decompile_all
// name: FUN_004057dc
// address: 0x4057dc
// body: available
// range: 0x4057dc-0x405b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4057fc to 0x401b98 FUN_00401b98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004057dc(long param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  undefined8 *puVar11;
  long lVar12;
  char *pcVar13;
  undefined4 local_174;
  undefined4 local_170;
  uint local_16c;
  uint local_168;
  undefined1 auStack_164 [60];
  ushort local_128;
  ushort local_126;
  uint local_124;
  uint uStack_120;
  undefined1 auStack_11c [60];
  ushort local_e0;
  ushort local_de;
  uint local_dc;
  uint local_d8;
  long local_d0;
  int local_c8;
  undefined4 local_c0;
  uint local_bc;
  undefined8 local_b8;
  undefined1 auStack_80 [20];
  byte local_6c [52];
  byte abStack_38 [20];
  ushort local_24;
  ushort local_22;
  ulong local_20;
  ulong local_18;
  undefined4 local_10;
  undefined4 local_8;
  
  iVar5 = *(int *)(param_1 + 0x38);
  if (1 < iVar5) {
    puVar11 = *(undefined8 **)(param_1 + 0x40);
    pcVar13 = (char *)*puVar11;
    iVar4 = strcmp(pcVar13,"rx-flow-hash");
    if (iVar4 == 0) {
      if (iVar5 == 5) {
        iVar5 = strcmp((char *)puVar11[3],"context");
        if (iVar5 != 0) goto switchD_004058f4_caseD_65;
        bVar3 = true;
        local_8 = FUN_00402250(puVar11[4],0xffffffff);
      }
      else {
        if (iVar5 != 3) goto switchD_004058f4_caseD_65;
        bVar3 = false;
      }
      lVar12 = *(long *)(param_1 + 0x40);
      local_bc = FUN_00402048(*(undefined8 *)(lVar12 + 8));
      if (local_bc != 0) {
        pcVar13 = *(char **)(lVar12 + 0x10);
        local_b8 = 0;
        do {
          if (*pcVar13 == '\0') {
            local_c0 = 0x2a;
            if (bVar3) {
              local_bc = local_bc | 0x20000000;
            }
            iVar5 = FUN_00402b30(param_1,&local_c0);
            if (iVar5 < 0) {
              perror("Cannot change RX network flow hashing options");
              return false;
            }
            return false;
          }
          uVar10 = (uint)local_b8;
          switch(*pcVar13) {
          case 'd':
            local_b8 = (ulong)(uVar10 | 0x20);
            break;
          default:
            goto switchD_004058f4_caseD_65;
          case 'f':
            local_b8 = (ulong)(uVar10 | 0x40);
            break;
          case 'm':
            local_b8 = (ulong)(uVar10 | 2);
            break;
          case 'n':
            local_b8 = (ulong)(uVar10 | 0x80);
            break;
          case 'r':
            local_b8 = (ulong)(uVar10 | 0x80000000);
            break;
          case 's':
            local_b8 = (ulong)(uVar10 | 0x10);
            break;
          case 't':
            local_b8 = (ulong)(uVar10 | 8);
            break;
          case 'v':
            local_b8 = (ulong)(uVar10 | 4);
          }
          pcVar13 = pcVar13 + 1;
        } while( true );
      }
    }
    else {
      iVar4 = strcmp(pcVar13,"flow-type");
      if (iVar4 == 0) {
        *(int *)(param_1 + 0x38) = iVar5 + -1;
        *(undefined8 **)(param_1 + 0x40) = puVar11 + 1;
        local_174 = 0;
        iVar5 = FUN_004096ec(param_1,&local_168,&local_174);
        if (-1 < iVar5) {
          if (((((local_c8 == -1) && ((local_168 >> 0x1e & 1) == 0)) &&
               (0xffffffff7ffffffd < local_d0 - 0x80000000U)) &&
              (((-1 < (int)local_168 || ((local_dc == 0 && (local_d8 == 0)))) || (local_e0 == 0))))
             && (((local_168 & 0x7fffffff) < 0x13 &&
                 ((1L << ((ulong)(local_168 & 0x7fffffff) & 0x3f) & 0x4260eU) != 0)))) {
            memset(auStack_80,-1,0x78);
            local_b8 = CONCAT44(local_b8._4_4_,local_168);
            local_10 = (undefined4)local_d0;
            memcpy((void *)((long)&local_b8 + 4),auStack_164,0x34);
            memcpy(local_6c,auStack_11c,0x34);
            pbVar7 = local_6c;
            do {
              pbVar8 = pbVar7 + 1;
              *pbVar7 = ~*pbVar7;
              pbVar7 = pbVar8;
            } while (abStack_38 != pbVar8);
            if ((int)local_168 < 0) {
              local_24 = local_126 >> 8 | local_126 << 8;
              local_22 = ~(local_de >> 8 | local_de << 8);
              if (local_e0 == 0) {
                uVar10 = (~local_dc & 0xff00ff00) >> 8 | (~local_dc & 0xff00ff) << 8;
                uVar1 = (local_124 & 0xff00ff00) >> 8 | (local_124 & 0xff00ff) << 8;
                uVar2 = (uStack_120 & 0xff00ff00) >> 8 | (uStack_120 & 0xff00ff) << 8;
                local_20 = CONCAT44(uVar1 >> 0x10 | uVar1 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
                uVar1 = (~local_d8 & 0xff00ff00) >> 8 | (~local_d8 & 0xff00ff) << 8;
                local_18 = CONCAT44(uVar10 >> 0x10 | uVar10 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10);
              }
              else {
                if ((local_dc != 0) || (local_d8 != 0)) goto LAB_00405ae8;
                local_18 = ~((ulong)(ushort)(local_e0 >> 8 | local_e0 << 8) << 0x10);
                local_20 = (ulong)(((uint)(local_128 >> 8) | (local_128 & 0xff00ff) << 8) << 0x10);
              }
            }
            local_170 = 0x25;
            local_b8 = CONCAT44(local_b8._4_4_,local_168) & 0xffffffff7fffffff;
            iVar5 = FUN_00402b30(param_1,&local_170);
            if ((iVar5 == 0) && ((local_16c >> 0x1b & 1) != 0)) {
              local_c0 = 0x35;
              iVar5 = FUN_00402b30(param_1,&local_c0);
              if (-1 < iVar5) {
                return false;
              }
              piVar9 = __errno_location();
              if (*piVar9 != 0x5f) {
                perror("Cannot add new rule via N-tuple");
              }
            }
          }
LAB_00405ae8:
          iVar5 = FUN_00409410(param_1,&local_168,local_174);
          if (iVar5 < 0) {
            fputs("Cannot insert classification rule\n",stderr);
          }
          return iVar5 < 0;
        }
      }
      else {
        iVar5 = strcmp(pcVar13,"delete");
        if (iVar5 == 0) {
          uVar6 = FUN_00402250(puVar11[1],0x7fffffff);
          iVar5 = FUN_004096a8(param_1,uVar6);
          if (iVar5 < 0) {
            fputs("Cannot delete classification rule\n",stderr);
            return true;
          }
          return false;
        }
      }
    }
  }
switchD_004058f4_caseD_65:
                    /* WARNING: Subroutine does not return */
  FUN_00401b98();
}

