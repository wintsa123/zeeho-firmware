// 功能：功能未能确认；检查 local_220[0] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_007a2fac
// address: 0x7a2fac
// body: available
// range: 0x7a2fac-0x7a336b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007a2fac(long param_1)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  undefined1 auStack_368 [24];
  long *local_350;
  uint local_348;
  uint local_344;
  long local_340 [16];
  long *local_2c0;
  long *local_2b8;
  uint local_2b0;
  uint local_2ac;
  undefined4 local_2a8;
  long local_2a0 [16];
  byte local_220 [8];
  void *local_218;
  
  FUN_00dd6a60(local_220,*(undefined8 *)(param_1 + 0x28));
  local_2b0 = 0x10;
  local_2c0 = local_2a0;
  local_344 = 0x10;
  lVar8 = *(long *)(param_1 + 0x28);
  local_2ac = 0;
  local_2a8 = 0;
  local_348 = 1;
  local_350 = local_340;
  local_340[0] = param_1;
  local_2b8 = local_2c0;
  while (local_348 != 0) {
    while( true ) {
      uVar3 = (ulong)local_348;
      local_348 = local_348 - 1;
      lVar14 = local_350[uVar3 - 1];
      uVar2 = *(uint *)(lVar14 + 0x14) & 0xfffffff;
      if (uVar2 == 0) break;
      lVar13 = 0;
      do {
        if ((*(byte *)(lVar14 + 0x17) >> 6 & 1) == 0) {
          lVar4 = lVar14 + ((ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar4 = *(long *)(lVar14 + -8);
        }
        lVar4 = *(long *)(lVar4 + lVar13);
        if (((0x17 < *(byte *)(lVar4 + 0x10)) && (*(byte *)(lVar4 + 0x10) != 0x4e)) &&
           (*(long *)(lVar4 + 0x28) == lVar8)) {
          cVar1 = FUN_00dd71f8(local_220,lVar4,param_1);
          if (cVar1 == '\0') {
            FUN_007a2e38(auStack_368,&local_2c0,lVar4);
            if (local_344 <= local_348) {
              FUN_00ffe354(&local_350,local_340,0,8);
            }
            local_350[local_348] = lVar4;
            lVar8 = *(long *)(param_1 + 0x28);
            local_348 = local_348 + 1;
          }
          else {
            lVar8 = *(long *)(param_1 + 0x28);
          }
        }
        lVar13 = lVar13 + 0x18;
      } while (lVar13 != ((ulong)(uVar2 - 1) + 1) * 0x18);
      if (local_348 == 0) goto LAB_007a30d0;
    }
  }
LAB_007a30d0:
  puVar11 = (undefined8 *)(param_1 + 0x18);
  do {
    if (puVar11 == (undefined8 *)(lVar8 + 0x28)) {
      if (local_350 != local_340) {
        free(local_350);
      }
      if (local_2c0 != local_2b8) {
        free(local_2b8);
      }
      if ((local_220[0] & 1) == 0) {
        operator_delete(local_218);
      }
      return;
    }
    if (puVar11 == (undefined8 *)0x0) {
      puVar12 = (undefined8 *)0x0;
    }
    else {
      puVar12 = puVar11 + -3;
    }
    if (local_2c0 == local_2b8) {
      plVar9 = local_2c0 + local_2ac;
      plVar6 = local_2c0;
      if (local_2c0 == plVar9) {
        plVar9 = local_2c0;
      }
      else {
        puVar7 = (undefined8 *)*local_2c0;
        while (puVar12 != puVar7) {
          plVar6 = plVar6 + 1;
          if (plVar9 == plVar6) {
            plVar6 = plVar9;
            goto LAB_007a3264;
          }
          puVar7 = (undefined8 *)*plVar6;
        }
      }
LAB_007a3264:
      if (plVar6 != plVar9) {
        plVar10 = local_2c0;
        plVar5 = plVar6;
        if (*plVar6 + 2U < 2) {
LAB_007a32c0:
          do {
            plVar6 = plVar5 + 1;
            if (plVar9 == plVar6) goto LAB_007a327c;
            plVar5 = plVar6;
          } while (*plVar6 + 2U < 2);
          if (local_2c0 == plVar10) goto LAB_007a32e8;
        }
        else {
LAB_007a327c:
          if (local_2c0 == plVar10) {
LAB_007a32e8:
            plVar9 = local_2c0 + local_2ac;
            goto LAB_007a312c;
          }
        }
        uVar3 = (ulong)local_2b0;
        plVar5 = plVar6;
LAB_007a3288:
        plVar6 = plVar5;
        plVar9 = plVar10 + uVar3;
      }
    }
    else {
      plVar5 = (long *)FUN_00ffdd34(&local_2c0,puVar12);
      if (puVar12 == (undefined8 *)*plVar5) {
        if (local_2c0 == local_2b8) {
          plVar6 = plVar5;
          plVar9 = local_2c0 + local_2ac;
          goto LAB_007a3264;
        }
        uVar3 = (ulong)local_2b0;
        plVar6 = local_2b8 + uVar3;
        plVar9 = plVar6;
        if (plVar5 == plVar6) goto LAB_007a312c;
        plVar10 = local_2b8;
        if ((long)puVar12 + 2U < 2) goto LAB_007a32c0;
        goto LAB_007a3288;
      }
      if (local_2c0 == local_2b8) {
        plVar6 = local_2c0 + local_2ac;
        plVar9 = local_2c0 + local_2ac;
        goto LAB_007a3264;
      }
      plVar6 = local_2b8 + local_2b0;
      plVar9 = plVar6;
    }
LAB_007a312c:
    if (plVar9 != plVar6) {
      puVar12 = (undefined8 *)0x0;
      if (puVar11 != (undefined8 *)0x0) {
        puVar12 = puVar11 + -3;
      }
      puVar11 = (undefined8 *)*puVar11;
      FUN_00ecdb74(puVar12);
      FUN_00ecdbfc(puVar12,param_1);
    }
    puVar11 = (undefined8 *)puVar11[1];
  } while( true );
}

