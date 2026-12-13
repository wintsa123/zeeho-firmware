// 功能：功能未能确认；可见对 _mcount、mmc_can_ext_csd 的调用。
// rea decompile_all
// name: FUN_00107908
// address: 0x107908
// body: available
// range: 0x107908-0x107a1b inclusive
// range: 0x107a20-0x107a4b inclusive
// range: 0x107a50-0x107bef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00107908(long *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long local_8;
  
  _mcount();
  lVar6 = *param_1;
  uVar3 = mmc_can_ext_csd(param_1);
  if ((int)uVar3 != 0) {
    uVar3 = 0;
    if ((*(uint *)(lVar6 + 0x314) & 0x41) != 0) {
      uVar5 = ((ulong)*(uint *)(lVar6 + 0x314) ^ 0x40) >> 6 & 1;
      do {
        uVar1 = mmc_switch(param_1,1,0xffffffb7,(&DAT_001141d0)[uVar5 * 4],
                           *(undefined4 *)((long)param_1 + 0x3a4));
        uVar3 = (ulong)uVar1;
        if (uVar1 == 0) {
          uVar1 = *(uint *)(&DAT_001141d8 + uVar5 * 4);
          mmc_set_bus_width(lVar6,uVar1);
          if ((*(uint *)(lVar6 + 0x314) >> 0xe & 1) == 0) {
            if (uVar1 == 0) goto LAB_00107a00;
            uVar2 = mmc_get_ext_csd(param_1,&local_8);
            uVar3 = (ulong)uVar2;
            if (uVar2 == 0) {
              uVar3 = 0xffffffea;
              if ((((((((*(char *)((long)param_1 + 0x40b) == *(char *)(local_8 + 0xa0)) &&
                       (*(char *)((long)param_1 + 0x40d) == *(char *)(local_8 + 0xb5))) &&
                      ((char)param_1[0x72] == *(char *)(local_8 + 0xc0))) &&
                     (((*(char *)((long)param_1 + 0x40f) == *(char *)(local_8 + 0xc2) &&
                       ((char)param_1[0x82] == *(char *)(local_8 + 0xc4))) &&
                      ((*(char *)((long)param_1 + 0x417) == *(char *)(local_8 + 0xd9) &&
                       (((char)param_1[0x83] == *(char *)(local_8 + 0xdd) &&
                        (*(char *)((long)param_1 + 0x419) == *(char *)(local_8 + 0xdf))))))))) &&
                    (*(char *)((long)param_1 + 0x41a) == *(char *)(local_8 + 0xe0))) &&
                   (((((*(char *)((long)param_1 + 0x41b) == *(char *)(local_8 + 0xe5) &&
                       (*(char *)((long)param_1 + 0x41c) == *(char *)(local_8 + 0xe6))) &&
                      (*(char *)((long)param_1 + 0x41d) == *(char *)(local_8 + 0xe7))) &&
                     ((*(char *)((long)param_1 + 0x41e) == *(char *)(local_8 + 0xe8) &&
                      (*(char *)((long)param_1 + 0x425) == *(char *)(local_8 + 0xd4))))) &&
                    ((*(char *)((long)param_1 + 0x426) == *(char *)(local_8 + 0xd5) &&
                     ((*(char *)((long)param_1 + 0x427) == *(char *)(local_8 + 0xd6) &&
                      ((char)param_1[0x85] == *(char *)(local_8 + 0xd7))))))))) &&
                  ((*(char *)((long)param_1 + 0x413) == *(char *)(local_8 + 200) &&
                   (((*(char *)((long)param_1 + 0x414) == *(char *)(local_8 + 0xc9) &&
                     (*(char *)((long)param_1 + 0x415) == *(char *)(local_8 + 0xca))) &&
                    (*(char *)((long)param_1 + 0x416) == *(char *)(local_8 + 0xcb))))))) &&
                 (((*(char *)((long)param_1 + 0x41f) == *(char *)(local_8 + 0xec) &&
                   ((char)param_1[0x84] == *(char *)(local_8 + 0xed))) &&
                  ((*(char *)((long)param_1 + 0x421) == *(char *)(local_8 + 0xee) &&
                   (*(char *)((long)param_1 + 0x422) == *(char *)(local_8 + 0xef))))))) {
                uVar2 = 0;
                if (*(char *)((long)param_1 + 0x423) != *(char *)(local_8 + 0xfd)) {
                  uVar2 = 0xffffffea;
                }
                uVar3 = (ulong)uVar2;
                kfree();
              }
              else {
                kfree();
              }
              uVar2 = (uint)uVar3;
              goto joined_r0x00107a30;
            }
          }
          else {
            uVar2 = mmc_bus_test(param_1,uVar1);
            uVar3 = (ulong)uVar2;
joined_r0x00107a30:
            if (uVar2 == 0) {
LAB_00107a00:
              return (ulong)uVar1;
            }
          }
          lVar4 = *(long *)(lVar6 + 0x58);
          if (lVar4 == 0) {
            lVar4 = *(long *)(lVar6 + 0x18);
          }
          printk(&DAT_00116e10,lVar4,1 << (ulong)(uVar1 & 0x1f));
        }
        uVar1 = (int)uVar5 + 1;
        uVar5 = (ulong)uVar1;
      } while (uVar1 != 2);
    }
  }
  return uVar3;
}

