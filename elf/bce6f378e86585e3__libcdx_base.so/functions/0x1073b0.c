// 功能：功能未能确认；可见对 Align2Power、AwPalloc 的调用。
// rea decompile_all
// name: __CdxBufferInsert
// address: 0x1073b0
// body: available
// range: 0x1073b0-0x1075db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __CdxBufferInsert(CdxBufferT *buf,cdx_uint8 *data,cdx_uint32 len)

{
  cdx_uint32 cVar1;
  CdxBufferOpsS *__dest;
  cdx_uint32 len_local;
  cdx_uint8 *data_local;
  CdxBufferT *buf_local;
  CdxBufferS *__mptr;
  cdx_uint8 *tmpData;
  CdxBufferImplS *impl;
  
  if (*(uint *)((long)&buf[5].ops + 4) < len) {
    if (*(uint *)&buf[5].ops < *(int *)&buf[6].ops + len) {
      cVar1 = Align2Power(*(int *)&buf[6].ops + len);
      *(cdx_uint32 *)&buf[5].ops = cVar1;
      __dest = AwPalloc((AwPoolT *)buf[1].ops,*(int *)&buf[5].ops,"./CdxBuffer.c",0xc2);
      memcpy(__dest,data,(ulong)len);
      memcpy((void *)((long)&__dest->incRef + (ulong)len),
             (void *)((long)&(buf[4].ops)->incRef + (ulong)*(uint *)((long)&buf[5].ops + 4)),
             (ulong)*(uint *)&buf[6].ops);
      AwPfree((AwPoolT *)buf[1].ops,buf[4].ops);
      buf[4].ops = __dest;
      *(undefined4 *)((long)&buf[5].ops + 4) = 0;
      *(cdx_uint32 *)&buf[6].ops = *(int *)&buf[6].ops + len;
    }
    else {
      memmove((void *)((long)&(buf[4].ops)->incRef + (ulong)len),
              (void *)((long)&(buf[4].ops)->incRef + (ulong)*(uint *)((long)&buf[5].ops + 4)),
              (ulong)*(uint *)&buf[6].ops);
      memcpy(buf[4].ops,data,(ulong)len);
      *(undefined4 *)((long)&buf[5].ops + 4) = 0;
      *(cdx_uint32 *)&buf[6].ops = *(int *)&buf[6].ops + len;
    }
  }
  else {
    *(cdx_uint32 *)((long)&buf[5].ops + 4) = *(int *)((long)&buf[5].ops + 4) - len;
    *(cdx_uint32 *)&buf[6].ops = *(int *)&buf[6].ops + len;
    memcpy((void *)((long)&(buf[4].ops)->incRef + (ulong)*(uint *)((long)&buf[5].ops + 4)),data,
           (ulong)len);
  }
  return;
}

