// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00223c80
// address: 0x223c80
// body: available
// range: 0x223c80-0x2240eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00223c80(long *param_1,char param_2)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  void *pvVar17;
  uint uVar18;
  long lVar19;
  long *plVar20;
  long *plVar21;
  int iVar22;
  uint local_14c;
  void *local_130;
  uint local_128;
  void *local_120;
  uint local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 auStack_100 [256];
  
  lVar19 = *param_1;
  plVar20 = (long *)param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3];
  plVar21 = (long *)(param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3)[3];
  bVar2 = *(byte *)(plVar20 + 2);
  bVar3 = *(byte *)(plVar21 + 2);
  if ((bVar2 == 9) && (bVar3 == 9)) {
    uVar11 = FUN_00e939c8(lVar19);
  }
  else {
    uVar12 = FUN_00f04b50(lVar19);
    uVar12 = uVar12 >> 7;
    uVar15 = (uint)uVar12 & 0x1ffffff;
    uVar4 = 0;
    if ((uVar12 & 0x1ffffff) != 0) {
      uVar4 = (uint)*(undefined8 *)(lVar19 + 0x20) / uVar15;
    }
    uVar5 = 0;
    if ((uVar12 & 0x1ffffff) != 0) {
      uVar5 = (uint)*(undefined8 *)(*plVar20 + 0x20) / uVar15;
    }
    uVar8 = FUN_00f04d88(lVar19);
    if (0x10 < bVar2) {
      plVar20 = (long *)0x0;
    }
    if (0x10 < bVar3) {
      plVar21 = (long *)0x0;
    }
    if ((plVar21 == (long *)0x0) || (plVar20 == (long *)0x0)) {
      uVar11 = 0;
    }
    else {
      local_110 = auStack_100;
      uVar12 = 1L << (uVar8 - 1 & 0x3f);
      lVar13 = (ulong)(uVar8 - 1 >> 6) * 8;
      local_108 = 0;
      iVar22 = 0;
      local_104 = 0x20;
      for (local_14c = 0; local_14c != uVar15; local_14c = local_14c + 1) {
        for (uVar18 = 0; uVar18 != uVar4; uVar18 = uVar18 + 1) {
          uVar6 = 0;
          if (uVar5 != 0) {
            uVar6 = uVar18 / uVar5;
          }
          plVar1 = plVar21;
          if (uVar18 < uVar5) {
            plVar1 = plVar20;
          }
          lVar14 = FUN_00e98888(plVar1,(uVar18 - uVar6 * uVar5) + iVar22);
          if (lVar14 == 0) {
LAB_00223f74:
            uVar11 = 0;
            goto LAB_00223dfc;
          }
          if (*(char *)(lVar14 + 0x10) == '\t') {
            if (*(char *)(lVar19 + 8) == '\x10') {
              lVar14 = **(long **)(lVar19 + 0x10);
            }
            else {
              lVar14 = lVar19;
            }
            local_120 = (void *)FUN_00e939c8(lVar14);
            FUN_003c24e0(&local_110,&local_120);
          }
          else {
            if (*(char *)(lVar14 + 0x10) != '\r') goto LAB_00223f74;
            local_128 = *(uint *)(lVar14 + 0x20);
            if (local_128 < 0x41) {
              local_130 = *(void **)(lVar14 + 0x18);
            }
            else {
              FUN_00fd8bd8(&local_130);
            }
            uVar6 = local_128;
            if (param_2 == '\0') {
              iVar10 = FUN_007c48c8(&local_130);
              if (uVar6 - iVar10 <= uVar8) goto LAB_0022405c;
              cVar7 = FUN_007c4658(&local_130,uVar6 - 1);
              if (cVar7 == '\0') {
                FUN_007c3ee8(&local_120,uVar8,0xffffffffffffffff,1);
              }
              else {
                FUN_00223820(&local_120,uVar8);
              }
            }
            else {
              uVar6 = local_128 - 1;
              if (local_128 < 0x41) {
                pvVar17 = local_130;
              }
              else {
                pvVar17 = *(void **)((long)local_130 + (ulong)(uVar6 >> 6) * 8);
              }
              iVar10 = local_128 + 1;
              if (((ulong)pvVar17 & 1L << (uVar6 & 0x3f)) == 0) {
                if (local_128 < 0x41) {
                  iVar9 = (int)LZCOUNT(local_130);
                  if (local_130 == (void *)0x0) {
                    iVar9 = 0x40;
                  }
                  iVar9 = iVar9 - (0x40 - local_128);
                }
                else {
                  iVar9 = FUN_00fd9f6c(&local_130);
                }
              }
              else if (local_128 < 0x41) {
                uVar16 = ~((long)local_130 << ((ulong)(0x40 - local_128) & 0x3f));
                iVar9 = (int)LZCOUNT(uVar16);
                if (uVar16 == 0) {
                  iVar9 = 0x40;
                }
              }
              else {
                iVar9 = FUN_00fda054(&local_130);
              }
              if (uVar8 < (uint)(iVar10 - iVar9)) {
                cVar7 = FUN_007c4658(&local_130,uVar6);
                if (cVar7 == '\0') {
                  FUN_00846fc8(&local_120,uVar8);
                }
                else {
                  local_118 = uVar8;
                  if (uVar8 < 0x41) {
                    local_120 = (void *)0x0;
                  }
                  else {
                    FUN_00fd8a88(&local_120,0,0);
                  }
                  if (local_118 < 0x41) {
                    local_120 = (void *)((ulong)local_120 | uVar12);
                  }
                  else {
                    *(ulong *)((long)local_120 + lVar13) =
                         *(ulong *)((long)local_120 + lVar13) | uVar12;
                  }
                }
              }
              else {
LAB_0022405c:
                FUN_00fda330(&local_120,&local_130,uVar8);
              }
            }
            FUN_007c43d0(&local_130,&local_120);
            if ((0x40 < local_118) && (local_120 != (void *)0x0)) {
              operator_delete__(local_120);
            }
            lVar14 = lVar19;
            if (*(char *)(lVar19 + 8) == '\x10') {
              lVar14 = **(long **)(lVar19 + 0x10);
            }
            local_120 = (void *)FUN_00e9919c(lVar14,&local_130);
            FUN_003c24e0(&local_110,&local_120);
            if ((0x40 < local_128) && (local_130 != (void *)0x0)) {
              operator_delete__(local_130);
            }
          }
        }
        iVar22 = iVar22 + uVar5;
      }
      uVar11 = FUN_00e98150(local_110,local_108);
LAB_00223dfc:
      if (local_110 != auStack_100) {
        free(local_110);
      }
    }
  }
  return uVar11;
}

