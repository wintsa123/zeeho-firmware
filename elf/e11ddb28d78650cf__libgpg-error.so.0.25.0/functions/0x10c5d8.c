// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: gpgrt_write_sanitized
// address: 0x10c5d8
// body: available
// range: 0x10c5d8-0x10c5db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gpgrt_write_sanitized(long param_1,byte *param_2,long param_3,char *param_4,long *param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  char *pcVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 uVar8;
  long lVar9;
  uint __c;
  
  lVar9 = 0;
  pbVar1 = param_2 + param_3;
  FUN_00106c9c(*(undefined8 *)(param_1 + 0x48));
  do {
    if (param_2 == pbVar1) {
      if (param_5 != (long *)0x0) {
        *param_5 = lVar9;
      }
      bVar2 = *(byte *)(*(long *)(param_1 + 0x48) + 0x20b8);
      FUN_00106cb8();
      return -(bVar2 & 1);
    }
    bVar2 = *param_2;
    bVar3 = *(byte *)(param_1 + 2);
    __c = (uint)bVar2;
    if ((bVar2 == 0x7f || bVar2 < 0x20) ||
       ((param_4 != (char *)0x0 &&
        ((pcVar4 = strchr(param_4,__c), pcVar4 != (char *)0x0 || (__c == 0x5c)))))) {
      if (((bVar3 & 1) == 0) ||
         (uVar5 = *(ulong *)(param_1 + 0x20), *(ulong *)(param_1 + 0x10) <= uVar5)) {
        FUN_00108ad8(0x5c,param_1);
      }
      else {
        *(ulong *)(param_1 + 0x20) = uVar5 + 1;
        *(undefined1 *)(*(long *)(param_1 + 8) + uVar5) = 0x5c;
      }
      bVar2 = *param_2;
      if (bVar2 == 10) {
        if (((*(byte *)(param_1 + 2) & 1) != 0) &&
           (uVar5 = *(ulong *)(param_1 + 0x20), uVar5 < *(ulong *)(param_1 + 0x10))) {
          lVar7 = *(long *)(param_1 + 8);
          *(ulong *)(param_1 + 0x20) = uVar5 + 1;
          uVar8 = 0x6e;
          goto LAB_00109fa8;
        }
        uVar6 = 0x6e;
LAB_00109fd4:
        FUN_00108ad8(uVar6,param_1);
      }
      else {
        if (bVar2 == 0xd) {
          if (((*(byte *)(param_1 + 2) & 1) == 0) ||
             (uVar5 = *(ulong *)(param_1 + 0x20), *(ulong *)(param_1 + 0x10) <= uVar5)) {
            uVar6 = 0x72;
            goto LAB_00109fd4;
          }
          lVar7 = *(long *)(param_1 + 8);
          *(ulong *)(param_1 + 0x20) = uVar5 + 1;
          uVar8 = 0x72;
        }
        else if (bVar2 == 0xc) {
          if (((*(byte *)(param_1 + 2) & 1) == 0) ||
             (uVar5 = *(ulong *)(param_1 + 0x20), *(ulong *)(param_1 + 0x10) <= uVar5)) {
            uVar6 = 0x66;
            goto LAB_00109fd4;
          }
          lVar7 = *(long *)(param_1 + 8);
          *(ulong *)(param_1 + 0x20) = uVar5 + 1;
          uVar8 = 0x66;
        }
        else if (bVar2 == 0xb) {
          if (((*(byte *)(param_1 + 2) & 1) == 0) ||
             (uVar5 = *(ulong *)(param_1 + 0x20), *(ulong *)(param_1 + 0x10) <= uVar5)) {
            uVar6 = 0x76;
            goto LAB_00109fd4;
          }
          lVar7 = *(long *)(param_1 + 8);
          *(ulong *)(param_1 + 0x20) = uVar5 + 1;
          uVar8 = 0x76;
        }
        else {
          if (bVar2 != 8) {
            if (bVar2 != 0) {
              lVar9 = lVar9 + 4;
              FUN_001095ec(param_1,&DAT_00114b7b);
              goto LAB_00109fb0;
            }
            if (((*(byte *)(param_1 + 2) & 1) == 0) ||
               (uVar5 = *(ulong *)(param_1 + 0x20), *(ulong *)(param_1 + 0x10) <= uVar5)) {
              uVar6 = 0x30;
              goto LAB_00109fd4;
            }
            *(ulong *)(param_1 + 0x20) = uVar5 + 1;
            *(undefined1 *)(*(long *)(param_1 + 8) + uVar5) = 0x30;
            goto LAB_00109fac;
          }
          if (((*(byte *)(param_1 + 2) & 1) == 0) ||
             (uVar5 = *(ulong *)(param_1 + 0x20), *(ulong *)(param_1 + 0x10) <= uVar5)) {
            uVar6 = 0x62;
            goto LAB_00109fd4;
          }
          lVar7 = *(long *)(param_1 + 8);
          *(ulong *)(param_1 + 0x20) = uVar5 + 1;
          uVar8 = 0x62;
        }
LAB_00109fa8:
        *(undefined1 *)(lVar7 + uVar5) = uVar8;
      }
LAB_00109fac:
      lVar9 = lVar9 + 2;
    }
    else {
      if (((bVar3 & 1) == 0) ||
         (uVar5 = *(ulong *)(param_1 + 0x20), *(ulong *)(param_1 + 0x10) <= uVar5)) {
        FUN_00108ad8(__c,param_1);
      }
      else {
        *(ulong *)(param_1 + 0x20) = uVar5 + 1;
        *(byte *)(*(long *)(param_1 + 8) + uVar5) = bVar2;
      }
      lVar9 = lVar9 + 1;
    }
LAB_00109fb0:
    param_2 = param_2 + 1;
    lVar9 = lVar9 + 1;
  } while( true );
}

