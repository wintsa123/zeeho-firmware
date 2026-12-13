// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00b5fb74
// address: 0xb5fb74
// body: available
// range: 0xb5fb74-0xb5fecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b5fb74(long param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  undefined1 *__ptr;
  long lVar10;
  uint uVar11;
  long lVar12;
  int local_a8;
  uint local_a4;
  long local_a0;
  undefined8 local_98;
  undefined1 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_90 = auStack_80;
  local_84 = 8;
  local_88 = 0;
  local_a0 = param_2;
  local_98 = param_3;
  FUN_00b5c5ac(&local_90,&local_a0);
  __ptr = local_90;
  uVar4 = local_88;
  do {
    while( true ) {
      uVar11 = uVar4 - 1;
      lVar9 = *(long *)(__ptr + (ulong)uVar4 * 0x10 + -0x10);
      lVar10 = *(long *)(__ptr + (ulong)uVar4 * 0x10 + -8);
      uVar4 = *(uint *)(lVar9 + 0x70);
      local_a4 = uVar4;
      local_88 = uVar11;
      cVar3 = FUN_00b5c024(param_1 + 0x78,&local_a4);
      if (cVar3 == '\0') break;
      uVar4 = uVar11;
      if (uVar11 == 0) goto LAB_00b5fc34;
    }
    FUN_009fe28c(*(long *)(param_1 + 0x68),lVar9,lVar10,
                 **(undefined8 **)(*(long *)(param_1 + 0x68) + 0x40));
    if ((int)uVar4 < 0) {
      lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x40) + 0x18) +
                        ((ulong)uVar4 & 0x7fffffff) * 0x10 + 8);
    }
    else {
      lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x40) + 0xf8) + (ulong)uVar4 * 8);
    }
    if (lVar7 == 0) {
LAB_00b5fe1c:
      lVar7 = 0;
    }
    else if ((*(byte *)(lVar7 + 3) & 0x81) != 0) {
      lVar7 = *(long *)(lVar7 + 0x18);
      if (lVar7 == 0) goto LAB_00b5fe1c;
      if ((*(byte *)(lVar7 + 3) & 0x81) != 0) {
        do {
          lVar7 = *(long *)(lVar7 + 0x18);
          if (lVar7 == 0) goto LAB_00b5fe1c;
        } while ((*(byte *)(lVar7 + 3) & 0x81) != 0);
      }
    }
LAB_00b5fce0:
    if (lVar7 != 0) {
      do {
        lVar12 = *(long *)(lVar7 + 8);
        do {
          lVar7 = *(long *)(lVar7 + 0x18);
          if (lVar7 == 0) break;
        } while (((*(byte *)(lVar7 + 3) & 0x81) != 0) || (lVar12 == *(long *)(lVar7 + 8)));
        sVar2 = **(short **)(lVar12 + 0x18);
        if ((sVar2 != 0xf) &&
           ((sVar2 != 1 || (((uint)*(undefined8 *)(*(long *)(lVar12 + 0x28) + 0x30) >> 4 & 1) == 0))
           )) {
          if (((*(ushort *)(lVar12 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar12 + 0x36) & 4) != 0))
          {
            if ((*(ulong *)(*(short **)(lVar12 + 0x18) + 4) >> 0x12 & 1) == 0) goto LAB_00b5fce0;
          }
          else {
            cVar3 = FUN_00a59d64(lVar12,0x40000,1);
            if (cVar3 == '\0') goto LAB_00b5fce0;
          }
        }
        uVar5 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),lVar12);
        lVar6 = FUN_009ecefc(lVar9,uVar5);
        if (lVar10 != lVar6) goto LAB_00b5fce0;
        uVar11 = FUN_00b5b668(lVar12,uVar4);
        if (uVar11 == 0) {
          uVar11 = 0;
          pcVar8 = *(code **)(**(long **)(param_1 + 0x48) + 0x60);
          if (pcVar8 != (code *)&LAB_006615e0) {
            uVar11 = (*pcVar8)(*(long **)(param_1 + 0x48),lVar12,&local_a8);
          }
          if ((uVar11 == uVar4) && (*(int *)(param_1 + 0x70) == local_a8)) {
            *(long *)(lVar12 + 0x18) = *(long *)(*(long *)(param_1 + 0x48) + 8) + 0x180;
            local_a0 = lVar12;
            FUN_00b5c6dc(param_1 + 0x168,&local_a0);
            FUN_007a21bc(&PTR_s_regalloc_013bb920);
            cVar3 = FUN_00b5f964(param_1 + 0x1b8,lVar12,*(undefined4 *)(param_1 + 0x70));
            if (cVar3 != '\0') {
              FUN_00b5bbc8(&PTR_s_regalloc_013bb8c0);
            }
          }
          goto LAB_00b5fce0;
        }
        if (-1 < (int)uVar11) goto LAB_00b5fce0;
        uVar1 = *(uint *)(*(long *)(*(long *)(param_1 + 0x38) + 0xc0) +
                         (ulong)(uVar11 & 0x7fffffff) * 4);
        if (uVar1 == 0) {
          uVar1 = uVar11;
        }
        if (*(uint *)(param_1 + 0x74) != uVar1) goto LAB_00b5fce0;
        lVar12 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10));
        local_98 = FUN_009ecefc(lVar12,uVar5 & 0xfffffffffffffff8 | 4);
        local_a0 = lVar12;
        FUN_00b5c5ac(&local_90,&local_a0);
        if (lVar7 == 0) break;
      } while( true );
    }
    __ptr = local_90;
    uVar4 = local_88;
  } while (local_88 != 0);
LAB_00b5fc34:
  if (__ptr != auStack_80) {
    free(__ptr);
  }
  return;
}

