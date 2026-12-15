// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_009b99d0
// address: 0x9b99d0
// body: available
// range: 0x9b99d0-0x9b9e03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_009b99d0(long param_1,long param_2,undefined8 *param_3,undefined8 *param_4,long *param_5,
            long *param_6)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  long *plVar16;
  undefined8 local_370;
  undefined8 local_368;
  undefined8 local_360;
  undefined8 local_358;
  undefined1 local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_330;
  long **local_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 local_308;
  uint local_300;
  undefined8 local_2f8;
  undefined8 *local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  long *local_2d8;
  undefined8 *local_2d0;
  undefined1 local_2c8;
  undefined1 *local_2c0;
  undefined1 *local_2b8;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined1 auStack_2a0 [128];
  undefined1 *local_220;
  int local_218;
  undefined4 local_214;
  undefined1 local_210 [256];
  long *local_110;
  uint local_108;
  undefined4 local_104;
  long local_100 [32];
  
  if (*(char *)(param_1 + 0x60) == '\0') {
    lVar13 = *param_5;
    lVar15 = param_1 + 0x30;
    lVar11 = *param_6;
    bVar3 = FUN_009b548c(lVar15,lVar13,*param_3,*param_4);
    if (bVar3 == 0) {
      bVar5 = FUN_009b548c(lVar15,lVar11,*param_3,*param_4);
      bVar3 = lVar13 == 0;
      if (bVar5 != 0) {
        if ((bVar3 & bVar5) != 0) {
          return 1;
        }
        goto LAB_009b9a80;
      }
    }
    else {
      cVar4 = FUN_009b548c(lVar15,lVar11,*param_3,*param_4);
      if (cVar4 != '\0') {
        return 1;
      }
    }
    if ((bVar3 & lVar11 == 0) == 0) {
LAB_009b9a80:
      uVar6 = 0;
      local_2c0 = auStack_2a0;
      local_220 = local_210;
      local_218 = 0;
      local_214 = 0x10;
      local_2b0 = 0x10;
      local_2ac = 0;
      local_2a8 = 0;
      local_2b8 = local_2c0;
      cVar4 = FUN_009b94c0(param_2,&local_220,&local_2c0,*(undefined8 *)(param_1 + 8),
                           *(undefined8 *)(param_1 + 0x10),0);
      if (cVar4 == '\0') {
        local_110 = local_100;
        local_108 = 0;
        local_104 = 0x20;
        if (local_218 == 0) {
          uVar6 = 1;
        }
        else {
          uVar2 = local_218 - 1;
          lVar15 = 0;
          do {
            local_108 = 0;
            lVar11 = *(long *)(local_220 + lVar15);
            if ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
              lVar11 = lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18;
            }
            else {
              lVar11 = *(long *)(lVar11 + -8);
            }
            plVar16 = *(long **)(lVar11 + (ulong)*(uint *)(local_220 + lVar15 + 8) * 0x18);
            lVar11 = *plVar16;
            if (*(char *)(lVar11 + 8) != '\x0f') {
LAB_009b9cfc:
              uVar6 = 0;
              goto LAB_009b9d00;
            }
            plVar12 = *(long **)(param_1 + 0x50);
            uVar8 = 0;
            uVar1 = *(uint *)(lVar11 + 8);
            uVar9 = *(undefined8 *)(lVar11 + 0x18);
            local_358 = 0;
            local_350 = 0;
            local_348 = 0;
            local_340 = 0;
            local_338 = 0;
            local_330 = 0;
            local_368 = 0;
            local_360 = 0;
            local_370 = 0;
            if (*(uint *)(plVar12 + 1) != 0) {
              uVar8 = *(undefined8 *)(*plVar12 + (ulong)*(uint *)(plVar12 + 1) * 8 + -8);
            }
            uVar7 = *(undefined8 *)(param_1 + 0x30);
            local_320 = *(undefined8 *)(param_1 + 8);
            local_318 = *(undefined8 *)(param_1 + 0x10);
            uVar10 = *(undefined8 *)(param_1 + 0x40);
            uVar14 = *(undefined8 *)(param_1 + 0x48);
            local_328 = &local_110;
            FUN_00ecdb60(uVar7);
            local_310 = FUN_00efe4a4();
            local_2c8 = 1;
            local_308 = uVar9;
            local_300 = uVar1 >> 8;
            local_2f8 = uVar7;
            local_2f0 = &local_360;
            local_2e8 = uVar10;
            local_2e0 = uVar14;
            local_2d8 = plVar12;
            local_2d0 = &local_370;
            FUN_009b9e04(&local_328,plVar16,0);
            FUN_009b5654(*(undefined8 *)(param_1 + 0x50),uVar8);
            lVar11 = (long)((ulong)local_108 * 8) >> 5;
            plVar16 = local_110;
            if (lVar11 == 0) {
LAB_009b9cdc:
              lVar11 = (long)(local_110 + local_108) - (long)plVar16 >> 3;
              if (lVar11 == 2) {
LAB_009b9d74:
                if (param_2 == *plVar16) goto LAB_009b9d90;
                plVar16 = plVar16 + 1;
              }
              else {
                if (lVar11 == 3) {
                  if (param_2 == *plVar16) goto LAB_009b9d90;
                  plVar16 = plVar16 + 1;
                  goto LAB_009b9d74;
                }
                if (lVar11 != 1) goto LAB_009b9cfc;
              }
              if (param_2 != *plVar16) goto LAB_009b9cfc;
            }
            else if (param_2 != *local_110) {
              if (param_2 == local_110[1]) {
                plVar16 = local_110 + 1;
              }
              else if (param_2 == local_110[2]) {
                plVar16 = local_110 + 2;
              }
              else {
                plVar12 = local_110;
                if (local_110[3] != param_2) {
                  while( true ) {
                    lVar11 = lVar11 + -1;
                    plVar16 = plVar12 + 4;
                    if (lVar11 == 0) break;
                    if (plVar12[4] == param_2) goto LAB_009b9d90;
                    if (plVar12[5] == param_2) {
                      plVar16 = plVar12 + 5;
                      goto LAB_009b9d90;
                    }
                    if (plVar12[6] == param_2) {
                      plVar16 = plVar12 + 6;
                      goto LAB_009b9d90;
                    }
                    if (plVar12[7] == param_2) {
                      plVar16 = plVar12 + 7;
                      goto LAB_009b9d90;
                    }
                    plVar12 = plVar16;
                  }
                  goto LAB_009b9cdc;
                }
                plVar16 = local_110 + 3;
              }
            }
LAB_009b9d90:
            if (local_110 + local_108 == plVar16) goto LAB_009b9cfc;
            lVar15 = lVar15 + 0x10;
            local_108 = 0;
          } while (lVar15 != ((ulong)uVar2 + 1) * 0x10);
          uVar6 = 1;
LAB_009b9d00:
          if (local_110 != local_100) {
            free(local_110);
          }
        }
      }
      if (local_2c0 != local_2b8) {
        free(local_2b8);
      }
      if (local_220 == local_210) {
        return uVar6;
      }
      free(local_220);
      return uVar6;
    }
  }
  return 1;
}

