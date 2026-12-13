// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00219968
// address: 0x219968
// body: available
// range: 0x219968-0x219ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00219968(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  long lVar11;
  void *pvVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined1 auVar22 [16];
  long local_60;
  void *local_58;
  uint local_50;
  void *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  void *local_30;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  void *local_18;
  uint local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_38 = 0;
  lVar21 = param_1[5];
  local_48 = (void *)0x0;
  local_40 = 0;
  local_3c = 0;
  bVar4 = false;
  bVar6 = FUN_009b7628(param_4,*param_1);
  if (bVar6 != 0) {
    bVar4 = *(long *)(param_3 + (ulong)bVar6 * 8 + 0x70) != 0;
  }
  uVar1 = 0;
  lVar20 = param_1[1];
  do {
    if (lVar20 == 0) {
      if (param_1[1] == 0) {
        FUN_00cd1750(param_1);
        FUN_00ecdbac(param_1);
      }
      operator_delete(local_48);
      return uVar1;
    }
    puVar10 = (undefined8 *)FUN_00f0b6b8(lVar20);
    cVar7 = *(char *)(puVar10 + 2);
    lVar19 = *(long *)(lVar20 + 8);
    if (cVar7 != 'N') {
      if (cVar7 == '=') {
LAB_00219b50:
        local_60 = puVar10[5];
        if (lVar21 == local_60) {
          if (((*(char *)(puVar10 + 2) == '=') && (bVar4)) &&
             ((bVar6 = FUN_009b7628(param_4,*puVar10), bVar6 == 0 ||
              (*(long *)(param_3 + (ulong)bVar6 * 8 + 0x70) == 0)))) {
            pvVar12 = (void *)puVar10[5];
            local_20 = 0;
            local_30 = (void *)0x0;
            local_28 = 0;
            local_24 = 0;
            if (*(char *)(puVar10 + 2) != '=') {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0x219eb0);
              (*pcVar3)();
            }
            uVar1 = 0;
            lVar20 = puVar10[1];
            while (lVar20 != 0) {
              puVar13 = (undefined8 *)FUN_00f0b6b8(lVar20);
              lVar11 = *(long *)(lVar20 + 8);
              iVar9 = FUN_00b2e448(param_3,*(byte *)(puVar13 + 2) - 0x18);
              if (iVar9 != 0) {
                auVar22 = FUN_007f5b48(param_3,param_4,*puVar13,1);
                cVar7 = FUN_007f5ac4(param_3,iVar9,auVar22._0_8_,auVar22._8_8_);
                if (((cVar7 == '\0') && (*(char *)(puVar13 + 2) != 'N')) &&
                   (local_58 = (void *)puVar13[5], pvVar12 != local_58)) {
                  lVar14 = FUN_009c2ac0(&local_48,&local_58);
                  lVar15 = FUN_009c1cd0(&local_30,&local_58);
                  if ((*(long *)(lVar14 + 8) == 0) && (*(long *)(lVar15 + 8) == 0)) {
                    lVar16 = FUN_00e7d2d4(local_58);
                    if (*(char *)(param_1 + 2) == '2') {
                      lVar18 = 0;
                      if (lVar16 != 0) {
                        lVar18 = lVar16 + -0x18;
                      }
                      uVar17 = 0x1a;
                    }
                    else {
                      lVar18 = 0;
                      if (lVar16 != 0) {
                        lVar18 = lVar16 + -0x18;
                      }
                      uVar17 = 0x19;
                    }
                    local_8 = 1;
                    local_7 = 1;
                    uVar17 = FUN_00ed403c(uVar17,param_1[-6],param_2,&local_18,lVar18);
                    *(undefined8 *)(lVar14 + 8) = uVar17;
                    lVar16 = *(long *)(lVar14 + 8);
                    local_18 = (void *)param_1[6];
                    FUN_00620e6c(&local_18);
                    FUN_008c080c(lVar16 + 0x30,&local_18);
                    if (local_18 != (void *)0x0) {
                      FUN_00ef1b74(&local_18);
                    }
                    lVar18 = FUN_00e7d2d4(local_58);
                    lVar16 = 0;
                    if (*(long *)(lVar18 + 8) != 0) {
                      lVar16 = *(long *)(lVar18 + 8) + -0x18;
                    }
                    local_8 = 1;
                    local_7 = 1;
                    lVar14 = FUN_00ed54bc(*(byte *)(puVar10 + 2) - 0x18,*(undefined8 *)(lVar14 + 8),
                                          *puVar10,&local_18,lVar16);
                    *(long *)(lVar15 + 8) = lVar14;
                    local_18 = (void *)puVar10[6];
                    FUN_00620e6c(&local_18);
                    FUN_008c080c(lVar14 + 0x30,&local_18);
                    if (local_18 != (void *)0x0) {
                      FUN_00ef1b74(&local_18);
                    }
                    uVar1 = 1;
                    FUN_00780f44(lVar20,*(undefined8 *)(lVar15 + 8));
                  }
                }
              }
              lVar20 = lVar11;
            }
            operator_delete(local_30);
          }
        }
        else {
          lVar11 = FUN_009c2ac0(&local_48,&local_60);
          if (*(long *)(lVar11 + 8) == 0) {
            lVar14 = FUN_00e7d2d4(local_60);
            if (*(char *)(param_1 + 2) == '2') {
              lVar15 = 0;
              if (lVar14 != 0) {
                lVar15 = lVar14 + -0x18;
              }
              uVar17 = 0x1a;
            }
            else {
              lVar15 = 0;
              if (lVar14 != 0) {
                lVar15 = lVar14 + -0x18;
              }
              uVar17 = 0x19;
            }
            local_8 = 1;
            local_7 = 1;
            uVar17 = FUN_00ed403c(uVar17,param_1[-6],param_2,&local_18,lVar15);
            *(undefined8 *)(lVar11 + 8) = uVar17;
            local_18 = (void *)param_1[6];
            lVar14 = *(long *)(lVar11 + 8);
            FUN_00620e6c(&local_18);
            FUN_008c080c(lVar14 + 0x30,&local_18);
            if (local_18 != (void *)0x0) {
              FUN_00ef1b74(&local_18);
            }
            uVar1 = 1;
          }
          FUN_00780f44(lVar20,*(undefined8 *)(lVar11 + 8));
        }
      }
      else if ((cVar7 == '3') && (lVar11 = FUN_009b5820(), *(char *)(lVar11 + 0x10) == '\r')) {
        local_50 = *(uint *)(lVar11 + 0x20);
        if (local_50 < 0x41) {
          local_58 = *(void **)(lVar11 + 0x18);
        }
        else {
          FUN_00fd8bd8(&local_58,lVar11 + 0x18);
        }
        FUN_00fd902c(&local_58,1);
        uVar2 = local_50;
        local_28 = local_50;
        local_30 = local_58;
        local_50 = 0;
        if (uVar2 < 0x41) {
          local_30 = (void *)((ulong)local_58 & *(ulong *)(lVar11 + 0x18));
        }
        else {
          FUN_00fd925c(&local_30,lVar11 + 0x18);
        }
        uVar2 = local_28;
        pvVar12 = local_30;
        local_10 = local_28;
        local_18 = local_30;
        local_28 = 0;
        if (uVar2 < 0x41) {
          bVar5 = local_30 == (void *)0x0;
        }
        else {
          uVar8 = FUN_00fd9f6c(&local_18);
          bVar5 = uVar2 == uVar8;
          if (pvVar12 != (void *)0x0) {
            operator_delete__(pvVar12);
          }
        }
        if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
          operator_delete__(local_30);
        }
        if ((0x40 < local_50) && (local_58 != (void *)0x0)) {
          operator_delete__(local_58);
        }
        if (bVar5) goto LAB_00219b50;
      }
    }
    lVar20 = lVar19;
  } while( true );
}

