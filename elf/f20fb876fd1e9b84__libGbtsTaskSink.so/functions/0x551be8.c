// 功能：功能未能确认；可见对 CsrBtGattUtilCreatePrimaryServiceWith16BitUuid、CsrBtGattUtilCreateCharacDefinitionWith16BitUuid 的调用。
// rea decompile_all
// name: CsrBtHogdAppCreateDb
// address: 0x551be8
// body: available
// range: 0x551be8-0x551f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHogdAppCreateDb(long param_1)

{
  undefined8 uVar1;
  undefined2 local_a;
  undefined8 local_8;
  
  local_8 = 0;
  local_a = *(undefined2 *)(param_1 + 0x38);
  uVar1 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(0,&local_a,0x1812,1,&local_8);
  uVar1 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar1,&local_a,6,0x2a4e,0xb2,0,0,&local_8);
  uVar1 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar1,&local_a,0x12,0x2a4d,0x90,0,0,&local_8);
  uVar1 = CsrBtGattUtilCreateClientCharacConfiguration(uVar1,&local_a,0,&local_8);
  uVar1 = CsrBtGattUtilCreateDbEntryFromUuid16(uVar1,&local_a,0x2908,2,0,2,&DAT_005f6cf0,&local_8);
  uVar1 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar1,&local_a,10,0x2a4d,0xb2,0,0,&local_8);
  uVar1 = CsrBtGattUtilCreateDbEntryFromUuid16(uVar1,&local_a,0x2908,2,0,2,&DAT_005f6cf8,&local_8);
  uVar1 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar1,&local_a,2,0x2a4b,0x80,0x76,&DAT_005f6d00,&local_8);
  uVar1 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar1,&local_a,0x12,0x2a33,0x90,0,0,&local_8);
  uVar1 = CsrBtGattUtilCreateClientCharacConfiguration(uVar1,&local_a,0,&local_8);
  uVar1 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar1,&local_a,2,0x2a4a,0x80,4,&DAT_005f6d78,&local_8);
  uVar1 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar1,&local_a,4,0x2a4c,0x22,0,0,&local_8);
  uVar1 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(uVar1,&local_a,0x180f,0,&local_8);
  uVar1 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar1,&local_a,0x12,0x2a19,0x90,0,0,&local_8);
  uVar1 = CsrBtGattUtilCreateClientCharacConfiguration(uVar1,&local_a,0,&local_8);
  uVar1 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(uVar1,&local_a,0x180a,0,&local_8);
  uVar1 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar1,&local_a,2,0x2a29,0x80,8,&DAT_005f6d80,&local_8);
  uVar1 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar1,&local_a,2,0x2a24,0x80,8,&DAT_005f6d88,&local_8);
  uVar1 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar1,&local_a,2,0x2a25,0x80,8,&DAT_005f6d88,&local_8);
  uVar1 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar1,&local_a,2,0x2a27,0x80,8,&DAT_005f6d88,&local_8);
  uVar1 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar1,&local_a,2,0x2a26,0x80,8,&DAT_005f6d88,&local_8);
  uVar1 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar1,&local_a,2,0x2a28,0x80,8,&DAT_005f6d88,&local_8);
  uVar1 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(uVar1,&local_a,0x1813,0,&local_8);
  uVar1 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar1,&local_a,4,0x2a4f,0x22,0,0,&local_8);
  uVar1 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar1,&local_a,0x10,0x2a31,0x80,0,0,&local_8);
  uVar1 = CsrBtGattUtilCreateClientCharacConfiguration(uVar1,&local_a,0,&local_8);
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  *(undefined2 *)(param_1 + 0x3a) = local_a;
  return;
}

