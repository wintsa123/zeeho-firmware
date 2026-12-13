// 功能：功能未能确认；可见对 fopen64、fileno 的调用。
// rea decompile_all
// name: RAND_load_file
// address: 0x24b48c
// body: available
// range: 0x24b48c-0x24b65b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RAND_load_file(char *file,long max_bytes)

{
  int iVar1;
  int iVar2;
  FILE *__stream;
  size_t sVar3;
  int *piVar4;
  int num;
  undefined1 auStack_580 [16];
  uint local_570;
  long local_550;
  undefined1 auStack_500 [1280];
  
  if (max_bytes == 0) {
    return 0;
  }
  __stream = fopen64(file,"rb");
  if (__stream == (FILE *)0x0) {
    iVar2 = 0x62;
    iVar1 = 0x79;
  }
  else {
    iVar1 = fileno(__stream);
    iVar1 = FUN_00290b98(iVar1,auStack_580);
    if (iVar1 < 0) {
      ERR_put_error(0x24,0x6f,0x71,"crypto/rand/randfile.c",0x69);
      ERR_add_error_data(2,"Filename=",file);
      fclose(__stream);
      return -1;
    }
    if (max_bytes < 0) {
      if ((local_570 & 0xf000) != 0x8000) {
        local_550 = 0x100;
      }
      max_bytes = local_550;
    }
    iVar1 = 0;
    setbuf(__stream,(char *)0x0);
LAB_0024b59c:
    do {
      if (max_bytes < 1) {
        iVar2 = 0x500;
      }
      else {
        iVar2 = (int)max_bytes;
        if (0x500 < max_bytes) {
          iVar2 = 0x400;
        }
      }
      sVar3 = fread(auStack_500,1,(long)iVar2,__stream);
      iVar2 = ferror(__stream);
      num = (int)sVar3;
      if ((iVar2 == 0) || (piVar4 = __errno_location(), *piVar4 != 4)) {
        if (num == 0) break;
      }
      else {
        clearerr(__stream);
        if (num == 0) goto LAB_0024b59c;
      }
      iVar1 = iVar1 + num;
      RAND_add(auStack_500,num,(double)num);
    } while ((max_bytes < 1) || (max_bytes = max_bytes - num, 0 < max_bytes));
    OPENSSL_cleanse(auStack_500,0x500);
    fclose(__stream);
    iVar2 = RAND_status();
    if (iVar2 != 0) {
      return iVar1;
    }
    iVar2 = 0xa6;
    iVar1 = 0x76;
  }
  ERR_put_error(0x24,0x6f,iVar1,"crypto/rand/randfile.c",iVar2);
  ERR_add_error_data(2,"Filename=",file);
  return -1;
}

