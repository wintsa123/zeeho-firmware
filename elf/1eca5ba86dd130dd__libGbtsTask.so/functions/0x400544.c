// 功能：功能未能确认；可见对 getBtDefaultSetLocalCod、CsrBtCmDmSmClearRebondData 的调用。
// rea decompile_all
// name: CsrBtCmInitInstData
// address: 0x400544
// body: available
// range: 0x400544-0x4007d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmInitInstData(long param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  
  *(undefined2 *)(param_1 + 0x620) = 0xffff;
  *(undefined2 *)(param_1 + 0x622) = 0xffff;
  *(undefined2 *)(param_1 + 0x870) = 0xffff;
  *(undefined4 *)(param_1 + 0xc) = 0xe;
  *(undefined1 *)(param_1 + 0x5dd) = 1;
  puVar7 = (undefined4 *)(param_1 + 0x240);
  do {
    *puVar7 = 0xffffffff;
    puVar1 = puVar7 + 0x1f;
    puVar7[-1] = 0;
    puVar7 = puVar1;
  } while (puVar1 != (undefined4 *)(param_1 + 0x620));
  *(undefined4 *)(param_1 + 0x10) = 0x2c;
  *(undefined1 *)(param_1 + 0x17) = 1;
  *(undefined1 *)(param_1 + 0x30) = 0xff;
  *(undefined2 *)(param_1 + 0x32) = 0xffff;
  *(undefined2 *)(param_1 + 0x44) = 0xffff;
  uVar4 = getBtDefaultSetLocalCod();
  *(undefined4 *)(param_1 + 0xe4) = 0xffffff;
  *(undefined4 *)(param_1 + 0x54) = 0xffffff;
  *(uint *)(param_1 + 0x4c) = uVar4 & 0x1f00;
  *(uint *)(param_1 + 0x50) = uVar4 & 0x1f00;
  *(undefined2 *)(param_1 + 0x6e) = 1;
  *(undefined2 *)(param_1 + 0x70) = 800;
  *(undefined2 *)(param_1 + 0x72) = 200;
  *(undefined2 *)(param_1 + 0x76) = 1;
  *(undefined2 *)(param_1 + 0x78) = 400;
  *(undefined2 *)(param_1 + 0x7a) = 0x150;
  *(undefined2 *)(param_1 + 0x74) = 4;
  *(undefined1 *)(param_1 + 0x132) = 4;
  *(undefined1 *)(param_1 + 0x133) = 0;
  CsrBtCmDmSmClearRebondData(param_1);
  *(undefined2 *)(param_1 + 0xdc) = 0xffff;
  *(undefined2 *)(param_1 + 0xde) = 0xffff;
  *(undefined2 *)(param_1 + 0xe0) = 0xffff;
  *(undefined2 *)(param_1 + 0xe2) = 0xffff;
  *(undefined1 *)(param_1 + 0x132) = 4;
  *(undefined4 *)(param_1 + 0x20) = 0x9e8b33;
  uVar5 = ap_get_module();
  switch(uVar5) {
  case 0x8201:
  case 0x8202:
  case 0x8203:
  case 0x8204:
  case 0x8205:
  case 0x8206:
  case 0x8207:
  case 0x8208:
  case 0x820a:
  case 0x820b:
  case 0x820c:
  case 0x820d:
    uVar3 = default_setting_get_pagescanInterval();
    *(undefined2 *)(param_1 + 0xea) = uVar3;
    uVar3 = default_setting_get_pagescanWindow();
    *(undefined2 *)(param_1 + 0xec) = uVar3;
    break;
  default:
    *(undefined2 *)(param_1 + 0xea) = 0x800;
    *(undefined2 *)(param_1 + 0xec) = 0x12;
  }
  *(undefined1 *)(param_1 + 0xee) = 1;
  uVar5 = ap_get_module();
  switch(uVar5) {
  case 0x8007:
  case 0x8008:
  case 0x800d:
  case 0x800e:
  case 0x800f:
  case 0x8010:
    break;
  default:
    iVar6 = ap_get_module();
    if (3 < iVar6 - 0x8701U) {
      iVar6 = ap_get_module();
      if (iVar6 == 0x8b01) {
        *(undefined2 *)(param_1 + 0xf0) = 0x100;
        *(undefined2 *)(param_1 + 0xf2) = 0xc0;
      }
      else {
        *(undefined2 *)(param_1 + 0xf0) = 0x150;
        *(undefined2 *)(param_1 + 0xf2) = 0x12;
      }
      goto LAB_004006cc;
    }
  }
  *(undefined2 *)(param_1 + 0xf0) = 0x1000;
  *(undefined2 *)(param_1 + 0xf2) = 0x12;
LAB_004006cc:
  *(undefined1 *)(param_1 + 0xf4) = 1;
  *(undefined1 *)(param_1 + 0x19a) = 1;
  *(undefined4 *)(param_1 + 0x138) = 1000;
  *(undefined8 *)(param_1 + 0x120) = 0xffffffffffffffff;
  CsrMutexCreate(param_1 + 0x1a0);
  *(undefined1 *)(param_1 + 0x1f2) = 0;
  *(undefined4 *)(param_1 + 0x67c) = 0;
  CsrCmnListInit(param_1 + 0x650,0,&LAB_004004bc,&LAB_004004b4);
  CsrCmnListInit(param_1 + 0x680,0,&LAB_00400440,&LAB_00400438);
  CsrBtCmScCleanupVar(param_1);
  CsrCmnListInit(param_1 + 0x5f8,0,0,0);
  *(undefined1 *)(param_1 + 0x86a) = 0xff;
  puVar8 = (undefined1 *)(param_1 + 0x6de);
  do {
    *puVar8 = 0;
    puVar2 = puVar8 + 0x30;
    *(undefined2 *)(puVar8 + -2) = 1;
    puVar8[1] = 0;
    *(undefined4 *)(puVar8 + 0x1e) = 0;
    puVar8 = puVar2;
  } while (puVar2 != (undefined1 *)(param_1 + 0x85e));
  return;
}

