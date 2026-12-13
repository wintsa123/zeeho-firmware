// 功能：构造 Path 对象。
// rea decompile_all
// name: Json::Path::Path
// address: 0x18cdc0
// body: available
// range: 0x18cdc0-0x18d107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Path::Path(std::__cxx11::string const&, Json::PathArgument const&, Json::PathArgument
   const&, Json::PathArgument const&, Json::PathArgument const&, Json::PathArgument const&) */

void __thiscall
Json::Path::Path(Path *this,string *param_1,PathArgument *param_2,PathArgument *param_3,
                PathArgument *param_4,PathArgument *param_5,PathArgument *param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  size_t sVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *local_20;
  undefined8 *puStack_18;
  undefined8 *local_10;
  
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x10) = 0;
  puStack_18 = (undefined8 *)0x0;
  local_20 = (void *)0x0;
  local_10 = (undefined8 *)0x0;
                    /* try { // try from 0018ce10 to 0018cfff has its CatchHandler @ 0018d108 */
  puVar2 = operator_new(0x28);
  if (local_20 != (void *)0x0) {
    operator_delete(local_20);
  }
  puVar5 = puVar2 + 5;
  *puVar2 = param_2;
  if (puVar2 != (undefined8 *)0xfffffffffffffff8) {
    puVar2[1] = param_3;
  }
  puStack_18 = puVar2 + 2;
  local_20 = puVar2;
  local_10 = puVar5;
  if (puStack_18 == puVar5) {
    lVar10 = (long)puVar5 - (long)puVar2;
    uVar4 = lVar10 >> 3;
    if (uVar4 == 0) {
      uVar8 = 8;
LAB_0018ced8:
      puVar3 = operator_new(uVar8);
    }
    else {
      uVar9 = uVar4 * 2;
      if ((uVar9 < uVar4) || (0x1fffffffffffffff < uVar9)) {
        uVar8 = 0xfffffffffffffff8;
        goto LAB_0018ced8;
      }
      puVar3 = (undefined8 *)0x0;
      uVar8 = 0;
      if (uVar9 != 0) {
        uVar8 = uVar4 << 4;
        goto LAB_0018ced8;
      }
    }
    puVar1 = local_20;
    if ((long)puVar3 + lVar10 != 0) {
      *(PathArgument **)((long)puVar3 + lVar10) = param_4;
    }
    sVar7 = (long)puVar5 - (long)local_20;
    if (local_20 != puVar5) {
      memmove(puVar3,local_20,sVar7);
    }
    pvVar6 = (void *)((long)puVar3 + sVar7 + 8);
    sVar7 = (long)puStack_18 - (long)puVar5;
    if (sVar7 != 0) {
      memcpy(pvVar6,puVar5,sVar7);
    }
    puVar2 = (undefined8 *)((long)pvVar6 + sVar7);
    if (puVar1 != (undefined8 *)0x0) {
      operator_delete(puVar1);
    }
    local_10 = (undefined8 *)((long)puVar3 + uVar8);
    local_20 = puVar3;
    puStack_18 = puVar2;
    if (puVar2 == local_10) goto LAB_0018cf58;
LAB_0018ce68:
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = param_5;
    }
    puVar2 = puVar2 + 1;
    puStack_18 = puVar2;
    if (local_10 == puVar2) {
LAB_0018cfe8:
      puVar2 = local_10;
      lVar10 = (long)local_10 - (long)local_20;
      uVar4 = lVar10 >> 3;
      if (uVar4 == 0) {
        uVar8 = 8;
LAB_0018cff8:
        puVar5 = operator_new(uVar8);
      }
      else {
        uVar9 = uVar4 * 2;
        if ((uVar9 < uVar4) || (0x1fffffffffffffff < uVar9)) {
          uVar8 = 0xfffffffffffffff8;
          goto LAB_0018cff8;
        }
        puVar5 = (undefined8 *)0x0;
        uVar8 = 0;
        if (uVar9 != 0) {
          uVar8 = uVar4 << 4;
          goto LAB_0018cff8;
        }
      }
      puVar3 = local_20;
      if ((long)puVar5 + lVar10 != 0) {
        *(PathArgument **)((long)puVar5 + lVar10) = param_6;
      }
      sVar7 = (long)puVar2 - (long)local_20;
      if (local_20 != puVar2) {
        memmove(puVar5,local_20,sVar7);
      }
      pvVar6 = (void *)((long)puVar5 + sVar7 + 8);
      sVar7 = (long)puStack_18 - (long)puVar2;
      if (sVar7 != 0) {
        pvVar6 = memmove(pvVar6,puVar2,sVar7);
      }
      if (puVar3 != (undefined8 *)0x0) {
        operator_delete(puVar3);
      }
      local_10 = (undefined8 *)((long)puVar5 + uVar8);
      local_20 = puVar5;
      puStack_18 = (undefined8 *)((long)pvVar6 + sVar7);
      goto LAB_0018ce90;
    }
  }
  else {
    if (puStack_18 != (undefined8 *)0x0) {
      puVar2[2] = param_4;
    }
    puVar2 = puVar2 + 3;
    puStack_18 = puVar2;
    if (puVar2 != puVar5) goto LAB_0018ce68;
LAB_0018cf58:
    puVar2 = local_10;
    lVar10 = (long)local_10 - (long)local_20;
    uVar4 = lVar10 >> 3;
    if (uVar4 == 0) {
      uVar8 = 8;
LAB_0018cf68:
      puVar5 = operator_new(uVar8);
    }
    else {
      uVar9 = uVar4 * 2;
      if ((uVar9 < uVar4) || (0x1fffffffffffffff < uVar9)) {
        uVar8 = 0xfffffffffffffff8;
        goto LAB_0018cf68;
      }
      puVar5 = (undefined8 *)0x0;
      uVar8 = 0;
      if (uVar9 != 0) {
        uVar8 = uVar4 << 4;
        goto LAB_0018cf68;
      }
    }
    puVar3 = local_20;
    if ((long)puVar5 + lVar10 != 0) {
      *(PathArgument **)((long)puVar5 + lVar10) = param_5;
    }
    sVar7 = (long)puVar2 - (long)local_20;
    if (local_20 != puVar2) {
      memmove(puVar5,local_20,sVar7);
    }
    pvVar6 = (void *)((long)puVar5 + sVar7 + 8);
    sVar7 = (long)puStack_18 - (long)puVar2;
    if (sVar7 != 0) {
      memmove(pvVar6,puVar2,sVar7);
    }
    puVar2 = (undefined8 *)((long)pvVar6 + sVar7);
    if (puVar3 != (undefined8 *)0x0) {
      operator_delete(puVar3);
    }
    local_10 = (undefined8 *)((long)puVar5 + uVar8);
    local_20 = puVar5;
    puStack_18 = puVar2;
    if (local_10 == puVar2) goto LAB_0018cfe8;
  }
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = param_6;
  }
  puStack_18 = puVar2 + 1;
LAB_0018ce90:
  makePath(this,param_1,(vector *)&local_20);
  if (local_20 != (undefined8 *)0x0) {
    operator_delete(local_20);
  }
  return;
}

