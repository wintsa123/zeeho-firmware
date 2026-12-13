// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<CarbitECSDK::SockHandle,std::allocator<CarbitECSDK::SockHandle>>::_M_realloc_insert<CarbitECSDK::SockHandle>
// address: 0x309008
// body: available
// range: 0x309008-0x309297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<CarbitECSDK::SockHandle, std::allocator<CarbitECSDK::SockHandle>
   >::_M_realloc_insert<CarbitECSDK::SockHandle>(__gnu_cxx::__normal_iterator<CarbitECSDK::SockHandle*,
   std::vector<CarbitECSDK::SockHandle, std::allocator<CarbitECSDK::SockHandle> > >,
   CarbitECSDK::SockHandle&&) */

void __thiscall
std::vector<CarbitECSDK::SockHandle,std::allocator<CarbitECSDK::SockHandle>>::
_M_realloc_insert<CarbitECSDK::SockHandle>
          (vector<CarbitECSDK::SockHandle,std::allocator<CarbitECSDK::SockHandle>> *this,
          undefined4 *param_2,undefined4 *param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 *puVar14;
  ulong uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  long lVar18;
  
  lVar18 = (long)param_2 - *(long *)this;
  lVar5 = *(long *)(this + 8) - *(long *)this >> 4;
  uVar6 = lVar5 * -0x5555555555555555;
  if (uVar6 == 0) {
    uVar8 = 1;
LAB_00309250:
    uVar15 = uVar8 * 0x30;
LAB_00309060:
    puVar7 = operator_new(uVar15);
    lVar5 = (long)puVar7 + uVar15;
    puVar16 = puVar7 + 0xc;
  }
  else {
    uVar8 = lVar5 * 0x5555555555555556;
    uVar15 = 0xfffffffffffffff0;
    if ((uVar8 < uVar6) || (0x555555555555555 < uVar8)) goto LAB_00309060;
    if (uVar8 != 0) goto LAB_00309250;
    puVar16 = (undefined4 *)0x30;
    lVar5 = 0;
    puVar7 = (undefined4 *)0x0;
  }
  lVar1 = (long)puVar7 + lVar18;
  if (lVar1 != 0) {
    uVar2 = param_3[1];
    *(undefined4 *)((long)puVar7 + lVar18) = *param_3;
    uVar13 = *(undefined8 *)(param_3 + 2);
    uVar10 = *(undefined8 *)(param_3 + 4);
    uVar3 = *(undefined8 *)(param_3 + 6);
    *(undefined4 *)(lVar1 + 4) = uVar2;
    uVar9 = *(undefined8 *)(lVar1 + 0x18);
    *(undefined8 *)(param_3 + 4) = *(undefined8 *)(lVar1 + 0x10);
    *(undefined8 *)(param_3 + 6) = uVar9;
    uVar12 = *(undefined8 *)(lVar1 + 0x28);
    uVar9 = *(undefined8 *)(param_3 + 8);
    uVar4 = *(undefined8 *)(param_3 + 10);
    *(undefined8 *)(lVar1 + 8) = uVar13;
    *(undefined8 *)(lVar1 + 0x10) = uVar10;
    *(undefined8 *)(lVar1 + 0x18) = uVar3;
    *(undefined8 *)(lVar1 + 0x20) = uVar9;
    *(undefined8 *)(lVar1 + 0x28) = uVar4;
    *(undefined8 *)(param_3 + 8) = 0;
    *(undefined8 *)(param_3 + 10) = uVar12;
  }
  puVar11 = *(undefined4 **)this;
  puVar17 = param_2;
  if (puVar11 == param_2) {
    puVar14 = *(undefined4 **)(this + 8);
    if (puVar14 == param_2) goto LAB_00309220;
    puVar11 = puVar16;
LAB_00309170:
    do {
      if (puVar11 != (undefined4 *)0x0) {
        uVar10 = *(undefined8 *)(puVar17 + 4);
        uVar3 = *(undefined8 *)(puVar17 + 6);
        uVar9 = *(undefined8 *)(puVar11 + 6);
        *(undefined8 *)(puVar17 + 4) = *(undefined8 *)(puVar11 + 4);
        *(undefined8 *)(puVar17 + 6) = uVar9;
        uVar9 = *(undefined8 *)(puVar17 + 8);
        uVar4 = *(undefined8 *)(puVar17 + 10);
        *(undefined8 *)(puVar11 + 4) = uVar10;
        *(undefined8 *)(puVar11 + 6) = uVar3;
        uVar10 = *(undefined8 *)(puVar11 + 10);
        uVar2 = puVar17[1];
        *(undefined8 *)(puVar17 + 8) = 0;
        *(undefined8 *)(puVar17 + 10) = uVar10;
        uVar10 = *(undefined8 *)(puVar17 + 2);
        *puVar11 = *puVar17;
        puVar11[1] = uVar2;
        *(undefined8 *)(puVar11 + 2) = uVar10;
        *(undefined8 *)(puVar11 + 8) = uVar9;
        *(undefined8 *)(puVar11 + 10) = uVar4;
      }
      puVar17 = puVar17 + 0xc;
      puVar11 = puVar11 + 0xc;
    } while (puVar17 != puVar14);
    puVar11 = param_2 + 0xc;
    param_2 = *(undefined4 **)(this + 8);
    puVar16 = puVar16 + ((((ulong)((long)puVar17 - (long)puVar11) >> 4) * 0xaaaaaaaaaaaaaab &
                         0xfffffffffffffff) + 1) * 0xc;
  }
  else {
    puVar14 = puVar7;
    puVar16 = puVar11;
    do {
      if (puVar14 != (undefined4 *)0x0) {
        *puVar14 = *puVar16;
        uVar9 = *(undefined8 *)(puVar14 + 6);
        puVar14[1] = puVar16[1];
        *(undefined8 *)(puVar14 + 2) = *(undefined8 *)(puVar16 + 2);
        *(undefined8 *)(puVar14 + 8) = 0;
        uVar10 = *(undefined8 *)(puVar16 + 4);
        uVar3 = *(undefined8 *)(puVar16 + 6);
        *(undefined8 *)(puVar16 + 4) = *(undefined8 *)(puVar14 + 4);
        *(undefined8 *)(puVar16 + 6) = uVar9;
        *(undefined8 *)(puVar14 + 4) = uVar10;
        *(undefined8 *)(puVar14 + 6) = uVar3;
        uVar10 = *(undefined8 *)(puVar14 + 10);
        uVar9 = *(undefined8 *)(puVar16 + 8);
        *(undefined8 *)(puVar16 + 8) = *(undefined8 *)(puVar14 + 8);
        *(undefined8 *)(puVar14 + 8) = uVar9;
        uVar9 = *(undefined8 *)(puVar16 + 10);
        *(undefined8 *)(puVar16 + 10) = uVar10;
        *(undefined8 *)(puVar14 + 10) = uVar9;
      }
      puVar16 = puVar16 + 0xc;
      puVar14 = puVar14 + 0xc;
    } while (param_2 != puVar16);
    puVar14 = *(undefined4 **)(this + 8);
    puVar16 = puVar7 + ((((ulong)((long)param_2 - (long)(puVar11 + 0xc)) >> 4) * 0xaaaaaaaaaaaaaab &
                        0xfffffffffffffff) + 1) * 0xc + 0xc;
    if (puVar14 != param_2) {
      puVar11 = puVar16;
      goto LAB_00309170;
    }
  }
  puVar17 = *(undefined4 **)this;
  if (puVar17 != param_2) {
    do {
      if (*(code **)(puVar17 + 8) != (code *)0x0) {
        (**(code **)(puVar17 + 8))(puVar17 + 4,puVar17 + 4,3);
      }
      puVar17 = puVar17 + 0xc;
    } while (puVar17 != param_2);
    param_2 = *(undefined4 **)this;
  }
LAB_00309220:
  if (param_2 != (undefined4 *)0x0) {
    operator_delete(param_2);
  }
  *(undefined4 **)this = puVar7;
  *(undefined4 **)(this + 8) = puVar16;
  *(long *)(this + 0x10) = lVar5;
  return;
}

