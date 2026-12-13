// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a8b860
// address: 0xa8b860
// body: available
// range: 0xa8b860-0xa8bc77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00a8b860(long param_1)

{
  long *plVar1;
  uint uVar2;
  uint *puVar3;
  byte bVar4;
  uint uVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  long *plVar9;
  ulong uVar10;
  ulong *puVar11;
  long *plVar12;
  ulong *puVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  uint *puVar19;
  long lVar20;
  int iVar21;
  long lVar22;
  undefined1 auVar23 [16];
  uint local_10;
  
  cVar7 = FUN_00a28a74(*(undefined8 *)(param_1 + 0x3c8));
  if (cVar7 == '\0') {
    return 0;
  }
  puVar19 = *(uint **)(*(long *)(param_1 + 0xb20) + 0x68);
  puVar3 = puVar19 + (ulong)*(uint *)(*(long *)(param_1 + 0xb20) + 0x70) * 2;
  if (puVar19 == puVar3) {
    local_10 = 0;
  }
  else {
    plVar1 = (long *)(param_1 + 0x928);
    local_10 = 0;
    do {
      while (uVar8 = *puVar19, -1 < (int)uVar8) {
LAB_00a8b8e4:
        puVar19 = puVar19 + 2;
        if (puVar3 == puVar19) goto LAB_00a8bb64;
      }
      plVar9 = (long *)FUN_009ecf78(*(undefined8 *)(param_1 + 0x858),uVar8);
      uVar10 = *(ulong *)(*(long *)(*(long *)(*(long *)(param_1 + 0x858) + 0x98) + 0x108) +
                          (ulong)*(uint *)(*(long *)(param_1 + 0x3c8) + 0x30) * 0x10 + 8);
      uVar17 = uVar10 >> 1 & 3;
      if (uVar17 == 0) {
        uVar10 = *(ulong *)(uVar10 & 0xfffffffffffffff8) | 6;
      }
      else {
        uVar5 = (int)uVar17 - 1;
        uVar10 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar5 << 1 |
                 uVar10 & 0xfffffffffffffff8;
      }
      puVar11 = (ulong *)FUN_009f8ac0(plVar9,uVar10);
      if (((puVar11 == (ulong *)(*plVar9 + (ulong)*(uint *)(plVar9 + 1) * 0x18)) ||
          ((*(uint *)((uVar10 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar10 >> 1) & 3) <
           (*(uint *)((*puVar11 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar11 >> 1) & 3))) ||
         (puVar11[2] == 0)) goto LAB_00a8b8e4;
      uVar10 = *(ulong *)(puVar11[2] + 8) & 0xfffffffffffffff8;
      if (uVar10 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(ulong *)(uVar10 + 0x10);
      }
      uVar5 = *(uint *)(param_1 + 0x3f8);
      lVar20 = *(long *)(param_1 + 1000);
      if (uVar5 == 0) goto LAB_00a8b8e4;
      uVar17 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar5 - 1);
      lVar18 = uVar17 * 0x10;
      if (uVar10 != *(ulong *)(lVar20 + lVar18)) {
        if (*(ulong *)(lVar20 + lVar18) != 0xfffffffffffffff8) {
          iVar21 = 1;
          do {
            uVar2 = (int)uVar17 + iVar21;
            iVar21 = iVar21 + 1;
            uVar17 = (ulong)(uVar2 & uVar5 - 1);
            lVar18 = uVar17 * 0x10;
            if (uVar10 == *(ulong *)(lVar20 + lVar18)) goto LAB_00a8b9d4;
          } while (*(ulong *)(lVar20 + lVar18) != 0xfffffffffffffff8);
        }
        goto LAB_00a8b8e4;
      }
LAB_00a8b9d4:
      if ((lVar20 + lVar18 == lVar20 + (ulong)uVar5 * 0x10) ||
         (lVar20 = *(long *)(lVar20 + lVar18 + 8), lVar20 == 0)) goto LAB_00a8b8e4;
      bVar4 = *(byte *)(lVar20 + 0x104);
      if ((bVar4 >> 1 & 1) == 0) {
        FUN_00ae1a9c(lVar20);
        bVar4 = *(byte *)(lVar20 + 0x104);
      }
      uVar5 = *(uint *)(lVar20 + 0x10c);
      if ((bVar4 & 1) == 0) {
        FUN_00ae18d8(lVar20);
      }
      uVar2 = (uint)*(ushort *)(lVar20 + 0xfa) + *(int *)(lVar20 + 0x108);
      auVar23 = FUN_00a8ae90(plVar1,uVar8 & 0x7fffffff);
      plVar12 = auVar23._0_8_;
      uVar10 = auVar23._8_8_ & 0xffffffff;
      if ((plVar1 == plVar12) && (auVar23._8_4_ == -1)) goto LAB_00a8b8e4;
      lVar18 = *plVar12;
      do {
        lVar15 = lVar18 + uVar10 * 0x18;
        lVar22 = *(long *)(lVar15 + 8);
        if (lVar22 != param_1 + 0x170) {
          uVar17 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x858) + 0x98),
                                *(undefined8 *)(lVar22 + 8));
          uVar17 = uVar17 & 0xfffffffffffffff8;
          puVar13 = (ulong *)FUN_009f8ac0(plVar9,uVar17);
          puVar11 = (ulong *)(*plVar9 + (ulong)*(uint *)(plVar9 + 1) * 0x18);
          if (puVar13 == puVar11) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xa8bbf8);
            (*pcVar6)();
          }
          if (*(uint *)(uVar17 + 0x18) <
              (*(uint *)((*puVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar13 >> 1) & 3)) {
LAB_00a8bb90:
            uVar14 = _DAT_00000008;
          }
          else if ((uVar17 == (puVar13[1] & 0xfffffffffffffff8)) && (puVar11 == puVar13 + 3)) {
            uVar14 = *(ulong *)(puVar13[2] + 8);
          }
          else {
            uVar14 = *(ulong *)(puVar13[2] + 8);
            if (uVar17 == uVar14) goto LAB_00a8bb90;
          }
          if ((uVar14 >> 1 & 3) == 0) {
            uVar8 = (uint)*(byte *)(lVar22 + 0x104);
            if ((*(byte *)(lVar22 + 0x104) & 1) == 0) {
              FUN_00ae18d8(lVar22);
              uVar16 = *(uint *)(lVar22 + 0x108);
              uVar8 = (uint)*(byte *)(lVar22 + 0x104);
              if (uVar16 < uVar2) {
                if ((*(byte *)(lVar22 + 0x104) & 1) == 0) {
                  FUN_00ae18d8(lVar22);
                  uVar16 = *(uint *)(lVar22 + 0x108);
                  uVar8 = (uint)*(byte *)(lVar22 + 0x104);
                }
                goto LAB_00a8baf4;
              }
LAB_00a8bb9c:
              uVar16 = 0;
            }
            else {
              uVar16 = *(uint *)(lVar22 + 0x108);
              if (uVar2 <= uVar16) goto LAB_00a8bb9c;
LAB_00a8baf4:
              uVar16 = uVar2 - uVar16;
            }
            if ((uVar8 >> 1 & 1) == 0) {
              FUN_00ae1a9c(lVar22);
            }
            uVar8 = (uint)*(ushort *)(lVar20 + 0xfa) + *(int *)(lVar22 + 0x10c);
            if (uVar5 < uVar8) {
              uVar8 = uVar8 - uVar5;
              if (uVar8 < uVar16) {
                uVar16 = uVar8;
              }
              if (local_10 < uVar16) {
                local_10 = uVar16;
              }
            }
          }
          lVar18 = *plVar12;
          lVar15 = lVar18 + uVar10 * 0x18;
        }
        uVar10 = (ulong)*(uint *)(lVar15 + 0x14);
      } while ((*(uint *)(lVar15 + 0x14) != 0xffffffff) || (plVar1 != plVar12));
      puVar19 = puVar19 + 2;
    } while (puVar3 != puVar19);
  }
LAB_00a8bb64:
  return local_10;
}

