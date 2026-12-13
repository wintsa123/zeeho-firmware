// 功能：功能未能确认；可见逐字节比较两段内存、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00470320
// address: 0x470320
// body: available
// range: 0x470320-0x470493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00470320(long param_1,void *param_2,ulong param_3,int param_4)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong __n;
  
  lVar3 = *(long *)(param_1 + 0x10);
  puVar2 = *(undefined8 **)(lVar3 + 0x70);
  if (*(int *)(lVar3 + 0x388) != 0) {
    if (param_3 == 0x1d) {
      iVar1 = memcmp(param_2,"WFA-SimpleConfig-Enrollee-1-0",0x1d);
      if (iVar1 != 0) goto LAB_0047048c;
      puVar2 = (undefined8 *)&DAT_0051d100;
      memset(&DAT_0051d100,0,0x98);
      DAT_0051d11c = FUN_00475ff0(&DAT_004de8ee,&DAT_0051d118);
    }
    else {
      if ((param_3 != 0x1e) ||
         (iVar1 = memcmp(param_2,"WFA-SimpleConfig-Registrar-1-0",0x1e), iVar1 != 0))
      goto LAB_0047048c;
      memset(&DAT_0051d198,0,0x98);
      DAT_0051d1b4 = FUN_00475ff0(&DAT_004de8ee,&DAT_0051d1b0);
      DAT_0051d1f0 = *(char **)(lVar3 + 0x3f0);
      if (DAT_0051d1f0 == (char *)0x0) {
        DAT_0051d1f8 = 0;
      }
      else {
        DAT_0051d1f8 = strlen(DAT_0051d1f0);
      }
      puVar2 = (undefined8 *)&DAT_0051d198;
    }
    return puVar2;
  }
LAB_0047048c:
  do {
    if (puVar2 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    if ((param_4 == 0) && (puVar2[1] == 0)) {
      return puVar2;
    }
    if (*(uint *)(puVar2 + 0xf) == (uint)(param_4 != 0)) {
      __n = puVar2[2];
      if ((*(byte *)(puVar2 + 0x10) & 1) != 0) {
        if (param_3 < __n) goto LAB_00470488;
        iVar1 = memcmp((void *)puVar2[1],param_2,__n);
        if (iVar1 == 0) {
          return puVar2;
        }
      }
      if ((param_3 == __n) && (iVar1 = memcmp((void *)puVar2[1],param_2,param_3), iVar1 == 0)) {
        return puVar2;
      }
    }
LAB_00470488:
    puVar2 = (undefined8 *)*puVar2;
  } while( true );
}

