// 功能：功能未能确认；可见对 div 的调用。
// rea decompile_all
// name: FUN_006db374
// address: 0x6db374
// body: available
// range: 0x6db374-0x6db62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_006db374(long param_1,int *param_2)

{
  bool bVar1;
  ulong uVar2;
  int __numer;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  div_t dVar7;
  ulong uVar8;
  long lVar9;
  div_t dVar10;
  ulong uVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  undefined8 uVar16;
  ulong uVar17;
  char *local_c0 [2];
  undefined1 local_b0;
  undefined1 local_af;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_98 = 0;
  uStack_90 = 0;
  uVar16 = *(undefined8 *)(param_1 + 0x10);
  local_88 = 0;
  uStack_80 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_8 = 0;
  local_af = 1;
  local_68 = 0;
  uStack_60 = 0;
  local_c0[0] = "symbols";
  local_b0 = 3;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  uVar5 = FUN_00efdacc(uVar16,local_c0);
  local_af = 1;
  local_c0[0] = "symbols";
  local_b0 = 3;
  lVar6 = FUN_00efdacc(uVar16,local_c0);
  if ((lVar6 == 0) || (iVar4 = FUN_00ef12d0(), iVar4 == 0)) {
    *param_2 = 0;
  }
  else {
    iVar13 = 0;
    uVar15 = 0;
    do {
      FUN_00ef12dc(uVar5,iVar13);
      lVar6 = FUN_007101d4();
      FUN_00ed90f4(**(undefined8 **)(param_1 + 0x10));
      if (((*(uint **)(lVar6 + 0xb0))[2] == 100) &&
         (__numer = *(int *)(lVar6 + 0x18), __numer != -1)) {
        uVar3 = **(uint **)(lVar6 + 0xb0);
        dVar7 = div(__numer,0x10000);
        uVar17 = (ulong)(uint)dVar7.quot;
        puVar12 = *(uint **)(lVar6 + 0x28);
        uVar14 = (uint)uVar15;
        if ((puVar12 == (uint *)0x0) || (*(long *)(puVar12 + 8) == 0)) {
          if (*(long *)(lVar6 + 0x38) == 0) {
            dVar10 = div(__numer,0x10000);
            uVar2 = (ulong)uVar3 + ((ulong)dVar10 >> 0x20);
            if (uVar2 <= *(uint *)((long)&local_a8 + uVar17 * 4)) goto LAB_006db500;
            *(int *)((long)&local_a8 + uVar17 * 4) = (int)uVar2;
            if (uVar15 < uVar17 + 1) {
              uVar14 = dVar7.quot + 1;
            }
          }
          else {
            *(uint *)((long)&local_a8 + uVar17 * 4) = uVar3;
            if (uVar15 < uVar17 + 1) {
              uVar14 = dVar7.quot + 1;
            }
          }
        }
        else {
          if (*puVar12 == 0) goto LAB_006db450;
          uVar2 = ((ulong)*puVar12 - 1) + uVar17;
          bVar1 = uVar17 <= uVar2;
          uVar17 = uVar2;
          if (bVar1) {
            uVar11 = (ulong)(uint)dVar7.quot;
            do {
              uVar8 = (ulong)((int)uVar11 + 1);
              *(uint *)((long)&local_a8 + uVar11 * 4) = uVar3;
              uVar11 = uVar8;
            } while (uVar8 <= uVar2);
          }
LAB_006db500:
          if (uVar15 < uVar17 + 1) {
            uVar14 = (int)uVar17 + 1;
          }
        }
        uVar15 = (ulong)uVar14;
        if (0x2a < uVar14) {
          return 0;
        }
      }
LAB_006db450:
      iVar13 = iVar13 + 1;
    } while (iVar13 != iVar4);
    iVar4 = (int)uVar15;
    *param_2 = iVar4;
    if (iVar4 != 0) {
      lVar9 = FUN_0102a4f4(*(undefined8 *)(param_1 + 8),uVar15 << 2);
      *(long *)(param_2 + 2) = lVar9;
      lVar6 = 0;
      while( true ) {
        *(uint *)(lVar9 + lVar6) = *(int *)((long)&local_a8 + lVar6) + 3U & 0xfffffffc;
        lVar6 = lVar6 + 4;
        if (lVar6 == ((ulong)(iVar4 - 1) + 1) * 4) break;
        lVar9 = *(long *)(param_2 + 2);
      }
      return 1;
    }
  }
  param_2[2] = 0;
  param_2[3] = 0;
  return 1;
}

