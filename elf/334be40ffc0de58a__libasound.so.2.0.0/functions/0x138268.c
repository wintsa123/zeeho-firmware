// 功能：功能未能确认；可见对 snd_output_putc、snd_output_printf 的调用。
// rea decompile_all
// name: FUN_00138268
// address: 0x138268
// body: available
// range: 0x138268-0x13847f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1382a4 to 0x1360e0 snd_output_puts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x138318 to 0x136610 snd_output_putc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00138268(byte *param_1,int param_2,undefined8 param_3)

{
  bool bVar1;
  byte bVar2;
  byte *pbVar3;
  
  if (param_1 != (byte *)0x0) {
    bVar2 = *param_1;
    if (bVar2 != 0) {
      if (((param_2 != 0) || (0x39 < bVar2)) ||
         ((1L << ((ulong)bVar2 & 0x3f) & 0x3ff200000000000U) == 0)) {
        for (pbVar3 = param_1; bVar2 = *pbVar3, bVar2 != 0x2e; pbVar3 = pbVar3 + 1) {
          if (bVar2 < 0x2f) {
            if (bVar2 < 0x21) {
              if (bVar2 == 0) goto LAB_00138294;
              break;
            }
            if ((bVar2 == 0x27) || (bVar2 == 0x2c)) break;
            bVar1 = bVar2 == 0x22;
LAB_00138330:
            if (bVar1) break;
          }
          else {
            if (bVar2 == 0x7b) break;
            if (bVar2 < 0x7c) {
              if (bVar2 != 0x3b) {
                bVar1 = bVar2 == 0x3d;
                goto LAB_00138330;
              }
              break;
            }
            if ((bVar2 == 0x7d) || ((0x7c < bVar2 && (0x7e < bVar2)))) break;
          }
        }
      }
      snd_output_putc(param_3,0x27);
      do {
        bVar2 = *param_1;
        if (bVar2 == 0) {
          snd_output_putc(param_3,0x27);
          return;
        }
        if (bVar2 == 0xd) {
          snd_output_putc(param_3,0x5c);
          bVar2 = 0x72;
LAB_00138410:
          snd_output_putc(param_3,bVar2);
        }
        else {
          if (bVar2 < 0xe) {
            if (bVar2 == 10) {
              snd_output_putc(param_3,0x5c);
              bVar2 = 0x6e;
            }
            else if (bVar2 < 0xb) {
              if (bVar2 == 8) {
                snd_output_putc(param_3,0x5c);
                bVar2 = 0x62;
              }
              else {
                if (bVar2 != 9) goto LAB_001383a0;
                snd_output_putc(param_3,0x5c);
                bVar2 = 0x74;
              }
            }
            else if (bVar2 == 0xb) {
              snd_output_putc(param_3,0x5c);
              bVar2 = 0x76;
            }
            else {
              if (bVar2 != 0xc) goto LAB_001383a0;
              snd_output_putc(param_3,0x5c);
              bVar2 = 0x66;
            }
            goto LAB_00138410;
          }
          if (bVar2 == 0x27) {
            snd_output_putc(param_3,0x5c);
            goto LAB_00138410;
          }
          if (bVar2 < 0x28) {
            if (0x1f < bVar2) goto LAB_00138410;
          }
          else if (bVar2 < 0x7f) goto LAB_00138410;
LAB_001383a0:
          snd_output_printf(param_3,"\\%04o",bVar2);
        }
        param_1 = param_1 + 1;
      } while( true );
    }
  }
  param_1 = &DAT_001b0db6;
LAB_00138294:
  snd_output_puts(param_3,param_1);
  return;
}

