// 功能：功能未能确认；可见对 EVP_MD_size、HMAC 的调用。
// rea decompile_all
// name: FUN_0022b3b4
// address: 0x22b3b4
// body: available
// range: 0x22b3b4-0x22b533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0022b3b4(long param_1,uchar *param_2,ulong *param_3)

{
  int iVar1;
  int *piVar2;
  uchar *puVar3;
  uchar *puVar4;
  int line;
  EVP_MD *evp_md;
  undefined8 uVar5;
  ulong uVar6;
  uint local_44;
  uint local_40 [16];
  
  piVar2 = *(int **)(param_1 + 0x28);
  evp_md = *(EVP_MD **)(piVar2 + 2);
  if (evp_md == (EVP_MD *)0x0) {
    line = 0xc4;
    iVar1 = 0x69;
  }
  else {
    puVar4 = *(uchar **)(piVar2 + 8);
    if (puVar4 != (uchar *)0x0) {
      iVar1 = *piVar2;
      if (iVar1 == 1) {
        if (param_2 == (uchar *)0x0) {
          iVar1 = EVP_MD_size(evp_md);
          *param_3 = (long)iVar1;
          return true;
        }
        puVar3 = HMAC(evp_md,*(void **)(piVar2 + 4),piVar2[6],puVar4,*(size_t *)(piVar2 + 10),
                      param_2,local_40);
        puVar4 = (uchar *)0x0;
        if (puVar3 != (uchar *)0x0) {
          *param_3 = (ulong)local_40[0];
          puVar4 = param_2;
        }
      }
      else if (iVar1 == 2) {
        puVar4 = (uchar *)FUN_0022af18(evp_md,puVar4,*(undefined8 *)(piVar2 + 10),piVar2 + 0xc,
                                       *(undefined8 *)(piVar2 + 0x10c),param_2,*param_3);
      }
      else {
        if (iVar1 != 0) {
          return false;
        }
        uVar6 = *param_3;
        uVar5 = *(undefined8 *)(piVar2 + 0x10c);
        puVar3 = HMAC(evp_md,*(void **)(piVar2 + 4),piVar2[6],puVar4,*(size_t *)(piVar2 + 10),
                      (uchar *)local_40,&local_44);
        puVar4 = (uchar *)0x0;
        if (puVar3 != (uchar *)0x0) {
          puVar4 = (uchar *)FUN_0022af18(evp_md,local_40,local_44,piVar2 + 0xc,uVar5,param_2,uVar6);
          OPENSSL_cleanse(local_40,0x40);
        }
      }
      return puVar4 != (uchar *)0x0;
    }
    line = 200;
    iVar1 = 0x68;
  }
  ERR_put_error(0x34,0x66,iVar1,"crypto/kdf/hkdf.c",line);
  return false;
}

