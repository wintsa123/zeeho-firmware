// 功能：功能未能确认；函数体调用了 FUN_009ecf78、FUN_00a82e3c。
// rea decompile_all
// name: FUN_00a8b1f0
// address: 0xa8b1f0
// body: available
// range: 0xa8b1f0-0xa8b55f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8b1f0(long param_1,uint *param_2,long param_3)

{
  uint *puVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  ulong *puVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  ulong local_8;
  
  puVar1 = param_2 + param_3 * 2;
  do {
    if (puVar1 == param_2) {
      return;
    }
    uVar3 = *param_2;
    if ((int)uVar3 < 0) {
      if (*(char *)(param_1 + 0xa21) == '\0') {
        plVar10 = (long *)FUN_009ecf78(*(undefined8 *)(param_1 + 0x858),uVar3);
        lVar13 = FUN_00a82e3c(*(undefined8 *)(param_1 + 0xf18),*(long *)(param_1 + 0x3c8) + 0x18);
        if (lVar13 == *(long *)(param_1 + 0x3c8) + 0x18) {
          local_8 = FUN_00a85eb4(plVar10,*(undefined8 *)
                                          (*(long *)(*(long *)(*(long *)(param_1 + 0x858) + 0x98) +
                                                    0x108) +
                                           (ulong)*(uint *)(*(long *)(param_1 + 0x3c8) + 0x30) *
                                           0x10 + 8));
        }
        else {
          uVar8 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x858) + 0x98),lVar13);
          uVar8 = uVar8 & 0xfffffffffffffff8;
          puVar11 = (ulong *)FUN_009f8ac0(plVar10,uVar8);
          puVar2 = (ulong *)(*plVar10 + (ulong)*(uint *)(plVar10 + 1) * 0x18);
          if (puVar11 == puVar2) {
            local_8 = 0;
          }
          else {
            local_8 = 0;
            if (((*(uint *)((*puVar11 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar11 >> 1) & 3) <=
                 *(uint *)(uVar8 + 0x18)) &&
               (((local_8 = puVar11[2], uVar8 != (puVar11[1] & 0xfffffffffffffff8) ||
                 (puVar2 != puVar11 + 3)) && (uVar8 == *(ulong *)(local_8 + 8))))) {
              local_8 = 0;
            }
          }
        }
        bVar5 = *(byte *)(*(long *)(param_1 + 0x9f8) + (ulong)(uVar3 & 0x7fffffff));
        uVar6 = (uint)bVar5;
        if ((uint)bVar5 < *(uint *)(param_1 + 0x930)) {
          lVar13 = *(long *)(param_1 + 0x928);
          do {
            if ((((uVar3 & 0x7fffffff) == (*(uint *)(lVar13 + (ulong)uVar6 * 0x18) & 0x7fffffff)) &&
                (uVar4 = *(uint *)(lVar13 + (ulong)uVar6 * 0x18 + 0x10), uVar4 != 0xffffffff)) &&
               (*(int *)(lVar13 + (ulong)uVar4 * 0x18 + 0x14) == -1)) goto joined_r0x00a8b420;
            uVar6 = uVar6 + 0x100;
          } while (uVar6 < *(uint *)(param_1 + 0x930));
        }
      }
      else {
        uVar6 = param_2[1];
        plVar10 = (long *)(param_1 + 0x928);
        auVar15 = FUN_00a8ae90(plVar10,uVar3 & 0x7fffffff);
        plVar7 = auVar15._0_8_;
        uVar8 = auVar15._8_8_ & 0xffffffff;
        if ((plVar10 != plVar7) || (auVar15._8_4_ != -1)) {
          lVar13 = *plVar7;
          do {
            lVar12 = lVar13 + uVar8 * 0x18;
            lVar9 = *(long *)(lVar12 + 8);
            if (((*(byte *)(lVar9 + 0xfd) >> 2 & 1) == 0) && (lVar9 != param_1 + 0x170)) {
              FUN_00ad847c(*(long *)(param_1 + 0xa10) + (ulong)*(uint *)(lVar9 + 0xd8) * 0x40,uVar3,
                           uVar6 != 0,*(undefined8 *)(param_1 + 0x28));
              lVar13 = *plVar7;
              lVar12 = lVar13 + uVar8 * 0x18;
            }
            uVar8 = (ulong)*(uint *)(lVar12 + 0x14);
          } while ((*(uint *)(lVar12 + 0x14) != 0xffffffff) || (plVar10 != plVar7));
        }
      }
    }
joined_r0x00a8b230:
    param_2 = param_2 + 2;
  } while( true );
joined_r0x00a8b420:
  if (uVar6 == 0xffffffff) goto joined_r0x00a8b230;
  lVar12 = lVar13 + (ulong)uVar6 * 0x18;
  lVar9 = *(long *)(lVar12 + 8);
  if (((*(byte *)(lVar9 + 0xfd) >> 2 & 1) == 0) && (lVar9 != param_1 + 0x170)) {
    uVar8 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x858) + 0x98),
                         *(undefined8 *)(lVar9 + 8));
    uVar8 = uVar8 & 0xfffffffffffffff8;
    puVar11 = (ulong *)FUN_009f8ac0(plVar10,uVar8);
    puVar2 = (ulong *)(*plVar10 + (ulong)*(uint *)(plVar10 + 1) * 0x18);
    if (puVar11 == puVar2) {
      if (local_8 == 0) goto LAB_00a8b4f4;
    }
    else {
      uVar14 = 0;
      if (((*(uint *)((*puVar11 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar11 >> 1) & 3) <=
           *(uint *)(uVar8 + 0x18)) &&
         (((uVar14 = puVar11[2], uVar8 != (puVar11[1] & 0xfffffffffffffff8) ||
           (puVar2 != puVar11 + 3)) && (uVar8 == *(ulong *)(uVar14 + 8))))) {
        uVar14 = 0;
      }
      if (local_8 == uVar14) {
LAB_00a8b4f4:
        FUN_00ad847c(*(long *)(param_1 + 0xa10) + (ulong)*(uint *)(lVar9 + 0xd8) * 0x40,uVar3,1,
                     *(undefined8 *)(param_1 + 0x28));
      }
    }
    lVar13 = *(long *)(param_1 + 0x928);
    lVar12 = lVar13 + (ulong)uVar6 * 0x18;
  }
  uVar6 = *(uint *)(lVar12 + 0x14);
  goto joined_r0x00a8b420;
}

