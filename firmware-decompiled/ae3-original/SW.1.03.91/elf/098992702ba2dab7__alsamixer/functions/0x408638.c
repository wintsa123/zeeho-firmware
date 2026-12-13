// 功能：功能未能确认；可见对 snd_mixer_selem_get_enum_items、snd_mixer_selem_get_enum_item 的调用。
// rea decompile_all
// name: FUN_00408638
// address: 0x408638
// body: available
// range: 0x408638-0x40880f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00408638(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  code *pcVar7;
  double dVar8;
  double unaff_d8;
  double unaff_d9;
  int local_4;
  
  puVar3 = (undefined8 *)FUN_00408240(0x130);
  if (puVar3 != (undefined8 *)0x0) {
    uVar4 = *(uint *)(puVar3 + 2);
    if ((uVar4 >> 8 & 1) == 0) {
      if ((uVar4 & 0x400) == 0) {
        param_2 = 1;
      }
      if ((uVar4 >> 4 & 1) == 0) {
        pcVar5 = FUN_0040a1e0;
        pcVar7 = FUN_0040a1d0;
      }
      else {
        pcVar5 = FUN_0040a1d8;
        pcVar7 = FUN_0040a1c8;
      }
      if ((param_2 & 1) != 0) {
        unaff_d9 = (double)(*pcVar7)(*puVar3,*(undefined4 *)((long)puVar3 + 0x14));
      }
      if ((param_2 >> 1 & 1) != 0) {
        unaff_d8 = (double)(*pcVar7)(*puVar3,*(undefined4 *)(puVar3 + 3));
      }
      uVar6 = 1;
      if (param_1 < 1) {
        uVar6 = 0xffffffff;
      }
      if ((param_2 & 1) != 0) {
        dVar8 = (double)param_1 / 100.0 + unaff_d9;
        if (dVar8 < 0.0) {
          dVar8 = 0.0;
        }
        else if (1.0 < dVar8) {
          dVar8 = 1.0;
        }
        (*pcVar5)(dVar8,*puVar3,*(undefined4 *)((long)puVar3 + 0x14),uVar6);
      }
      if ((param_2 & 2) != 0) {
        dVar8 = (double)param_1 / 100.0 + unaff_d8;
        if (dVar8 < 0.0) {
          dVar8 = 0.0;
        }
        else if (1.0 < dVar8) {
          dVar8 = 1.0;
        }
        (*pcVar5)(dVar8,*puVar3,*(undefined4 *)(puVar3 + 3),uVar6);
      }
    }
    else {
      iVar1 = snd_mixer_selem_get_enum_items(*puVar3);
      if ((0 < iVar1) && (iVar2 = snd_mixer_selem_get_enum_item(*puVar3,0,&local_4), -1 < iVar2)) {
        param_1 = local_4 + param_1;
        if (param_1 < 0) {
          param_1 = 0;
        }
        else if (iVar1 <= param_1) {
          param_1 = iVar1 + -1;
        }
        if (local_4 != param_1) {
          uVar4 = 0;
          do {
            if ((1 << (ulong)(uVar4 & 0x1f) & *(uint *)((long)puVar3 + 0x2c)) != 0) {
              snd_mixer_selem_set_enum_item(*puVar3,uVar4,param_1);
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 != 0x20);
        }
      }
    }
    FUN_00406e6c();
  }
  return;
}

