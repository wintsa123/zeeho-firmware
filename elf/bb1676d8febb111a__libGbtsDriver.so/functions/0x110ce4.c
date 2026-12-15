// 功能：功能未能确认；可见对 driver_get_module、rtl_get_local_addr 的调用。
// rea decompile_all
// name: driver_getLocalAddr
// address: 0x110ce4
// body: available
// range: 0x110ce4-0x110fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 driver_getLocalAddr(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = driver_get_module();
  if (iVar1 < 0x8413) {
    if (0x840f < iVar1) {
LAB_00110f04:
      iVar1 = 5;
      goto LAB_00110f78;
    }
    if (iVar1 == 0x800f) {
LAB_00110ee4:
      iVar1 = 2;
      goto LAB_00110f78;
    }
    if (iVar1 < 0x8010) {
      if (iVar1 < 0x800b) {
        if (0x8008 < iVar1) {
          iVar1 = 4;
          goto LAB_00110f78;
        }
        if (0x7fff < iVar1) {
          if (iVar1 < 0x8003) {
LAB_00110edc:
            iVar1 = 1;
            goto LAB_00110f78;
          }
          if (0x8006 < iVar1) goto LAB_00110ee4;
        }
      }
      else {
        if (iVar1 == 0x800d) {
          iVar1 = 2;
          goto LAB_00110f78;
        }
        if (0x800d < iVar1) {
LAB_00110efc:
          iVar1 = 2;
          goto LAB_00110f78;
        }
        if (iVar1 == 0x800c) goto LAB_00110edc;
      }
    }
    else if (iVar1 < 0x8209) {
      if (0x8200 < iVar1) {
LAB_00110f74:
        iVar1 = 3;
        goto LAB_00110f78;
      }
      if (iVar1 == 0x80f1) {
        iVar1 = 7;
        goto LAB_00110f78;
      }
      if (iVar1 == 0x8102) {
        iVar1 = 8;
        goto LAB_00110f78;
      }
      if (iVar1 == 0x8010) goto LAB_00110efc;
    }
    else if (0x8209 < iVar1) {
      if (iVar1 < 0x820e) goto LAB_00110f74;
      if (iVar1 - 0x8301U < 3) {
        iVar1 = 6;
        goto LAB_00110f78;
      }
    }
  }
  else {
    if (iVar1 == 0x8801) {
      iVar1 = 0xb;
      goto LAB_00110f78;
    }
    if (iVar1 < 0x8802) {
      if (iVar1 == 0x8418) goto LAB_00110f04;
      if (iVar1 < 0x8419) {
        if (0x8413 < iVar1) {
          if (iVar1 < 0x8416) {
            iVar1 = 5;
            goto LAB_00110f78;
          }
          if (iVar1 == 0x8416) goto LAB_00110f04;
        }
      }
      else {
        if (iVar1 == 0x8601) {
          iVar1 = 9;
          goto LAB_00110f78;
        }
        if (iVar1 < 0x8602) {
          if (iVar1 == 0x8501) goto LAB_00110edc;
        }
        else if (iVar1 - 0x8701U < 4) {
          iVar1 = 10;
          goto LAB_00110f78;
        }
      }
    }
    else if (iVar1 < 0x8c04) {
      if (0x8c00 < iVar1) {
LAB_00110f5c:
        iVar1 = 5;
        goto LAB_00110f78;
      }
      if (iVar1 < 0x8a03) {
        if (0x8a00 < iVar1) {
          iVar1 = 0xd;
          goto LAB_00110f78;
        }
        if (iVar1 == 0x8901) {
          iVar1 = 0xc;
          goto LAB_00110f78;
        }
      }
      else if (iVar1 == 0x8b01) {
        iVar1 = 0xe;
        goto LAB_00110f78;
      }
    }
    else if (0x8d00 < iVar1) {
      if (iVar1 < 0x8d03) goto LAB_00110f5c;
      if (iVar1 == 0x8e01) {
        iVar1 = 0xf;
        goto LAB_00110f78;
      }
    }
  }
  iVar1 = 0;
LAB_00110f78:
  if (iVar1 == 3) {
    puVar2 = (undefined4 *)rtl_get_local_addr();
    *param_1 = *puVar2;
    *(undefined4 *)((long)param_1 + 2) = *(undefined4 *)((long)puVar2 + 2);
  }
  return 1;
}

