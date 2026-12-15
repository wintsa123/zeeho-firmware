// 功能：功能未能确认；可见对 BIO_get_data、BIO_next 的调用。
// rea decompile_all
// name: FUN_00185924
// address: 0x185924
// body: available
// range: 0x185924-0x185b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00185924(BIO *param_1,void *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  BIO *b;
  int iVar4;
  uchar *local_8;
  
  puVar3 = (undefined4 *)BIO_get_data();
  b = BIO_next(param_1);
  if (((param_2 != (void *)0x0 && param_3 < 0) != (param_2 == (void *)0x0)) ||
     (puVar3 == (undefined4 *)0x0 || b == (BIO *)0x0)) {
    return 0;
  }
  iVar4 = 0;
  do {
code_r0x001859c0:
    switch(*puVar3) {
    case 0:
      iVar2 = FUN_0018553c(param_1,puVar3,*(undefined8 *)(puVar3 + 10),1,2);
      if (iVar2 == 0) {
        return 0;
      }
      break;
    case 1:
      iVar2 = FUN_001856cc(param_1,puVar3,*(undefined8 *)(puVar3 + 0xc),2);
      if (iVar2 < 1) goto LAB_00185a10;
      break;
    case 2:
      iVar2 = ASN1_object_size(0,param_3,puVar3[9]);
      puVar3[6] = iVar2 - param_3;
      if ((int)puVar3[4] < iVar2 - param_3) {
        return 0;
      }
      local_8 = *(uchar **)(puVar3 + 2);
      ASN1_put_object(&local_8,0,param_3,puVar3[9],puVar3[8]);
      *puVar3 = 3;
      puVar3[7] = param_3;
      break;
    case 3:
      iVar2 = BIO_write(b,(void *)(*(long *)(puVar3 + 2) + (long)(int)puVar3[5]),puVar3[6]);
      if (iVar2 < 1) goto LAB_00185a10;
      iVar1 = puVar3[6];
      puVar3[6] = iVar1 - iVar2;
      if (iVar1 - iVar2 == 0) {
        *puVar3 = 4;
        puVar3[5] = 0;
      }
      else {
        puVar3[5] = puVar3[5] + iVar2;
      }
      break;
    case 4:
      iVar2 = puVar3[7];
      if (param_3 < (int)puVar3[7]) {
        iVar2 = param_3;
      }
      iVar2 = BIO_write(b,param_2,iVar2);
      if (iVar2 < 1) goto LAB_00185a10;
      iVar4 = iVar4 + iVar2;
      param_2 = (void *)((long)param_2 + (long)iVar2);
      param_3 = param_3 - iVar2;
      iVar1 = puVar3[7];
      puVar3[7] = iVar1 - iVar2;
      if (iVar1 - iVar2 == 0) {
        *puVar3 = 2;
      }
      if (param_3 == 0) {
LAB_00185a10:
        BIO_clear_flags(param_1,0xf);
        BIO_copy_next_retry(param_1);
        if (iVar4 == 0) {
          iVar4 = iVar2;
        }
        return iVar4;
      }
      break;
    case 5:
    case 6:
      BIO_clear_flags(param_1,0xf);
      return 0;
    default:
      goto code_r0x001859c0;
    }
  } while( true );
}

