// 功能：功能未能确认；可见对 CsrBtHfSetCurrentConnIndexFromConnId、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtHfActivatedStateMapScoPcmResHandler
// address: 0x3b229c
// body: available
// range: 0x3b229c-0x3b244f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b23d0 to 0x23a200 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfActivatedStateMapScoPcmResHandler(long param_1)

{
  long lVar1;
  char cVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_1 + 0x10);
  cVar2 = CsrBtHfSetCurrentConnIndexFromConnId(param_1,*(undefined4 *)(lVar8 + 4));
  if (cVar2 != '\0') {
    lVar1 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
    if ((*(char *)(lVar1 + 8) == '\x02') ||
       ((*(char *)(lVar1 + 0x13) == '\x01' && (*(char *)(lVar1 + 8) == '\x03')))) {
      puVar5 = (undefined2 *)CsrPmemAlloc(0x14);
      *(undefined1 *)(lVar1 + 0xb0) = *(undefined1 *)(lVar8 + 0x19);
      *(undefined1 *)(lVar1 + 0xb1) = *(undefined1 *)(lVar8 + 0x1a);
      if (*(char *)(lVar8 + 8) == '\0') {
        *(undefined1 *)(lVar1 + 0xb2) = 1;
      }
      *(undefined1 *)(lVar1 + 0xb3) = 0;
      if (((*(uint *)(lVar1 + 0x7c) >> 9 & 1) == 0) || ((*(uint *)(param_1 + 0x60) >> 7 & 1) == 0))
      {
        uVar7 = *(undefined2 *)(lVar1 + 0xcc);
        uVar6 = *(undefined2 *)(lVar1 + 0xd8);
        uVar3 = *(ushort *)(lVar1 + 0xda);
      }
      else {
        *(undefined2 *)(lVar1 + 0xcc) = 0x38f;
        if (*(char *)(lVar1 + 0xef) == '\x02') {
          uVar6 = 0xd;
          *(undefined2 *)(lVar1 + 0xd8) = 0xd;
          uVar3 = *(ushort *)(lVar1 + 0xda) | 3;
          uVar7 = 0x38f;
          *(ushort *)(lVar1 + 0xda) = uVar3;
        }
        else if (*(char *)(lVar1 + 0xef) == '\x01') {
          uVar4 = ap_get_module();
          switch(uVar4) {
          case 0x8007:
          case 0x8008:
          case 0x800d:
          case 0x800e:
          case 0x800f:
          case 0x8010:
            uVar3 = 0x8060;
            break;
          default:
            uVar3 = 0x60;
          }
          *(ushort *)(lVar1 + 0xda) = uVar3;
          uVar6 = 0xc;
          *(undefined2 *)(lVar1 + 0xcc) = 0x2bf;
          uVar7 = 0x2bf;
          *(undefined2 *)(lVar1 + 0xd8) = 0xc;
        }
        else {
          uVar6 = *(undefined2 *)(lVar1 + 0xd8);
          uVar7 = 0x38f;
          uVar3 = *(ushort *)(lVar1 + 0xda);
        }
      }
      uVar4 = *(undefined4 *)(lVar1 + 0xd0);
      *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(lVar1 + 0xd4);
      *puVar5 = uVar7;
      *(undefined4 *)(puVar5 + 2) = uVar4;
      puVar5[6] = uVar6;
      puVar5[7] = uVar3;
      *(undefined1 *)(puVar5 + 8) = *(undefined1 *)(lVar1 + 0xdc);
      CsrPmemFree(*(undefined8 *)(lVar8 + 0x10));
      CsrBtCmMapScoPcmRes_struct
                (*(undefined4 *)(lVar1 + 0xc),*(undefined1 *)(lVar8 + 8),puVar5,
                 *(undefined1 *)(lVar1 + 0xb0),*(undefined1 *)(lVar8 + 0x1a));
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
  return;
}

