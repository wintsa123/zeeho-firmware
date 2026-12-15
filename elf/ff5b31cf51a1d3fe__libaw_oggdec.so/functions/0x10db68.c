// 功能：功能未能确认；可见对 AudioOGGpack_read、AudioOGG_ilog 的调用。
// rea decompile_all
// name: AudioOGGaw_v_staticbook_unpack
// address: 0x10db68
// body: available
// range: 0x10db68-0x10dc53 inclusive
// range: 0x10dc58-0x10ddc3 inclusive
// range: 0x10ddc8-0x10de33 inclusive
// range: 0x10de38-0x10debb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioOGGaw_v_staticbook_unpack(undefined8 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined8 uVar7;
  int *piVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  size_t __size;
  
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  iVar2 = AudioOGGpack_read(param_1,0x18);
  if (iVar2 == 0x564342) {
    iVar2 = AudioOGGpack_read(param_1,0x10);
    *param_2 = iVar2;
    iVar2 = AudioOGGpack_read(param_1,0x18);
    param_2[1] = iVar2;
    if (iVar2 != -1) {
      iVar2 = AudioOGGpack_read(param_1,1);
      if (iVar2 == 0) {
        pvVar6 = malloc((long)param_2[1] << 2);
        *(void **)(param_2 + 2) = pvVar6;
        iVar2 = AudioOGGpack_read(param_1,1);
        if (iVar2 == 0) {
          lVar10 = 0;
          iVar2 = 0;
          if (0 < param_2[1]) {
            do {
              iVar2 = iVar2 + 1;
              iVar5 = AudioOGGpack_read(param_1,5);
              if (iVar5 == -1) goto LAB_0010ddfc;
              *(int *)(*(long *)(param_2 + 2) + lVar10) = iVar5 + 1;
              lVar10 = lVar10 + 4;
            } while (iVar2 < param_2[1]);
          }
        }
        else if (0 < param_2[1]) {
          lVar10 = 0;
          iVar2 = 0;
          do {
            iVar5 = AudioOGGpack_read(param_1,1);
            if (iVar5 == 0) {
              *(undefined4 *)(*(long *)(param_2 + 2) + lVar10) = 0;
            }
            else {
              iVar5 = AudioOGGpack_read(param_1,5);
              if (iVar5 == -1) goto LAB_0010ddfc;
              *(int *)(*(long *)(param_2 + 2) + lVar10) = iVar5 + 1;
            }
            iVar2 = iVar2 + 1;
            lVar10 = lVar10 + 4;
          } while (iVar2 < param_2[1]);
        }
      }
      else {
        if (iVar2 != 1) {
          return 0xffffffff;
        }
        iVar2 = AudioOGGpack_read(param_1,5);
        uVar9 = param_2[1];
        uVar11 = (ulong)uVar9;
        pvVar6 = malloc(-(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2);
        *(void **)(param_2 + 2) = pvVar6;
        if (0 < (int)uVar9) {
          iVar5 = 0;
          do {
            iVar2 = iVar2 + 1;
            uVar3 = AudioOGG_ilog((int)uVar11 - iVar5);
            iVar4 = AudioOGGpack_read(param_1,uVar3);
            if (iVar4 == -1) goto LAB_0010ddfc;
            if (0 < iVar4) {
              if (param_2[1] <= iVar5) break;
              iVar4 = iVar5 + iVar4;
              piVar8 = (int *)(*(long *)(param_2 + 2) + (long)iVar5 * 4);
              while( true ) {
                iVar5 = iVar5 + 1;
                *piVar8 = iVar2;
                piVar8 = piVar8 + 1;
                if (iVar4 == iVar5) break;
                if (param_2[1] <= iVar5) goto LAB_0010dc88;
              }
            }
            uVar11 = (ulong)(uint)param_2[1];
          } while (iVar5 < param_2[1]);
        }
      }
LAB_0010dc88:
      uVar7 = AudioOGGpack_read(param_1,4);
      iVar2 = (int)uVar7;
      param_2[4] = iVar2;
      if (iVar2 == 0) {
        return uVar7;
      }
      if ((-1 < iVar2) && (iVar2 < 3)) {
        iVar2 = AudioOGGpack_read(param_1,0x20);
        param_2[5] = iVar2;
        iVar2 = AudioOGGpack_read(param_1,0x20);
        param_2[6] = iVar2;
        iVar2 = AudioOGGpack_read(param_1,4);
        param_2[7] = iVar2 + 1;
        iVar2 = AudioOGGpack_read(param_1,1);
        param_2[8] = iVar2;
        if (param_2[4] == 1) {
          uVar11 = AudioOGG_book_maptype1_quantvals(param_2);
          uVar9 = (uint)uVar11;
          __size = -(uVar11 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar11 & 0xffffffff) << 2;
        }
        else {
          if (param_2[4] != 2) {
            pvVar6 = malloc(0);
            *(void **)(param_2 + 10) = pvVar6;
            return 0;
          }
          uVar9 = param_2[1] * *param_2;
          __size = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
        }
        pvVar6 = malloc(__size);
        *(void **)(param_2 + 10) = pvVar6;
        if ((int)uVar9 < 1) {
          if (uVar9 == 0) {
            return 0;
          }
        }
        else {
          lVar10 = 0;
          while( true ) {
            uVar3 = AudioOGGpack_read(param_1,param_2[7]);
            *(undefined4 *)((long)pvVar6 + lVar10) = uVar3;
            bVar1 = (ulong)(uVar9 - 1) * 4 == lVar10;
            lVar10 = lVar10 + 4;
            if (bVar1) break;
            pvVar6 = *(void **)(param_2 + 10);
          }
          pvVar6 = *(void **)(param_2 + 10);
        }
        if (*(int *)((long)pvVar6 + (__size - 4)) != -1) {
          return 0;
        }
      }
    }
  }
LAB_0010ddfc:
  AudioOGGaw_v_staticbook_clear(param_2);
  return 0xffffffff;
}

