// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00321d0c
// address: 0x321d0c
// body: available
// range: 0x321d0c-0x321d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00321d0c(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  lVar5 = (*(code *)PTR_calloc_004f1850)(1,0x16c0);
  puVar3 = PTR_malloc_004f1830;
  if (lVar5 == 0) {
    return 0;
  }
  lVar6 = *(long *)(param_1 + 0xba8);
  *(long *)(lVar5 + 0xba8) = lVar6;
  lVar6 = (*(code *)puVar3)(lVar6 + 1);
  *(long *)(lVar5 + 0x10d8) = lVar6;
  if (lVar6 != 0) {
    lVar6 = (*(code *)PTR_malloc_004f1830)(0x100);
    *(long *)(lVar5 + 0x10c8) = lVar6;
    if (lVar6 != 0) {
      *(undefined8 *)(lVar5 + 0x10d0) = 0x100;
      memcpy((void *)(lVar5 + 0x650),(void *)(param_1 + 0x650),0x8a0);
      lVar6 = 0xc10;
      FUN_0032cff0(lVar5 + 0x808,lVar5);
      memset((void *)(lVar5 + 0xc10),0,0x208);
      do {
        puVar1 = (undefined8 *)(param_1 + lVar6);
        lVar2 = lVar5 + lVar6;
        lVar6 = lVar6 + 8;
        iVar4 = FUN_0032e3c8(lVar2,*puVar1);
        if (iVar4 != 0) goto LAB_00321dd8;
      } while (lVar6 != 0xe08);
      if ((*(long *)(param_1 + 0x6d8) == 0) || (lVar6 = *(long *)(param_1 + 0xe10), lVar6 == 0)) {
LAB_00321e90:
        iVar4 = FUN_0032d800(lVar5 + 0x808,param_1 + 0x808);
        if (*(long *)(param_1 + 0xa00) != 0) {
          *(undefined8 *)(lVar5 + 0xf08) = *(undefined8 *)(lVar5 + 0xa00);
        }
        if (iVar4 == 0) {
          lVar6 = *(long *)(param_1 + 0xf18);
          *(undefined4 *)(lVar5 + 0xf54) = *(undefined4 *)(param_1 + 0xf54);
          *(undefined8 *)(lVar5 + 0x10a8) = 0;
          *(undefined8 *)(lVar5 + 0x10c0) = 0;
          *(byte *)(lVar5 + 0x10a4) =
               *(byte *)(lVar5 + 0x10a4) & 0xfe | *(byte *)(param_1 + 0x10a4) & 1;
          if (lVar6 != 0) {
            lVar6 = FUN_00336910(param_1,*(undefined8 *)(lVar6 + 0x800),
                                 *(undefined8 *)(lVar5 + 0xf18),*(byte *)(param_1 + 0xee8) >> 5 & 1)
            ;
            *(long *)(lVar5 + 0xf18) = lVar6;
            if (lVar6 == 0) goto LAB_00321dd8;
          }
          if (*(long *)(param_1 + 0xf00) != 0) {
            lVar6 = FUN_00329820();
            *(long *)(lVar5 + 0xf00) = lVar6;
            uVar7 = 0;
            if (lVar6 == 0) goto LAB_00321dec;
          }
          if (*(long *)(param_1 + 0xef0) != 0) {
            lVar6 = (*(code *)PTR_strdup_004f1848)();
            *(long *)(lVar5 + 0xef0) = lVar6;
            if (lVar6 == 0) goto LAB_00321dd8;
            *(byte *)(lVar5 + 0xf10) = *(byte *)(lVar5 + 0xf10) | 1;
          }
          if (*(long *)(param_1 + 0xef8) != 0) {
            lVar6 = (*(code *)PTR_strdup_004f1848)();
            *(long *)(lVar5 + 0xef8) = lVar6;
            if (lVar6 == 0) goto LAB_00321dd8;
            *(byte *)(lVar5 + 0xf10) = *(byte *)(lVar5 + 0xf10) | 2;
          }
          if ((*(long *)(lVar5 + 0xd68) == 0) &&
             (iVar4 = FUN_0032aa58(lVar5,lVar5 + 0x1238,*(undefined8 *)(param_1 + 0x1238)),
             iVar4 == 0)) {
            FUN_00341ed0(lVar5);
            *(undefined4 *)(lVar5 + 0x16b8) = 0xc0dedbad;
            return lVar5;
          }
        }
      }
      else {
        uVar7 = FUN_00329968();
        lVar6 = FUN_00328720(lVar6,uVar7);
        *(long *)(lVar5 + 0xe10) = lVar6;
        if (lVar6 != 0) {
          *(long *)(lVar5 + 0x6c8) = lVar6;
          goto LAB_00321e90;
        }
      }
LAB_00321dd8:
      uVar7 = *(undefined8 *)(lVar5 + 0xf00);
      goto LAB_00321dec;
    }
  }
  uVar7 = *(undefined8 *)(lVar5 + 0xf00);
LAB_00321dec:
  FUN_003298c0(uVar7);
  *(undefined8 *)(lVar5 + 0xf00) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar5 + 0x10d8));
  *(undefined8 *)(lVar5 + 0x10d8) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar5 + 0x10c8));
  *(undefined8 *)(lVar5 + 0x10c8) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar5 + 0xef0));
  *(undefined8 *)(lVar5 + 0xef0) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar5 + 0xef8));
  *(undefined8 *)(lVar5 + 0xef8) = 0;
  FUN_0033e138(lVar5);
  (*(code *)PTR_free_004f1838)(lVar5);
  return 0;
}

