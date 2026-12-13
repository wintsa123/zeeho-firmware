// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e08ad4
// address: 0xe08ad4
// body: available
// range: 0xe08ad4-0xe08fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e08ad4(long param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  ulong uVar2;
  short sVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  long local_88;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  uVar13 = (uint)*(undefined8 *)(param_1 + 0x28);
  lVar14 = **(long **)(param_1 + 0x20);
  if (uVar13 == 1) {
    return lVar14;
  }
  uVar16 = 1;
  local_88 = lVar14;
  do {
    uVar8 = FUN_00de26a4(lVar14);
    uVar15 = (uint)uVar16;
    if (uVar15 == 1) {
      lVar14 = FUN_00e050f0(param_3,param_2,uVar8);
LAB_00e08b40:
      sVar3 = *(short *)(lVar14 + 0x18);
    }
    else {
      if (1000 < uVar15) {
        lVar14 = param_3[6];
        goto LAB_00e08b40;
      }
      uVar5 = FUN_00de34b0(param_3,uVar8);
      local_48 = uVar5;
      if (uVar5 < 0x41) {
        uVar12 = 0xffffffffffffffff >> (-uVar5 & 0x3f);
        local_50 = (void *)(uVar12 & 1);
        if (uVar15 < 3) goto LAB_00e08cb0;
        uVar17 = 3;
        iVar18 = 1;
        do {
          uVar2 = uVar12 & uVar17;
          uVar7 = 0x40;
          uVar4 = (uVar2 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar2 & 0x5555555555555555) << 1;
          uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
          uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
          uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
          if (uVar2 != 0) {
            uVar7 = (uint)LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20);
          }
          if (uVar5 < uVar7) {
            uVar7 = uVar5;
          }
          iVar18 = iVar18 + uVar7;
          local_10 = (void *)(uVar2 >> ((ulong)uVar7 & 0x3f));
          if (uVar5 == uVar7) {
            local_10 = (void *)0x0;
          }
          uVar17 = uVar17 + 1;
          local_8 = uVar5;
          FUN_00fdd970(&local_50,&local_10);
          if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
            operator_delete__(local_10);
          }
        } while ((uint)uVar17 <= uVar15);
      }
      else {
        FUN_00fd8a88(&local_50,1,0);
        if (uVar15 < 3) {
LAB_00e08cb0:
          iVar18 = 1;
        }
        else {
          lVar14 = 3;
          iVar18 = 1;
          do {
            local_8 = uVar5;
            FUN_00fd8a88(&local_10,lVar14,0);
            if (local_8 < 0x41) {
              if (local_10 == (void *)0x0) {
                uVar7 = 0x40;
                if (local_8 < 0x40) {
                  uVar7 = local_8;
                }
              }
              else {
                uVar12 = ((ulong)local_10 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                         ((ulong)local_10 & 0x5555555555555555) << 1;
                uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
                uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
                uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
                uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
                uVar7 = (uint)LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
                if (local_8 < uVar7) {
                  uVar7 = local_8;
                }
              }
              iVar18 = iVar18 + uVar7;
              if (local_8 == uVar7) {
                local_10 = (void *)0x0;
              }
              else {
                local_10 = (void *)((ulong)local_10 >> ((ulong)uVar7 & 0x3f));
              }
            }
            else {
              iVar6 = FUN_00fda110(&local_10);
              iVar18 = iVar18 + iVar6;
              FUN_00fdefb0(&local_10,iVar6);
            }
            FUN_00fdd970(&local_50,&local_10);
            if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
              operator_delete__(local_10);
            }
            lVar14 = lVar14 + 1;
          } while ((uint)lVar14 <= uVar15);
        }
      }
      FUN_007c408c(&local_40,iVar18 + uVar5,iVar18);
      FUN_007c3ff4(&local_30,uVar5 + 1);
      FUN_00fda5a0(&local_20,&local_50,uVar5 + 1);
      FUN_00fddcd4(&local_10,&local_20,&local_30);
      FUN_007c43d0(&local_20,&local_10);
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      FUN_00fda330(&local_10,&local_20,uVar5);
      FUN_007c43d0(&local_20,&local_10);
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      uVar9 = FUN_00ec4f80(*param_3);
      uVar9 = FUN_00f06fbc(uVar9,iVar18 + uVar5);
      uVar10 = FUN_00e050f0(param_3,param_2,uVar9);
      uVar5 = 1;
      do {
        uVar11 = FUN_00de26a4(param_2);
        uVar7 = uVar5 + 1;
        uVar11 = FUN_00de9ca8(param_3,uVar11,uVar5);
        uVar11 = FUN_00e0711c(param_3,param_2,uVar11);
        uVar11 = FUN_00e050f0(param_3,uVar11,uVar9);
        uVar10 = FUN_00e03530(param_3,uVar10,uVar11,0);
        uVar5 = uVar7;
      } while (uVar15 != uVar7);
      uVar9 = FUN_00de9a6c(param_3,&local_40);
      uVar9 = FUN_00e0615c(param_3,uVar10,uVar9);
      uVar10 = FUN_00de9a6c(param_3,&local_20);
      uVar8 = FUN_00e050f0(param_3,uVar9,uVar8);
      lVar14 = FUN_00e03530(param_3,uVar10,uVar8,0);
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
        operator_delete__(local_30);
      }
      if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
      }
      if ((local_48 < 0x41) || (local_50 == (void *)0x0)) goto LAB_00e08b40;
      operator_delete__(local_50);
      sVar3 = *(short *)(lVar14 + 0x18);
    }
    if (sVar3 == 0xb) {
      return lVar14;
    }
    lVar1 = uVar16 * 8;
    uVar16 = (ulong)(uVar15 + 1);
    uVar8 = FUN_00e03530(param_3,*(undefined8 *)(*(long *)(param_1 + 0x20) + lVar1),lVar14,0);
    local_88 = FUN_00e05600(param_3,local_88,uVar8,0);
    if (uVar13 == uVar15 + 1) {
      return local_88;
    }
    lVar14 = **(long **)(param_1 + 0x20);
  } while( true );
}

