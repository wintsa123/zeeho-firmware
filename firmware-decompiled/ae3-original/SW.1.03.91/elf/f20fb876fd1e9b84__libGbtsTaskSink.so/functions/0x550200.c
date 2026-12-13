// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtGattUtilCreatePrimaryServiceWith16BitUuid 的调用。
// rea decompile_all
// name: CsrBtGenericSrvDbCreate
// address: 0x550200
// body: available
// range: 0x550200-0x55061b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGenericSrvDbCreate(short param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  short local_a;
  undefined8 local_8;
  
  local_8 = 0;
  puVar1 = (undefined4 *)CsrPmemAlloc(4);
  *puVar1 = 0;
  *(undefined1 *)puVar1 = 0x43;
  *(undefined1 *)((long)puVar1 + 1) = 0x53;
  *(undefined1 *)((long)puVar1 + 2) = 0x52;
  local_a = param_1;
  uVar2 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(0,&local_a,0x180a,0,&local_8);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_a,2,0x2a29,0,4,puVar1,&local_8);
  CsrPmemFree(puVar1);
  puVar1 = (undefined4 *)CsrPmemAlloc(4);
  *puVar1 = 0;
  *(undefined1 *)((long)puVar1 + 2) = 0x34;
  *(undefined1 *)puVar1 = 0x31;
  *(undefined1 *)((long)puVar1 + 1) = 0x2e;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_a,2,0x2a24,0,4,puVar1,&local_8);
  CsrPmemFree(puVar1);
  puVar1 = (undefined4 *)CsrPmemAlloc(4);
  *puVar1 = 0;
  *(undefined1 *)((long)puVar1 + 2) = 0x30;
  *(undefined1 *)puVar1 = 0x31;
  *(undefined1 *)((long)puVar1 + 1) = 0x2e;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_a,2,0x2a25,0,4,puVar1,&local_8);
  CsrPmemFree(puVar1);
  puVar1 = (undefined4 *)CsrPmemAlloc(4);
  *puVar1 = 0;
  *(undefined1 *)puVar1 = 0x31;
  *(undefined1 *)((long)puVar1 + 1) = 0x2e;
  *(undefined1 *)((long)puVar1 + 2) = 0x32;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_a,2,0x2a27,0,4,puVar1,&local_8);
  CsrPmemFree(puVar1);
  puVar1 = (undefined4 *)CsrPmemAlloc(4);
  *puVar1 = 0;
  *(undefined1 *)puVar1 = 0x31;
  *(undefined1 *)((long)puVar1 + 1) = 0x2e;
  *(undefined1 *)((long)puVar1 + 2) = 0x32;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_a,2,0x2a26,0,4,puVar1,&local_8);
  CsrPmemFree(puVar1);
  puVar1 = (undefined4 *)CsrPmemAlloc(4);
  *puVar1 = 0;
  *(undefined1 *)puVar1 = 0x31;
  *(undefined1 *)((long)puVar1 + 1) = 0x2e;
  *(undefined1 *)((long)puVar1 + 2) = 0x32;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_a,2,0x2a28,0,4,puVar1,&local_8);
  puVar3 = (undefined1 *)CsrPmemAlloc(5);
  local_a = param_1 + 0x20;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  uVar2 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(uVar2,&local_a,0x1809,0,&local_8);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_a,0x22,0x2a1c,0x20,5,puVar3,&local_8);
  uVar2 = CsrBtGattUtilCreateClientCharacConfiguration(uVar2,&local_a,0,&local_8);
  CsrPmemFree(puVar3);
  puVar3 = (undefined1 *)CsrPmemAlloc(1);
  *puVar3 = 0xab;
  local_a = param_1 + 0x30;
  uVar2 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(uVar2,&local_a,0x180f,0,&local_8);
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_a,0x12,0x2a1a,0x20,1,puVar3,&local_8);
  uVar2 = CsrBtGattUtilCreateClientCharacConfiguration(uVar2,&local_a,0,&local_8);
  CsrPmemFree(puVar3);
  puVar3 = (undefined1 *)CsrPmemAlloc(1);
  *puVar3 = 100;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_a,6,0x2a19,0x20,1,puVar3,&local_8);
  CsrPmemFree(puVar3);
  puVar3 = (undefined1 *)CsrPmemAlloc(1);
  *puVar3 = 1;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_a,6,0x2a3b,0x20,1,puVar3,&local_8);
  CsrPmemFree(puVar3);
  uVar2 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(uVar2,&local_a,0xffffc001,0,&local_8);
  puVar3 = (undefined1 *)CsrPmemAlloc(1);
  *puVar3 = 1;
  uVar2 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                    (uVar2,&local_a,0x1a,0xffffc010,0x30,1,puVar3,&local_8);
  CsrPmemFree(puVar3);
  CsrBtGattUtilCreateClientCharacConfiguration(uVar2,&local_a,0,&local_8);
  return;
}

