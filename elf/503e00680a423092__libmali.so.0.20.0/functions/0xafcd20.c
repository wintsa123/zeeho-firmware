// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_00afcd20
// address: 0xafcd20
// body: available
// range: 0xafcd20-0xafd0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afcd20(long param_1,long *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined1 *puVar5;
  code *pcVar6;
  char cVar7;
  undefined8 uVar8;
  long lVar9;
  ulong *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong *puVar13;
  uint uVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  long local_58;
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  uVar8 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),
                       *(undefined4 *)
                        (**(long **)(*(long *)(param_1 + 0x48) + 0x10) +
                        (ulong)*(uint *)(*(long *)(param_1 + 0x48) + 0x40) * 4));
  local_50 = auStack_40;
  local_58 = param_1 + 200;
  local_48 = 0;
  local_44 = 4;
  if ((int)param_2[1] != 0) {
    lVar18 = 0;
    lVar9 = ((ulong)((int)param_2[1] - 1) + 1) * 8;
LAB_00afcd9c:
    do {
      uVar17 = *(ulong *)(*(long *)(*param_2 + lVar18) + 8);
      puVar10 = (ulong *)(uVar17 & 0xfffffffffffffff8);
      if (puVar10 == (ulong *)0x0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xafcfbc);
        (*pcVar6)();
      }
      puVar16 = (ulong *)puVar10[2];
      puVar13 = puVar16;
      do {
        if (puVar13 == *(ulong **)(puVar16[4] + 0x20)) {
          bVar4 = true;
          puVar13 = *(ulong **)(puVar16[4] + 0x20);
          goto LAB_00afcdcc;
        }
        puVar13 = (ulong *)(*puVar13 & 0xfffffffffffffff8);
        if ((puVar13 == (ulong *)0x0) || (((uint)*puVar13 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar13 + 0x36) >> 2 & 1) != 0) {
            puVar13 = (ulong *)(*puVar13 & 0xfffffffffffffff8);
          }
        }
      } while ((ushort)(*(short *)puVar13[3] - 0xcU) < 2);
      bVar4 = false;
LAB_00afcdcc:
      uVar20 = uVar17 >> 1 & 3;
      FUN_00a065ac(*(undefined8 *)(param_1 + 0x10),uVar8,uVar17);
      FUN_00af0b50(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),puVar16);
      FUN_00a5a078(puVar16);
      uVar19 = (uint)uVar20;
      if (uVar20 == 0) {
        uVar20 = *puVar10 | 6;
      }
      else {
        uVar3 = uVar19 - 1;
        uVar20 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1 | (ulong)puVar10;
      }
      uVar3 = *(uint *)(local_58 + 0xbc);
      if (*(int *)(local_58 + 0xb8) != 0) {
        if (uVar3 == 0) {
          uVar14 = 0;
        }
        else {
          uVar14 = 0;
          uVar2 = *(uint *)((*(ulong *)(local_58 + 0x60) & 0xfffffffffffffff8) + 0x18) |
                  (uint)(*(ulong *)(local_58 + 0x60) >> 1) & 3;
          while ((uVar2 <= (*(uint *)((uVar20 & 0xfffffffffffffff8) + 0x18) |
                           (uint)(uVar20 >> 1) & 3) && (uVar14 = uVar14 + 1, uVar14 != uVar3))) {
            uVar15 = *(ulong *)(local_58 + (ulong)uVar14 * 8 + 0x60);
            uVar2 = *(uint *)((uVar15 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar15 >> 1) & 3;
          }
        }
        FUN_00af6f68(&local_58,uVar14);
        if ((local_48 != 0) && (*(uint *)(local_50 + 0xc) < *(uint *)(local_50 + 8))) {
          FUN_00af894c(&local_58,uVar20);
          goto LAB_00afce54;
        }
LAB_00afcef4:
        lVar18 = lVar18 + 8;
        if (lVar18 == lVar9) break;
        goto LAB_00afcd9c;
      }
      if (uVar3 == 0) {
        uVar15 = 0;
      }
      else {
        uVar15 = 0;
        uVar14 = *(uint *)((*(ulong *)(local_58 + 8) & 0xfffffffffffffff8) + 0x18) |
                 (uint)(*(ulong *)(local_58 + 8) >> 1) & 3;
        while ((uVar14 <= (*(uint *)((uVar20 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar20 >> 1) & 3
                          ) && (uVar14 = (int)uVar15 + 1, uVar15 = (ulong)uVar14, uVar14 != uVar3)))
        {
          uVar12 = *(ulong *)(local_58 + uVar15 * 0x10 + 8);
          uVar14 = *(uint *)((uVar12 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar12 >> 1) & 3;
        }
      }
      FUN_00af6f68(&local_58,uVar15);
LAB_00afce54:
      uVar3 = local_48;
      puVar5 = local_50;
      if (((local_48 == 0) || (*(uint *)(local_50 + 8) <= *(uint *)(local_50 + 0xc))) ||
         (puVar16 = (ulong *)FUN_00af7008(&local_58),
         ((uint)puVar10[3] | uVar19) <=
         (*(uint *)((*puVar16 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar16 >> 1) & 3)))
      goto LAB_00afcef4;
      puVar10 = (ulong *)FUN_00af7024(&local_58);
      uVar20 = *puVar10;
      if (uVar20 != uVar17) goto LAB_00afcef4;
      uVar1 = *(undefined4 *)
               (*(long *)(puVar5 + (ulong)uVar3 * 0x10 + -0x10) +
               ((ulong)*(uint *)(puVar5 + (ulong)uVar3 * 0x10 + -4) + 0x24) * 4);
      if ((bVar4) ||
         (cVar7 = FUN_00a5a550(puVar13,*(undefined4 *)
                                        (*(long *)(*(long *)(param_1 + 0x48) + 8) + 0x70),0),
         cVar7 == '\0')) {
        uVar11 = FUN_009ecefc(*(undefined8 *)(*(long *)(param_1 + 0x48) + 8),uVar20);
        FUN_00afc740(param_1,uVar1,uVar11);
        goto LAB_00afcef4;
      }
      lVar18 = lVar18 + 8;
      uVar17 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),puVar13);
      FUN_00afa4ec(&local_58,uVar17 & 0xfffffffffffffff8 | 4);
    } while (lVar18 != lVar9);
    if (local_50 != auStack_40) {
      free(local_50);
    }
  }
  return;
}

