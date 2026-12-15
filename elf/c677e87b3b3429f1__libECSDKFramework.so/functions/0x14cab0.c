// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>>::_M_realloc_insert<ECSDKFrameWork::ECIconInfo>
// address: 0x14cab0
// body: available
// range: 0x14cab0-0x14cca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<ECSDKFrameWork::ECIconInfo, std::allocator<ECSDKFrameWork::ECIconInfo>
   >::_M_realloc_insert<ECSDKFrameWork::ECIconInfo>(__gnu_cxx::__normal_iterator<ECSDKFrameWork::ECIconInfo*,
   std::vector<ECSDKFrameWork::ECIconInfo, std::allocator<ECSDKFrameWork::ECIconInfo> > >,
   ECSDKFrameWork::ECIconInfo&&) */

void __thiscall
std::vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>>::
_M_realloc_insert<ECSDKFrameWork::ECIconInfo>
          (vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>> *this,
          undefined4 *param_2,undefined4 *param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ulong uVar13;
  long lVar14;
  undefined4 *puVar15;
  long lVar16;
  
  puVar11 = *(undefined4 **)this;
  puVar12 = *(undefined4 **)(this + 8);
  lVar16 = (long)param_2 - (long)puVar11;
  uVar4 = (long)puVar12 - (long)puVar11 >> 5;
  if (uVar4 == 0) {
    uVar7 = 1;
LAB_0014cc74:
    uVar13 = uVar7 << 5;
LAB_0014caf8:
    puVar5 = operator_new(uVar13);
    puVar11 = *(undefined4 **)this;
    puVar12 = *(undefined4 **)(this + 8);
    lVar14 = (long)puVar5 + uVar13;
    puVar15 = puVar5 + 8;
  }
  else {
    uVar7 = uVar4 * 2;
    uVar13 = 0xffffffffffffffe0;
    if ((uVar7 < uVar4) || (0x7ffffffffffffff < uVar7)) goto LAB_0014caf8;
    if (uVar7 != 0) goto LAB_0014cc74;
    puVar15 = (undefined4 *)0x20;
    lVar14 = 0;
    puVar5 = (undefined4 *)0x0;
  }
  lVar1 = (long)puVar5 + lVar16;
  if (lVar1 != 0) {
    uVar2 = param_3[1];
    *(undefined4 *)((long)puVar5 + lVar16) = *param_3;
    uVar6 = *(undefined8 *)(param_3 + 2);
    uVar3 = *(undefined8 *)(param_3 + 4);
    *(undefined4 *)(lVar1 + 4) = uVar2;
    uVar8 = *(undefined8 *)(param_3 + 6);
    *(undefined8 *)(lVar1 + 8) = uVar6;
    *(undefined8 *)(lVar1 + 0x10) = uVar3;
    *(undefined8 *)(lVar1 + 0x18) = uVar8;
    *(undefined8 *)(param_3 + 2) = 0;
    *(undefined8 *)(param_3 + 4) = 0;
    *(undefined8 *)(param_3 + 6) = 0;
  }
  if (param_2 == puVar11) {
    if (param_2 == puVar12) goto LAB_0014cc44;
LAB_0014cbc0:
    puVar9 = param_2;
    puVar10 = puVar15;
    do {
      if (puVar10 != (undefined4 *)0x0) {
        uVar6 = *(undefined8 *)(puVar9 + 4);
        *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar9 + 2);
        *(undefined8 *)(puVar10 + 4) = uVar6;
        uVar6 = *(undefined8 *)(puVar9 + 6);
        uVar2 = puVar9[1];
        *(undefined8 *)(puVar9 + 2) = 0;
        *(undefined8 *)(puVar9 + 4) = 0;
        *(undefined8 *)(puVar9 + 6) = 0;
        *puVar10 = *puVar9;
        puVar10[1] = uVar2;
        *(undefined8 *)(puVar10 + 6) = uVar6;
      }
      puVar9 = puVar9 + 8;
      puVar10 = puVar10 + 8;
    } while (puVar9 != puVar12);
    puVar15 = (undefined4 *)
              ((long)puVar15 + ((long)puVar12 - (long)(param_2 + 8) & 0xffffffffffffffe0U) + 0x20);
    if (puVar11 != puVar12) {
      puVar9 = puVar11 + 8;
      goto LAB_0014cc24;
    }
  }
  else {
    puVar9 = puVar5;
    puVar15 = puVar11;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = *puVar15;
        uVar2 = puVar15[1];
        *(undefined8 *)(puVar9 + 2) = 0;
        *(undefined8 *)(puVar9 + 4) = 0;
        *(undefined8 *)(puVar9 + 6) = 0;
        puVar9[1] = uVar2;
        *(undefined8 *)(puVar9 + 2) = *(undefined8 *)(puVar15 + 2);
        *(undefined8 *)(puVar15 + 2) = 0;
        uVar6 = *(undefined8 *)(puVar9 + 4);
        *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(puVar15 + 4);
        *(undefined8 *)(puVar15 + 4) = uVar6;
        uVar6 = *(undefined8 *)(puVar9 + 6);
        *(undefined8 *)(puVar9 + 6) = *(undefined8 *)(puVar15 + 6);
        *(undefined8 *)(puVar15 + 6) = uVar6;
      }
      puVar15 = puVar15 + 8;
      puVar9 = puVar9 + 8;
    } while (param_2 != puVar15);
    puVar15 = (undefined4 *)((long)puVar5 + (long)param_2 + (0x40 - (long)(puVar11 + 8)));
    puVar9 = puVar11 + 8;
    if (param_2 != puVar12) goto LAB_0014cbc0;
LAB_0014cc24:
    while( true ) {
      if (*(void **)(puVar11 + 2) != (void *)0x0) {
        operator_delete(*(void **)(puVar11 + 2));
      }
      if (puVar9 == puVar12) break;
      puVar11 = puVar9;
      puVar9 = puVar9 + 8;
    }
  }
  puVar12 = *(undefined4 **)this;
LAB_0014cc44:
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  *(undefined4 **)this = puVar5;
  *(undefined4 **)(this + 8) = puVar15;
  *(long *)(this + 0x10) = lVar14;
  return;
}

