// 功能：RecordCamera：保存 Picture。
// rea decompile_all
// name: RecordCamera::savePicture
// address: 0x143f24
// body: available
// range: 0x143f24-0x1440c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t savePicture(RecordCamera * this, void * data, int32_t size,
   int32_t fd) */

int32_t __thiscall RecordCamera::savePicture(RecordCamera *this,void *data,int32_t size,int32_t fd)

{
  int iVar1;
  int32_t iVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  int32_t fd_local;
  int32_t size_local;
  void *data_local;
  RecordCamera *this_local;
  int32_t bytes_write;
  void *ptr;
  int32_t bytes_to_write;
  
  sdk_log_tag_print(2,"RecordCamera","(W) : ","savePciture, size is %d\n",size);
  ptr = data;
  bytes_to_write = size;
  do {
    sVar3 = write(fd,ptr,(long)bytes_to_write);
    iVar1 = (int)sVar3;
    if (iVar1 == 0) {
LAB_00144054:
      if (iVar1 == -1) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        sdk_log_tag_print(1,"RecordCamera","(E) : ","save picture failed: %s\n",pcVar5);
        iVar2 = -1;
      }
      else {
        fsync(fd);
        close(fd);
        iVar2 = 0;
      }
      return iVar2;
    }
    if ((iVar1 == -1) && (piVar4 = __errno_location(), *piVar4 != 4)) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      sdk_log_tag_print(1,"RecordCamera","(E) : ","wirte error: %s\n",pcVar5);
      goto LAB_00144054;
    }
    if (iVar1 == bytes_to_write) goto LAB_00144054;
    if (0 < iVar1) {
      ptr = (void *)((long)ptr + (long)iVar1);
      bytes_to_write = bytes_to_write - iVar1;
    }
  } while( true );
}

