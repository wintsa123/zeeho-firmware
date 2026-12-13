// 功能：功能未能确认；可见对 snd_midi_event_reset_decode、memcpy 的调用。
// rea decompile_all
// name: snd_midi_event_decode
// address: 0x1a2cb8
// body: available
// range: 0x1a2cb8-0x1a2eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t snd_midi_event_decode(long param_1,void *param_2,ulong param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 *__src;
  size_t sVar6;
  undefined1 local_8;
  undefined1 auStack_7 [7];
  
  bVar1 = *param_4;
  if (bVar1 == 0xff) {
    sVar6 = 0xfffffffffffffffe;
  }
  else {
    uVar4 = 0;
    do {
      if ((uint)bVar1 == (&DAT_001d8cc0)[uVar4 * 6]) {
        uVar3 = (uint)uVar4;
        if (uVar3 < 8) {
          uVar3 = param_4[0x10] & 0xf | 0x80 | uVar3 << 4;
          if (uVar3 == 0xf0) goto LAB_001a2d94;
          if ((((uVar3 & 0xf0) == 0xf0) || (*(byte *)(param_1 + 0x14) != uVar3)) ||
             (*(char *)(param_1 + 0x15) != '\0')) goto LAB_001a2e00;
          if ((code *)(&PTR_LAB_001d8cd0)[(uVar4 & 0xffffffff) * 3] != (code *)0x0) {
            (*(code *)(&PTR_LAB_001d8cd0)[(uVar4 & 0xffffffff) * 3])(param_4,&local_8);
          }
          iVar2 = *(int *)(&DAT_001d8cc4 + (uVar4 & 0xffffffff) * 0x18);
        }
        else {
          uVar3 = uVar3 + 0xe8;
          if (uVar3 == 0xf0) {
LAB_001a2d94:
            snd_midi_event_reset_decode();
            sVar6 = (size_t)*(uint *)(param_4 + 0x10);
            if ((long)param_3 < (long)sVar6) {
              return 0xfffffffffffffff4;
            }
            if ((param_4[1] & 0xc) == 0) {
              return 0xffffffffffffffea;
            }
            __src = *(undefined1 **)(param_4 + 0x14);
            goto LAB_001a2db8;
          }
LAB_001a2e00:
          local_8 = (undefined1)uVar3;
          *(undefined1 *)(param_1 + 0x14) = local_8;
          if ((code *)(&PTR_LAB_001d8cd0)[(uVar4 & 0xffffffff) * 3] != (code *)0x0) {
            (*(code *)(&PTR_LAB_001d8cd0)[(uVar4 & 0xffffffff) * 3])(param_4,auStack_7);
          }
          iVar2 = *(int *)(&DAT_001d8cc4 + (uVar4 & 0xffffffff) * 0x18) + 1;
        }
        sVar6 = (size_t)iVar2;
        if ((long)sVar6 < 1) {
          return 0;
        }
        if ((long)param_3 < (long)sVar6) {
          return 0xfffffffffffffff4;
        }
        __src = &local_8;
LAB_001a2db8:
        memcpy(param_2,__src,sVar6);
        return sVar6;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0x18);
    if (bVar1 == 0xe) {
      lVar5 = 0;
    }
    else if (bVar1 == 0xf) {
      lVar5 = 1;
    }
    else {
      if (bVar1 != 0x10) {
        return 0xfffffffffffffffe;
      }
      lVar5 = 2;
    }
    iVar2 = (*(code *)(&PTR_FUN_001d8f08)[lVar5 * 2])(param_1,param_2,param_3 & 0xffffffff,param_4);
    sVar6 = (size_t)iVar2;
  }
  return sVar6;
}

