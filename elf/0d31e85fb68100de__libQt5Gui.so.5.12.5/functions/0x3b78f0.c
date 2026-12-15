// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_003b78f0
// address: 0x3b78f0
// body: available
// range: 0x3b78f0-0x3b7c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b78f0(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  char local_20 [24];
  char *local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if (uVar1 == 0x8c18) {
    if (((*(uint *)(param_1 + 0xb0) ^ 0xffffffff) & 0x2008) != 0) {
      pcVar5 = "1D array textures are not supported";
      goto LAB_003b79a4;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x38);
LAB_003b7aa8:
    FUN_003bc130(*(undefined8 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0x18),uVar1,
                 *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x34),
                 *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x24),uVar2);
  }
  else {
    if (uVar1 < 0x8c19) {
      if (uVar1 != 0x806f) {
        if (uVar1 < 0x8070) {
          if (uVar1 == 0xde0) {
            if ((*(uint *)(param_1 + 0xb0) >> 0xd & 1) != 0) {
              lVar6 = *(long *)(param_1 + 0xa0);
              pcVar7 = *(code **)(lVar6 + 0x78);
              lVar8 = (long)*(ulong *)(lVar6 + 0x80) >> 1;
              if ((*(ulong *)(lVar6 + 0x80) & 1) != 0) {
                pcVar7 = *(code **)(pcVar7 + *(long *)(lVar6 + lVar8));
              }
              (*pcVar7)(lVar6 + lVar8,*(undefined4 *)(param_1 + 0x18),0xde0,
                        *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x34),
                        *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x24));
              goto LAB_003b7938;
            }
            pcVar5 = "1D textures are not supported";
            goto LAB_003b79a4;
          }
          bVar3 = uVar1 == 0xde1;
LAB_003b7934:
          if (!bVar3) goto LAB_003b7938;
        }
        else if (uVar1 != 0x84f5) {
          bVar3 = uVar1 == 0x8513;
          goto LAB_003b7934;
        }
        uVar2 = *(undefined4 *)(param_1 + 0x28);
        goto LAB_003b7aa8;
      }
      if ((*(uint *)(param_1 + 0xb0) >> 4 & 1) == 0) {
        pcVar5 = "3D textures are not supported";
        goto LAB_003b79a4;
      }
      iVar4 = *(int *)(param_1 + 0x2c);
    }
    else if (uVar1 == 0x9009) {
      if ((*(uint *)(param_1 + 0xb0) >> 7 & 1) == 0) {
        pcVar5 = "Cubemap Array textures are not supported";
        goto LAB_003b79a4;
      }
      iVar4 = *(int *)(param_1 + 0x38) * 6;
    }
    else {
      if (0x9009 < uVar1) {
        if (uVar1 == 0x9100) {
          if ((*(uint *)(param_1 + 0xb0) >> 1 & 1) == 0) {
            pcVar5 = "Multisample textures are not supported";
            goto LAB_003b79a4;
          }
          lVar6 = *(long *)(param_1 + 0xa0);
          pcVar7 = *(code **)(lVar6 + 0x98);
          lVar8 = (long)*(ulong *)(lVar6 + 0xa0) >> 1;
          if ((*(ulong *)(lVar6 + 0xa0) & 1) != 0) {
            pcVar7 = *(code **)(pcVar7 + *(long *)(lVar6 + lVar8));
          }
          (*pcVar7)(lVar6 + lVar8,*(undefined4 *)(param_1 + 0x18),0x9100,
                    *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x40),
                    *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x24),
                    *(undefined4 *)(param_1 + 0x28),*(undefined1 *)(param_1 + 0x44));
        }
        else if (uVar1 == 0x9102) {
          if ((*(uint *)(param_1 + 0xb0) & 10) != 10) {
            pcVar5 = "Multisample array textures are not supported";
            goto LAB_003b79a4;
          }
          lVar6 = *(long *)(param_1 + 0xa0);
          pcVar7 = *(code **)(lVar6 + 0x88);
          lVar8 = (long)*(ulong *)(lVar6 + 0x90) >> 1;
          if ((*(ulong *)(lVar6 + 0x90) & 1) != 0) {
            pcVar7 = *(code **)(pcVar7 + *(long *)(lVar6 + lVar8));
          }
          (*pcVar7)(lVar6 + lVar8,*(undefined4 *)(param_1 + 0x18),0x9102,
                    *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x40),
                    *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x24),
                    *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x38),
                    *(undefined1 *)(param_1 + 0x44));
        }
        goto LAB_003b7938;
      }
      if (uVar1 != 0x8c1a) {
        if (uVar1 != 0x8c2a) goto LAB_003b7938;
        pcVar5 = "Buffer textures do not allocate storage";
LAB_003b79a4:
        local_8 = "default";
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        QMessageLogger::warning(local_20,pcVar5);
        return;
      }
      if ((*(uint *)(param_1 + 0xb0) >> 3 & 1) == 0) {
        pcVar5 = "Array textures are not supported";
        goto LAB_003b79a4;
      }
      iVar4 = *(int *)(param_1 + 0x38);
    }
    FUN_003bc108(*(undefined8 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0x18),uVar1,
                 *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x34),
                 *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x24),
                 *(undefined4 *)(param_1 + 0x28),iVar4);
  }
LAB_003b7938:
  *(undefined1 *)(param_1 + 0x9e) = 1;
  return;
}

