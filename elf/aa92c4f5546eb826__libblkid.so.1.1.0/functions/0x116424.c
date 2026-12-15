// 功能：功能未能确认；可见对 blkid_probe_get_sectorsize、getpid 的调用。
// rea decompile_all
// name: FUN_00116424
// address: 0x116424
// body: available
// range: 0x116424-0x11680b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_00116424(undefined8 param_1,void *param_2,long *param_3,ulong param_4,ulong param_5)

{
  ulong uVar1;
  uint uVar2;
  FILE *pFVar3;
  uint uVar4;
  __pid_t _Var5;
  ulong uVar6;
  long *__src;
  char *pcVar7;
  long lVar8;
  long lVar9;
  
  uVar4 = blkid_probe_get_sectorsize();
  pFVar3 = _stderr;
  if ((DAT_00150b0c >> 8 & 1) != 0) {
    _Var5 = getpid();
    fprintf(pFVar3,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
    FUN_00116280(" checking for GPT header at %lu",param_4);
  }
  uVar6 = blkid_probe_get_sectorsize(param_1);
  __src = (long *)FUN_0010fa74(param_1,(uVar6 & 0xffffffff) * param_4,uVar4);
  if (((__src != (long *)0x0) && (*__src == 0x5452415020494645)) &&
     (uVar2 = *(uint *)((long)__src + 0xc), 0x5b < uVar2 && uVar2 <= uVar4)) {
    uVar4 = FUN_00124f58(0xffffffff,__src,uVar2,0x10,4);
    pFVar3 = _stderr;
    if (*(uint *)(__src + 2) == ~uVar4) {
      if (__src[3] == param_4) {
        uVar6 = __src[5];
        uVar1 = __src[6];
        if ((uVar1 < uVar6 || param_5 < uVar6) || (param_5 < uVar1)) {
          if ((DAT_00150b0c >> 8 & 1) == 0) {
            return (void *)0x0;
          }
          _Var5 = getpid();
          fprintf(pFVar3,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
          pcVar7 = "GPT->{First,Last}UsableLBA out of range";
        }
        else if (uVar6 < param_4 && param_4 < uVar1) {
          if ((DAT_00150b0c >> 8 & 1) == 0) {
            return (void *)0x0;
          }
          _Var5 = getpid();
          fprintf(pFVar3,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
          pcVar7 = "GPT header is inside usable area";
        }
        else {
          lVar9 = (ulong)*(uint *)((long)__src + 0x54) * (ulong)*(uint *)(__src + 10);
          if ((lVar9 - 1U < 0xfffffffe) && (*(uint *)((long)__src + 0x54) == 0x80)) {
            memcpy(param_2,__src,0x5c);
            lVar8 = *(long *)((long)param_2 + 0x48);
            uVar6 = blkid_probe_get_sectorsize(param_1);
            lVar8 = FUN_0010fa74(param_1,(uVar6 & 0xffffffff) * lVar8,lVar9);
            *param_3 = lVar8;
            pFVar3 = _stderr;
            if (lVar8 == 0) {
              if ((DAT_00150b0c >> 8 & 1) == 0) {
                return (void *)0x0;
              }
              _Var5 = getpid();
              fprintf(pFVar3,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
              pcVar7 = "GPT entries unreadable";
            }
            else {
              uVar4 = FUN_00124f58(0xffffffff,lVar8,lVar9,0,0);
              pFVar3 = _stderr;
              if (*(uint *)((long)param_2 + 0x58) == ~uVar4) {
                return param_2;
              }
              if ((DAT_00150b0c >> 8 & 1) == 0) {
                return (void *)0x0;
              }
              _Var5 = getpid();
              fprintf(pFVar3,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
              pcVar7 = "GPT entries corrupted";
            }
          }
          else {
            if ((DAT_00150b0c >> 8 & 1) == 0) {
              return (void *)0x0;
            }
            _Var5 = getpid();
            fprintf(pFVar3,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
            pcVar7 = "GPT entries undefined";
          }
        }
      }
      else {
        if ((DAT_00150b0c >> 8 & 1) == 0) {
          return (void *)0x0;
        }
        _Var5 = getpid();
        fprintf(pFVar3,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
        pcVar7 = "GPT->MyLBA mismatch with real position";
      }
    }
    else {
      if ((DAT_00150b0c >> 8 & 1) == 0) {
        return (void *)0x0;
      }
      _Var5 = getpid();
      fprintf(pFVar3,"%d: %s: %8s: ",_Var5,"libblkid","LOWPROBE");
      pcVar7 = "GPT header corrupted";
    }
    FUN_00116280(pcVar7);
  }
  return (void *)0x0;
}

