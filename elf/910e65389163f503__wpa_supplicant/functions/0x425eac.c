// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00425eac
// address: 0x425eac
// body: available
// range: 0x425eac-0x4260eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00425eac(char *param_1,long *param_2,undefined8 *param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  undefined8 uVar4;
  byte bVar5;
  ushort uVar6;
  char cVar7;
  long lVar8;
  char *pcVar9;
  char *__dest;
  int iVar10;
  
  pcVar9 = param_1 + *param_2;
  do {
    if (pcVar9 <= param_1) {
      pcVar9 = "FT: Could not find RSN IE in IEs data";
LAB_00425eec:
      FUN_004161dc(5,pcVar9);
      return 0xffffffff;
    }
    if (*param_1 == '0') {
      FUN_004162a8(2,"FT: RSN IE before modification",param_1);
      bVar5 = param_1[1];
      pcVar2 = param_1 + (ulong)bVar5 + 2;
      lVar8 = (long)(int)((uint)*(ushort *)(param_1 + 8) * 4 + 2);
      pcVar1 = param_1 + (long)(int)((uint)CONCAT11(param_1[lVar8 + 9],param_1[lVar8 + 8]) * 4 + 2)
                         + lVar8 + 8;
      if (pcVar2 == pcVar1) {
        __dest = pcVar2 + 2;
        memmove(__dest,pcVar2,(long)pcVar9 - (long)pcVar2);
        (param_1 + (ulong)bVar5 + 2)[0] = '\0';
        (param_1 + (ulong)bVar5 + 2)[1] = '\0';
        iVar10 = 2;
        param_1[1] = param_1[1] + '\x02';
      }
      else {
        __dest = pcVar1 + 2;
        if (pcVar2 < __dest) {
          pcVar9 = "FT: Could not parse RSN IE in IEs data";
          goto LAB_00425eec;
        }
        if (pcVar2 != __dest) {
          if ((long)pcVar2 - (long)__dest < 2) {
            return 0xffffffff;
          }
          uVar6 = *(ushort *)(pcVar1 + 2);
          uVar3 = (uint)uVar6;
          if (uVar3 == 0) {
            iVar10 = 0;
          }
          else {
            if (((long)pcVar2 - (long)__dest) + -1 <= (long)(int)(uVar3 * 0x10)) {
              return 0xffffffff;
            }
            FUN_004161dc(2,"FT: Remove %u old PMKID(s) from RSN IE");
            iVar10 = uVar3 * -0x10;
            memmove(pcVar1 + 4,__dest + (long)(int)(uVar3 * 0x10) + 2,
                    (long)pcVar2 - (long)(__dest + (long)(int)(uVar3 * 0x10) + 2));
            param_1[1] = param_1[1] + (char)uVar6 * -0x10;
          }
          pcVar1[2] = '\x01';
          pcVar1[3] = '\0';
          pcVar2 = pcVar1 + 4;
          memmove(pcVar1 + 0x14,pcVar2,(size_t)(pcVar9 + ((long)iVar10 - (long)pcVar2)));
          uVar4 = param_3[1];
          *(undefined8 *)pcVar2 = *param_3;
          *(undefined8 *)(pcVar1 + 0xc) = uVar4;
          iVar10 = iVar10 + 0x10;
          cVar7 = param_1[1] + '\x10';
          goto LAB_00425fd0;
        }
        iVar10 = 0;
      }
      memmove(__dest + 0x12,__dest,(size_t)(pcVar9 + ((long)iVar10 - (long)__dest)));
      __dest[0] = '\x01';
      __dest[1] = '\0';
      uVar4 = param_3[1];
      *(undefined8 *)(__dest + 2) = *param_3;
      *(undefined8 *)(__dest + 10) = uVar4;
      iVar10 = iVar10 + 0x12;
      cVar7 = param_1[1] + '\x12';
LAB_00425fd0:
      param_1[1] = cVar7;
      FUN_004162a8(2,"FT: RSN IE after modification (PMKID inserted)",param_1,
                   (ulong)(byte)param_1[1] + 2);
      *param_2 = *param_2 + (long)iVar10;
      return 0;
    }
    param_1 = param_1 + (ulong)(byte)param_1[1] + 2;
  } while( true );
}

