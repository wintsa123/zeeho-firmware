// 功能：按字节填充内存。
// rea decompile_all
// name: memset
// address: 0x116e80
// body: available
// range: 0x116e80-0x116eab inclusive
// range: 0x116eb0-0x116eff inclusive
// range: 0x116f04-0x116f43 inclusive
// range: 0x116f48-0x116fa3 inclusive
// range: 0x116fa8-0x117057 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * memset(void *__s,int __c,size_t __n)

{
  undefined8 uVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined1 uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  uVar4 = (undefined1)__c;
  if (0x60 < __n) {
    uVar8 = (ulong)__s & 0xfffffffffffffff0;
    *(ulong *)((long)__s + 8) =
         CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4,
                                                  CONCAT11(uVar4,uVar4)))))));
    *(ulong *)__s =
         CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4,
                                                  CONCAT11(uVar4,uVar4)))))));
    if (0xff < __n && (__c & 0xffU) == 0) {
      uVar1 = dczid_el0;
      if (((uint)uVar1 >> 4 & 1) == 0) {
        uVar5 = (uint)uVar1 & 0xf;
        if (uVar5 == 4) {
          *(ulong *)(uVar8 + 0x18) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x10) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x28) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x20) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x38) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x30) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          uVar9 = (ulong)__s & 0xffffffffffffffc0;
          *(ulong *)(uVar9 + 0x48) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar9 + 0x40) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar9 + 0x58) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar9 + 0x50) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar9 + 0x68) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar9 + 0x60) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar9 + 0x78) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar9 + 0x70) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          uVar8 = (long)__s + (__n - uVar9) + -0x100;
          puVar11 = (undefined8 *)(uVar9 + 0x80);
          do {
            puVar10 = puVar11;
            DC_ZVA(puVar10);
            bVar3 = 0x3f < uVar8;
            uVar8 = uVar8 - 0x40;
            puVar11 = puVar10 + 8;
          } while (bVar3 && uVar8 != 0);
          puVar10[9] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
          puVar10[8] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
          puVar10[0xb] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
          puVar10[10] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
          puVar10[0xd] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
          puVar10[0xc] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
          puVar10[0xf] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
          puVar10[0xe] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x38)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x40)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x28)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x30)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x18)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x20)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 8)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x10)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          return __s;
        }
        if (uVar5 == 5) {
          *(ulong *)(uVar8 + 0x18) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x10) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x28) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x20) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x38) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x30) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x48) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x40) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x58) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x50) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x68) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x60) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x78) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)(uVar8 + 0x70) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          uVar9 = (ulong)__s & 0xffffffffffffff80;
          uVar8 = (long)__s + (__n - uVar9) + -0x100;
          do {
            uVar9 = uVar9 + 0x80;
            DC_ZVA(uVar9);
            bVar3 = 0x7f < uVar8;
            uVar8 = uVar8 - 0x80;
          } while (bVar3 && uVar8 != 0);
          *(ulong *)((long)__s + (__n - 0x78)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x80)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x68)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x70)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x58)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x60)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x48)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x50)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x38)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x40)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x28)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x30)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x18)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x20)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 8)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          *(ulong *)((long)__s + (__n - 0x10)) =
               CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(
                                                  uVar4,CONCAT11(uVar4,uVar4)))))));
          return __s;
        }
        uVar9 = (ulong)(uint)(4 << (ulong)uVar5);
        if (uVar9 + 0x40 <= __n) {
          uVar7 = (uVar8 + uVar9) - (long)(uVar8 + 0x10);
          puVar11 = (undefined8 *)(uVar8 + uVar9 & (uVar9 - 1 ^ 0xffffffffffffffff));
          puVar10 = (undefined8 *)(uVar8 + 0x10);
          if (uVar7 != 0) {
            do {
              puVar10[1] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(
                                                  uVar4,CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
              *puVar10 = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
              puVar10[3] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(
                                                  uVar4,CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
              puVar10[2] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(
                                                  uVar4,CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
              puVar10[5] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(
                                                  uVar4,CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
              puVar10[4] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(
                                                  uVar4,CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
              puVar10[7] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(
                                                  uVar4,CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
              puVar10[6] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(
                                                  uVar4,CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
              bVar3 = 0x3f < uVar7;
              uVar7 = uVar7 - 0x40;
              puVar10 = puVar10 + 8;
            } while (bVar3 && uVar7 != 0);
          }
          uVar7 = (long)__s + (__n - (long)puVar11);
          uVar8 = uVar7 - uVar9;
          while (uVar6 = uVar8, uVar9 <= uVar7) {
            DC_ZVA(puVar11);
            puVar11 = (undefined8 *)((long)puVar11 + uVar9);
            uVar8 = uVar6 - uVar9;
            uVar7 = uVar6;
          }
          uVar6 = uVar6 + uVar9;
          goto LAB_00116f30;
        }
      }
    }
    uVar6 = (long)__s + (__n - uVar8) + -0x50;
    puVar10 = (undefined8 *)(uVar8 + 0x10);
    do {
      puVar11 = puVar10 + 8;
      puVar10[1] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
      *puVar10 = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12
                                                  (uVar4,CONCAT11(uVar4,uVar4)))))));
      puVar10[3] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
      puVar10[2] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
      puVar10[5] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
      puVar10[4] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
      puVar10[7] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
      puVar10[6] = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,
                                                  CONCAT12(uVar4,CONCAT11(uVar4,uVar4)))))));
LAB_00116f30:
      bVar3 = 0x3f < uVar6;
      uVar6 = uVar6 - 0x40;
      puVar10 = puVar11;
    } while (bVar3 && uVar6 != 0);
    *(ulong *)((long)__s + (__n - 0x38)) =
         CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4,
                                                  CONCAT11(uVar4,uVar4)))))));
    *(ulong *)((long)__s + (__n - 0x40)) =
         CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4,
                                                  CONCAT11(uVar4,uVar4)))))));
    *(ulong *)((long)__s + (__n - 0x28)) =
         CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4,
                                                  CONCAT11(uVar4,uVar4)))))));
    *(ulong *)((long)__s + (__n - 0x30)) =
         CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4,
                                                  CONCAT11(uVar4,uVar4)))))));
    *(ulong *)((long)__s + (__n - 0x18)) =
         CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4,
                                                  CONCAT11(uVar4,uVar4)))))));
    *(ulong *)((long)__s + (__n - 0x20)) =
         CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4,
                                                  CONCAT11(uVar4,uVar4)))))));
    *(ulong *)((long)__s + (__n - 8)) =
         CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4,
                                                  CONCAT11(uVar4,uVar4)))))));
    *(ulong *)((long)__s + (__n - 0x10)) =
         CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4,
                                                  CONCAT11(uVar4,uVar4)))))));
    return __s;
  }
  uVar5 = (uint)__n;
  if (0xf < __n) {
    *(ulong *)((long)__s + 8) =
         CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4,
                                                  CONCAT11(uVar4,uVar4)))))));
    *(ulong *)__s =
         CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4,
                                                  CONCAT11(uVar4,uVar4)))))));
    if ((uVar5 >> 6 & 1) != 0) {
      *(ulong *)((long)__s + 0x18) =
           CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4
                                                  ,CONCAT11(uVar4,uVar4)))))));
      *(ulong *)((long)__s + 0x10) =
           CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4
                                                  ,CONCAT11(uVar4,uVar4)))))));
      *(ulong *)((long)__s + 0x28) =
           CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4
                                                  ,CONCAT11(uVar4,uVar4)))))));
      *(ulong *)((long)__s + 0x20) =
           CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4
                                                  ,CONCAT11(uVar4,uVar4)))))));
      *(ulong *)((long)__s + 0x38) =
           CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4
                                                  ,CONCAT11(uVar4,uVar4)))))));
      *(ulong *)((long)__s + 0x30) =
           CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4
                                                  ,CONCAT11(uVar4,uVar4)))))));
      *(ulong *)((long)__s + (__n - 0x18)) =
           CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4
                                                  ,CONCAT11(uVar4,uVar4)))))));
      *(ulong *)((long)__s + (__n - 0x20)) =
           CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4
                                                  ,CONCAT11(uVar4,uVar4)))))));
      *(ulong *)((long)__s + (__n - 8)) =
           CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4
                                                  ,CONCAT11(uVar4,uVar4)))))));
      *(ulong *)((long)__s + (__n - 0x10)) =
           CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4
                                                  ,CONCAT11(uVar4,uVar4)))))));
      return __s;
    }
    *(ulong *)((long)__s + (__n - 8)) =
         CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4,
                                                  CONCAT11(uVar4,uVar4)))))));
    *(ulong *)((long)__s + (__n - 0x10)) =
         CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4,
                                                  CONCAT11(uVar4,uVar4)))))));
    if ((uVar5 >> 5 & 1) != 0) {
      *(ulong *)((long)__s + 0x18) =
           CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4
                                                  ,CONCAT11(uVar4,uVar4)))))));
      *(ulong *)((long)__s + 0x10) =
           CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4
                                                  ,CONCAT11(uVar4,uVar4)))))));
      *(ulong *)((long)__s + (__n - 0x18)) =
           CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4
                                                  ,CONCAT11(uVar4,uVar4)))))));
      *(ulong *)((long)__s + (__n - 0x20)) =
           CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,CONCAT13(uVar4,CONCAT12(uVar4
                                                  ,CONCAT11(uVar4,uVar4)))))));
    }
    return __s;
  }
  uVar2 = CONCAT13(uVar4,CONCAT12(uVar4,CONCAT11(uVar4,uVar4)));
  uVar1 = CONCAT17(uVar4,CONCAT16(uVar4,CONCAT15(uVar4,CONCAT14(uVar4,uVar2))));
  if ((uVar5 >> 3 & 1) != 0) {
    *(undefined8 *)__s = uVar1;
    *(undefined8 *)((long)__s + (__n - 8)) = uVar1;
    return __s;
  }
  if ((uVar5 >> 2 & 1) != 0) {
    *(undefined4 *)__s = uVar2;
    *(undefined4 *)((long)__s + (__n - 4)) = uVar2;
    return __s;
  }
  if ((__n != 0) && (*(undefined1 *)__s = uVar4, (uVar5 >> 1 & 1) != 0)) {
    *(ushort *)((long)__s + (__n - 2)) = CONCAT11(uVar4,uVar4);
  }
  return __s;
}

