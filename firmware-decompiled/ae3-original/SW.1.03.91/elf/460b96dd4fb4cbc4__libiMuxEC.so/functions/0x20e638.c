// 功能：功能未能确认；可见对 tls1_set_cert_validity、sk_num 的调用。
// rea decompile_all
// name: ssl3_choose_cipher
// address: 0x20e638
// body: available
// range: 0x20e638-0x20e7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x20e76c to 0x1908b0 sk_value (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * ssl3_choose_cipher(long param_1,_STACK *param_2,_STACK *param_3)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  void *data;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  _STACK *st;
  void *pvVar11;
  
  lVar9 = *(long *)(param_1 + 0x100);
  st = param_2;
  if ((((uint)*(undefined8 *)(param_1 + 0x1a8) >> 0x16 & 1) == 0) &&
     ((*(uint *)(lVar9 + 0x6c) & 0x30000) == 0)) {
    st = param_3;
    param_3 = param_2;
  }
  tls1_set_cert_validity(param_1);
  iVar10 = 0;
  pvVar11 = (void *)0x0;
  iVar3 = sk_num(param_3);
  if (0 < iVar3) {
    do {
      data = sk_value(param_3,iVar10);
      if ((((uint)*(undefined8 *)((long)data + 0x38) >> 2 & 1) == 0) ||
         ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 4 & 1) != 0)) {
        ssl_set_cert_masks(lVar9,data);
        uVar5 = *(ulong *)(lVar9 + 0x10);
        uVar7 = *(ulong *)(lVar9 + 0x18);
        uVar6 = *(ulong *)(lVar9 + 0x20);
        uVar8 = *(ulong *)(lVar9 + 0x28);
        if (((uint)*(undefined8 *)(param_1 + 800) >> 10 & 1) != 0) {
          uVar5 = uVar5 | 0x400;
          uVar6 = uVar6 | 0x400;
          uVar7 = uVar7 | 0x400;
          uVar8 = uVar8 | 0x400;
        }
        uVar1 = *(ulong *)((long)data + 0x18);
        uVar2 = *(ulong *)((long)data + 0x20);
        uVar4 = (uint)uVar1;
        if (((uVar4 >> 8 & 1) == 0) || (*(long *)(param_1 + 0x168) != 0)) {
          if (((uint)*(undefined8 *)((long)data + 0x40) >> 1 & 1) == 0) {
            if (((uVar5 & uVar1) != 0) && ((uVar7 & uVar2) != 0)) {
              if ((uVar4 >> 7 & 1) != 0) goto LAB_0020e720;
LAB_0020e7b8:
              iVar3 = sk_find(st,data);
              if (-1 < iVar3) {
LAB_0020e750:
                pvVar11 = sk_value(st,iVar3);
                return pvVar11;
              }
            }
          }
          else if (((uVar6 & uVar1) != 0) && ((uVar8 & uVar2) != 0)) {
            if ((uVar4 >> 7 & 1) == 0) goto LAB_0020e7b8;
LAB_0020e720:
            iVar3 = tls1_check_ec_tmp_key(param_1,*(undefined8 *)((long)data + 0x10));
            if ((iVar3 != 0) && (iVar3 = sk_find(st,data), -1 < iVar3)) {
              if ((((uint)uVar2 >> 6 & 1) == 0) ||
                 (*(char *)(*(long *)(param_1 + 0x80) + 0x4ac) == '\0')) goto LAB_0020e750;
              if (pvVar11 == (void *)0x0) {
                pvVar11 = sk_value(st,iVar3);
              }
            }
          }
        }
      }
      iVar10 = iVar10 + 1;
      iVar3 = sk_num(param_3);
    } while (iVar10 < iVar3);
  }
  return pvVar11;
}

