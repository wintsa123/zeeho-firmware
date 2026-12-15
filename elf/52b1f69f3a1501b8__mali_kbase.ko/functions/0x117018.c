// 功能：功能未能确认；可见对 _mcount、kbase_gpu_vm_lock 的调用。
// rea decompile_all
// name: kbase_mem_copy_from_extres
// address: 0x117018
// body: available
// range: 0x117018-0x1170f3 inclusive
// range: 0x1170f8-0x117123 inclusive
// range: 0x117128-0x11717b inclusive
// range: 0x117180-0x117207 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int kbase_mem_copy_from_extres(long param_1,ulong *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  ulong *puVar9;
  uint local_c;
  ulong local_8;
  
  _mcount();
  local_c = 0;
  uVar3 = param_2[1];
  uVar2 = param_2[3];
  uVar6 = param_2[4];
  local_8 = (long)(int)param_2[6] * 0x1000;
  if (*param_2 < local_8) {
    local_8 = *param_2;
  }
  kbase_gpu_vm_lock(param_1);
  if (uVar6 != 0) {
    if (*(int *)(uVar6 + 0x48) == 1) {
      puVar9 = *(ulong **)(uVar6 + 0x60);
      uVar6 = *puVar9;
      uVar7 = (long)(int)param_2[6] * 0x1000;
      if (uVar7 < uVar6) {
        dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
                 "External resources buffer size mismatch");
        uVar6 = *puVar9;
        uVar7 = (long)(int)param_2[6] << 0xc;
      }
      iVar4 = dma_buf_begin_cpu_access(puVar9,2);
      if (iVar4 == 0) {
        if (uVar7 < uVar6) {
          uVar6 = uVar7;
        }
        uVar8 = 0;
        uVar7 = 0;
        if (uVar6 >> 0xc != 0) {
          do {
            uVar8 = uVar8 + 1;
            lVar5 = dma_buf_kmap(puVar9,uVar7);
            if (lVar5 != 0) {
              kbase_mem_copy_from_extres_page
                        (param_1,lVar5,uVar3,*(undefined4 *)((long)param_2 + 0x14),&local_c,uVar2,
                         &local_8);
            }
            dma_buf_kunmap(puVar9,uVar7,lVar5);
          } while ((local_c < *(uint *)((long)param_2 + 0x14)) &&
                  (uVar7 = (ulong)uVar8, (ulong)uVar8 < uVar6 >> 0xc));
        }
        dma_buf_end_cpu_access(puVar9,2);
      }
      goto LAB_001170fc;
    }
    if (*(int *)(uVar6 + 0x48) == 2) {
      if ((int)param_2[6] != 0) {
        uVar6 = 0;
        uVar8 = *(uint *)((long)param_2 + 0x14);
        do {
          lVar5 = uVar6 * 8;
          uVar1 = (int)uVar6 + 1;
          uVar6 = (ulong)uVar1;
          kbase_mem_copy_from_extres_page
                    (param_1,(*(ulong *)(param_2[5] + lVar5) & 0x40ffffffff) << 6 |
                             0xffffffc000000000,uVar3,uVar8,&local_c,uVar2,&local_8);
          uVar8 = *(uint *)((long)param_2 + 0x14);
          if (uVar8 <= local_c) break;
        } while (uVar1 < (uint)param_2[6]);
      }
      iVar4 = 0;
      goto LAB_001170fc;
    }
  }
  iVar4 = -0x16;
LAB_001170fc:
  kbase_gpu_vm_unlock(param_1);
  return iVar4;
}

