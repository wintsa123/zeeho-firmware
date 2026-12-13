// 功能：功能未能确认；可见对 OPENSSL_sk_new、OPENSSL_sk_pop_free 的调用。
// rea decompile_all
// name: FUN_0014c9e8
// address: 0x14c9e8
// body: available
// range: 0x14c9e8-0x14cbd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014c9e8(long param_1,long *param_2)

{
  uchar *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  X509_NAME *a;
  uint local_24;
  uchar *local_20;
  ulong local_18;
  uchar *local_10;
  ulong local_8;
  
  lVar3 = OPENSSL_sk_new(&LAB_0014a264);
  if (lVar3 == 0) {
    uVar7 = 0x8c5;
    uVar6 = 0x41;
    uVar5 = 0x50;
  }
  else {
    local_10 = (uchar *)*param_2;
    local_8 = param_2[1];
    iVar2 = FUN_0014a4d0(&local_10,&local_24);
    if ((iVar2 != 0) && (uVar4 = (ulong)local_24, uVar4 <= local_8)) {
      local_8 = local_8 - uVar4;
      local_20 = local_10;
      local_10 = local_10 + uVar4;
      *param_2 = (long)local_10;
      param_2[1] = local_8;
      local_18 = uVar4;
      do {
        if (local_18 == 0) {
          OPENSSL_sk_pop_free(*(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x260),X509_NAME_free);
          *(long *)(*(long *)(param_1 + 0xa8) + 0x260) = lVar3;
          return 1;
        }
        iVar2 = FUN_0014a4d0(&local_20,&local_24);
        puVar1 = local_20;
        if ((iVar2 == 0) || (uVar4 = (ulong)local_24, local_18 < uVar4)) {
          uVar7 = 0x8d6;
          goto LAB_0014caf4;
        }
        local_18 = local_18 - uVar4;
        local_10 = local_20;
        local_20 = local_20 + uVar4;
        a = d2i_X509_NAME((X509_NAME **)0x0,&local_10,uVar4);
        if (a == (X509_NAME *)0x0) {
          uVar5 = 0x8dd;
          uVar7 = 0xd;
LAB_0014cb64:
          uVar6 = 0x32;
          goto LAB_0014cb6c;
        }
        if (local_10 != puVar1 + local_24) {
          uVar5 = 0x8e2;
          uVar7 = 0x83;
          goto LAB_0014cb64;
        }
        iVar2 = OPENSSL_sk_push(lVar3,a);
      } while (iVar2 != 0);
      uVar5 = 0x8e8;
      uVar7 = 0x41;
      uVar6 = 0x50;
LAB_0014cb6c:
      FUN_0014345c(param_1,uVar6,0x21d,uVar7,"ssl/statem/statem_lib.c",uVar5);
      goto LAB_0014ca40;
    }
    uVar7 = 0x8cb;
LAB_0014caf4:
    uVar6 = 0x9f;
    uVar5 = 0x32;
  }
  a = (X509_NAME *)0x0;
  FUN_0014345c(param_1,uVar5,0x21d,uVar6,"ssl/statem/statem_lib.c",uVar7);
LAB_0014ca40:
  OPENSSL_sk_pop_free(lVar3,X509_NAME_free);
  X509_NAME_free(a);
  return 0;
}

