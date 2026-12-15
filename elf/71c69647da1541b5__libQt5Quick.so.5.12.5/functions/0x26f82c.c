// 功能：功能未能确认；可见对 memcpy、QByteArray::resize 的调用。
// rea decompile_all
// name: QSGAreaAllocator::serialize
// address: 0x26f82c
// body: available
// range: 0x26f82c-0x26fa93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGAreaAllocator::serialize() */

void QSGAreaAllocator::serialize(void)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  long in_x0;
  long lVar6;
  long *in_x8;
  undefined4 *puVar7;
  long *plVar8;
  long lVar9;
  uint local_834;
  undefined8 *local_818;
  undefined8 local_810;
  long *local_808;
  long alStack_800 [256];
  
  local_818 = &QArrayData::shared_null;
  local_810 = 0x100;
  local_808 = alStack_800;
  FUN_0026fc38(&local_818);
  local_834 = 0x100;
  while (*(int *)((long)local_818 + 4) != 0) {
    lVar6 = FUN_0026fcdc(&local_818);
    plVar2 = local_808;
    uVar4 = local_810._4_4_;
    iVar1 = local_810._4_4_ + 1;
    lVar9 = (long)(int)local_810._4_4_;
    if (local_810._4_4_ == (uint)local_810) {
      uVar3 = local_810._4_4_ * 2;
      if (local_810._4_4_ != uVar3) {
        if ((int)uVar3 < 0x101) {
          local_808 = alStack_800;
          uVar3 = local_834;
        }
        else {
          local_808 = malloc(-(ulong)((local_810._4_4_ & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                             (ulong)uVar3 << 3);
        }
        local_810 = (ulong)uVar3;
        memcpy(local_808,plVar2,lVar9 << 3);
      }
      local_810 = CONCAT44(uVar4,(uint)local_810);
      if ((plVar2 != alStack_800) && (plVar2 != local_808)) {
        free(plVar2);
      }
      local_808[lVar9] = lVar6;
    }
    else {
      local_808[lVar9] = lVar6;
    }
    local_810 = CONCAT44(iVar1,(uint)local_810);
    if (*(long *)(lVar6 + 8) != 0) {
      FUN_0026fc38(&local_818,lVar6 + 8);
    }
    if (*(long *)(lVar6 + 0x10) != 0) {
      FUN_0026fc38(&local_818,lVar6 + 0x10);
    }
  }
  *in_x8 = (long)&QArrayData::shared_null;
  QByteArray::resize((int)in_x8);
  if ((1 < *(uint *)*in_x8) || (*(long *)((uint *)*in_x8 + 4) != 0x18)) {
    QByteArray::reallocData();
  }
  lVar9 = *in_x8;
  lVar6 = lVar9 + *(long *)(lVar9 + 0x10);
  *(undefined2 *)(lVar9 + *(long *)(lVar9 + 0x10)) = 0xc05;
  uVar5 = FUN_0026fa94(*(undefined4 *)(in_x0 + 8));
  *(undefined4 *)(lVar6 + 2) = uVar5;
  uVar5 = FUN_0026fa94(*(undefined4 *)(in_x0 + 0xc));
  *(undefined4 *)(lVar6 + 6) = uVar5;
  plVar2 = local_808 + (int)local_810._4_4_;
  puVar7 = (undefined4 *)(lVar6 + 10);
  for (plVar8 = local_808; plVar8 != plVar2; plVar8 = plVar8 + 1) {
    lVar6 = *plVar8;
    uVar5 = FUN_0026fa94(*(undefined4 *)(lVar6 + 0x18));
    *puVar7 = uVar5;
    uVar5 = FUN_0026fa94(*(undefined4 *)(lVar6 + 0x1c));
    puVar7[1] = uVar5;
    *(byte *)(puVar7 + 2) =
         *(byte *)(lVar6 + 0x20) | (*(long *)(lVar6 + 8) != 0) << 1 |
         (*(long *)(lVar6 + 0x10) != 0) << 2;
    puVar7 = (undefined4 *)((long)puVar7 + 9);
  }
  FUN_0026fa9c(&local_818);
  if (local_808 != alStack_800) {
    free(local_808);
  }
  return;
}

