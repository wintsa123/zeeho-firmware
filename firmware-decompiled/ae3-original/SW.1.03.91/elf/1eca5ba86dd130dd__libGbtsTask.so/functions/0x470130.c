// 功能：从输入缓冲区逐字段反序列化 DM_SM_KEYS_IND_T 消息。
// rea decompile_all
// name: DM_SM_KEYS_IND_TDes
// address: 0x470130
// body: available
// range: 0x470130-0x47036f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * DM_SM_KEYS_IND_TDes(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  uint uVar4;
  undefined8 local_8;
  
  local_8 = 0;
  puVar1 = (undefined8 *)CsrPmemAlloc(0x50);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  plVar3 = puVar1 + 3;
  CsrUint16Des(puVar1,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 2,param_1,&local_8);
  CsrUint8Des((long)puVar1 + 4,param_1,&local_8);
  CsrUint32Des(puVar1 + 1,param_1,&local_8);
  CsrUint8Des((long)puVar1 + 0xc,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 0xe,param_1,&local_8);
  uVar4 = (uint)*(ushort *)((long)puVar1 + 0x14);
  do {
    switch(uVar4 & 7) {
    case 1:
      puVar2 = (undefined8 *)CsrPmemAlloc(0x12);
      *(undefined2 *)(puVar2 + 2) = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      *plVar3 = (long)puVar2;
      CsrUint16Des(puVar2,param_1,&local_8);
      CsrMemCpyDes(*plVar3 + 2,param_1,&local_8,0x10);
      break;
    case 2:
      puVar2 = (undefined8 *)CsrPmemAlloc(0x1a);
      puVar2[2] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined2 *)(puVar2 + 3) = 0;
      *plVar3 = (long)puVar2;
      CsrUint16Des(puVar2,param_1,&local_8);
      CsrMemCpyDes(*plVar3 + 2,param_1,&local_8,8);
      CsrMemCpyDes(*plVar3 + 10,param_1,&local_8,0x10);
      break;
    case 3:
      CsrUint16Des(plVar3,param_1,&local_8);
      break;
    case 4:
      puVar2 = (undefined8 *)CsrPmemAlloc(0x10);
      *puVar2 = 0;
      puVar2[1] = 0;
      *plVar3 = (long)puVar2;
      CsrMemCpyDes(puVar2,param_1,&local_8,0x10);
      CsrUint32Des(*plVar3 + 0x10,param_1,&local_8);
      break;
    case 5:
      puVar2 = (undefined8 *)CsrPmemAlloc(0x10);
      *puVar2 = 0;
      puVar2[1] = 0;
      *plVar3 = (long)puVar2;
      CsrMemCpyDes(puVar2,param_1,&local_8,0x10);
    }
    plVar3 = plVar3 + 1;
    uVar4 = uVar4 >> 3;
  } while (plVar3 != puVar1 + 8);
  CsrUint8Des(plVar3,param_1,&local_8);
  CsrUint32Des((long)puVar1 + 0x44,param_1,&local_8);
  CsrUint8Des(puVar1 + 9,param_1,&local_8);
  CsrUint16Des((long)puVar1 + 0x4a,param_1,&local_8);
  return puVar1;
}

