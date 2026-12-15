// 功能：功能未能确认；可见将 0xffffffff 写入 lVar8 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_007bffd4
// address: 0x7bffd4
// body: available
// range: 0x7bffd4-0x7c060f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007bffd4(long *param_1)

{
  long *plVar1;
  ushort uVar2;
  code *pcVar3;
  char cVar4;
  ulong uVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [12];
  long local_390;
  undefined4 local_388;
  undefined1 *local_380;
  uint local_378;
  uint local_374;
  undefined1 auStack_370 [64];
  long *local_330;
  long *local_328;
  uint local_320;
  uint local_31c;
  int local_318;
  long local_310;
  long local_308 [31];
  undefined8 *local_210;
  uint local_208;
  uint local_204;
  undefined8 local_200 [64];
  
  lVar13 = param_1[0x54] + 0xb8;
  lVar8 = *(long *)(param_1[0x54] + 0xc0);
  if (lVar8 == lVar13) {
    iVar9 = 0;
  }
  else {
    iVar9 = 0;
    do {
      if (lVar8 == 0) {
        uRam000000000000001c = 0;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x7c0458);
        (*pcVar3)();
      }
      *(undefined4 *)(lVar8 + 0x14) = 0xffffffff;
      iVar9 = iVar9 + 1;
      lVar8 = *(long *)(lVar8 + 8);
    } while (lVar13 != lVar8);
    iVar9 = iVar9 * 2;
  }
  FUN_007bf624(param_1 + 6,iVar9);
  local_318 = 0;
  local_330 = &local_310;
  local_210 = local_200;
  local_310 = *(long *)(param_1[0x54] + 0xa8);
  local_204 = 0x40;
  local_320 = 0x20;
  local_200[0] = *(undefined8 *)(param_1[0x54] + 0xa8);
  local_208 = 1;
  local_31c = 1;
  if ((local_308 != local_330) && (local_310 + 2U < 2)) {
    plVar12 = local_308;
    do {
      if (plVar12 == local_308) break;
      lVar13 = *plVar12;
      plVar12 = plVar12 + 1;
    } while (lVar13 + 2U < 2);
  }
  local_380 = auStack_370;
  local_374 = 8;
  local_378 = 0;
  local_328 = local_330;
  do {
    if (local_208 == 0) {
      while (local_378 != 0) {
        uVar5 = (ulong)local_378;
        local_378 = local_378 - 1;
        lVar13 = **(long **)(local_380 + uVar5 * 8 + -8);
        if (lVar13 != 0) {
          do {
            if (*(short *)(lVar13 + 0x18) == 0x2f) {
              lVar8 = *(long *)(*(long *)(lVar13 + 0x20) + 0x50);
              uVar2 = *(ushort *)(lVar8 + 0x18);
              if ((((10 < (ushort)(uVar2 - 0x21)) && (10 < (ushort)(uVar2 - 8))) && (uVar2 != 0xe1))
                 && ((uVar2 & 0xfffb) != 1)) {
                lVar8 = param_1[6] + (long)*(int *)(lVar8 + 0x1c) * 0x128;
                *(byte *)(lVar8 + 0xfc) = *(byte *)(lVar8 + 0xfc) | 4;
              }
            }
          } while ((*(ushort *)(lVar13 + 0x38) != 0) &&
                  (plVar12 = (long *)(lVar13 + 0x20),
                  lVar8 = (ulong)(*(ushort *)(lVar13 + 0x38) - 1) * 0x28,
                  lVar13 = *(long *)(*plVar12 + lVar8),
                  *(char *)(*(long *)(lVar13 + 0x28) + (ulong)*(uint *)(*plVar12 + lVar8 + 8) * 0x10
                           ) == 'x'));
        }
      }
      if (local_380 != auStack_370) {
        free(local_380);
      }
      if (local_330 != local_328) {
        free(local_328);
      }
      if (local_210 != local_200) {
        free(local_210);
      }
      return;
    }
    uVar5 = (ulong)local_208;
    local_208 = local_208 - 1;
    lVar13 = local_210[uVar5 - 1];
    plVar12 = *(long **)(lVar13 + 0x20);
    plVar1 = plVar12 + (ulong)*(ushort *)(lVar13 + 0x38) * 5;
    for (; plVar12 != plVar1; plVar12 = plVar12 + 5) {
      lVar8 = *plVar12;
      if (local_330 == local_328) {
        plVar10 = local_330 + local_31c;
        if (local_330 == plVar10) {
LAB_007c04c0:
          if (local_320 <= local_31c) goto LAB_007c0118;
          *plVar10 = lVar8;
          uVar7 = 1;
          plVar11 = local_330 + local_31c;
          local_31c = local_31c + 1;
          goto LAB_007c0128;
        }
        plVar11 = (long *)0x0;
        lVar14 = *local_330;
        plVar6 = local_330;
        while (lVar8 != lVar14) {
          if (lVar14 == -2) {
            plVar11 = plVar6;
          }
          plVar6 = plVar6 + 1;
          if (plVar10 == plVar6) {
            if (plVar11 == (long *)0x0) goto LAB_007c04c0;
            *plVar11 = lVar8;
            uVar7 = 1;
            local_318 = local_318 + -1;
            if (local_328 != local_330) goto LAB_007c0134;
            goto LAB_007c043c;
          }
          lVar14 = *plVar6;
        }
        uVar7 = 0;
      }
      else {
LAB_007c0118:
        auVar15 = FUN_00ffdf30(&local_330);
        plVar11 = auVar15._0_8_;
        uVar7 = auVar15._8_4_ & 0xff;
LAB_007c0128:
        if (local_328 == local_330) {
LAB_007c043c:
          plVar10 = local_330 + local_31c;
          plVar6 = plVar11;
        }
        else {
LAB_007c0134:
          plVar10 = local_328 + local_320;
          plVar6 = plVar11;
        }
      }
      if (plVar10 != plVar6) {
        lVar8 = *plVar6;
        while ((lVar8 + 2U < 2 && (plVar6 = plVar6 + 1, plVar6 != plVar10))) {
          lVar8 = *plVar6;
        }
      }
      if (uVar7 != 0) {
        local_390 = *plVar12;
        if (local_204 <= local_208) {
          FUN_00ffe354(&local_210,local_200,0,8);
        }
        local_210[local_208] = local_390;
        local_208 = local_208 + 1;
      }
    }
    uVar2 = *(ushort *)(lVar13 + 0x18);
    if ((((10 < (ushort)(uVar2 - 0x21)) && (10 < (ushort)(uVar2 - 8))) && ((uVar2 & 0xfffb) != 1))
       && ((uVar2 != 0xe1 && (*(int *)(lVar13 + 0x1c) == -1)))) {
      plVar12 = (long *)FUN_007bfe3c(param_1,lVar13);
      lVar8 = lVar13;
      while ((*(ushort *)(lVar8 + 0x38) != 0 &&
             (plVar1 = (long *)(lVar8 + 0x20),
             lVar14 = (ulong)(*(ushort *)(lVar8 + 0x38) - 1) * 0x28,
             lVar8 = *(long *)(*plVar1 + lVar14),
             *(char *)(*(long *)(lVar8 + 0x28) + (ulong)*(uint *)(*plVar1 + lVar14 + 8) * 0x10) ==
             'x'))) {
        *(int *)(lVar8 + 0x1c) = (int)plVar12[0x1b];
        if ((*(short *)(lVar8 + 0x18) < 0) &&
           (uVar7 = ~(int)*(short *)(lVar8 + 0x18),
           ((uint)*(undefined8 *)
                   (*(long *)(param_1[2] + 8) +
                    (-(ulong)(uVar7 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar7 << 6) + 8) >> 5 & 1
           ) != 0)) {
          *(byte *)((long)plVar12 + 0xfc) = *(byte *)((long)plVar12 + 0xfc) | 2;
        }
      }
      uVar5 = (ulong)(*(ushort *)(lVar13 + 0x3a) - 1);
      lVar8 = lVar13;
      if (*(char *)(*(long *)(lVar13 + 0x28) + uVar5 * 0x10) == 'x') {
        do {
          local_388 = (undefined4)uVar5;
          lVar14 = *(long *)(lVar8 + 0x30);
          local_390 = lVar8;
          while( true ) {
            if (lVar14 == 0) goto LAB_007c0250;
            cVar4 = FUN_007c91b0(&local_390,*(undefined8 *)(lVar14 + 0x10));
            if (cVar4 != '\0') break;
            lVar14 = *(long *)(lVar14 + 0x20);
          }
          *(int *)(lVar8 + 0x1c) = (int)plVar12[0x1b];
          lVar8 = *(long *)(lVar14 + 0x10);
          if ((*(short *)(lVar8 + 0x18) < 0) &&
             (uVar7 = ~(int)*(short *)(lVar8 + 0x18),
             ((uint)*(undefined8 *)
                     (*(long *)(param_1[2] + 8) +
                      (-(ulong)(uVar7 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar7 << 6) + 8) >> 5 &
             1) != 0)) {
            *(byte *)((long)plVar12 + 0xfc) = *(byte *)((long)plVar12 + 0xfc) | 2;
          }
          uVar5 = (ulong)(*(ushort *)(lVar8 + 0x3a) - 1);
        } while (*(char *)(*(long *)(lVar8 + 0x28) + uVar5 * 0x10) == 'x');
      }
LAB_007c0250:
      if ((*(byte *)((long)plVar12 + 0xfc) >> 1 & 1) != 0) {
        if (local_374 <= local_378) {
          FUN_00ffe354(&local_380,auStack_370,0,8);
        }
        *(long **)(local_380 + (ulong)local_378 * 8) = plVar12;
        local_378 = local_378 + 1;
      }
      if (*(short *)(lVar13 + 0x18) == 2) {
        *(byte *)((long)plVar12 + 0xfd) = *(byte *)((long)plVar12 + 0xfd) | 0x10;
      }
      *plVar12 = lVar8;
      *(int *)(lVar8 + 0x1c) = (int)plVar12[0x1b];
      FUN_007badb8(param_1,plVar12);
      (**(code **)(*param_1 + 0x48))(param_1,plVar12);
    }
  } while( true );
}

