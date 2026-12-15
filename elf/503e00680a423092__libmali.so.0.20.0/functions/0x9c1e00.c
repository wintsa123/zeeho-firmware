// 功能：功能未能确认；检查条件 param_1[1] != 0。
// rea decompile_all
// name: FUN_009c1e00
// address: 0x9c1e00
// body: available
// range: 0x9c1e00-0x9c2167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009c1e00(undefined8 *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  int iVar10;
  undefined8 uVar11;
  ulong *puVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong local_38;
  void *local_30;
  int local_28;
  int local_24;
  uint local_20;
  ulong *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_20 = 0;
  uVar11 = 0;
  local_30 = (void *)0x0;
  local_28 = 0;
  local_24 = 0;
  uVar13 = param_1[5];
  if (param_1[1] != 0) {
    lVar15 = param_1[1];
    do {
      while( true ) {
        lVar3 = FUN_00f0b6b8(lVar15);
        local_38 = *(ulong *)(lVar3 + 0x28);
        if (*(byte *)(lVar3 + 0x10) == 0x4e) break;
        uVar6 = *(byte *)(lVar3 + 0x10) - 0x18;
        lVar14 = *(long *)(lVar15 + 8);
        if (uVar6 < 0x34) {
          if ((uVar6 < 0x32) && (uVar6 != 10)) goto LAB_009c1f1c;
        }
        else if (uVar6 != 0x41) goto LAB_009c1f1c;
LAB_009c1e9c:
        lVar15 = lVar14;
        if (lVar14 == 0) goto LAB_009c1ea0;
      }
      if ((*(byte *)(lVar3 + 0x17) >> 6 & 1) == 0) {
        lVar7 = lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        lVar7 = *(long *)(lVar3 + -8);
      }
      lVar14 = *(long *)(lVar15 + 8);
      local_38 = *(ulong *)(lVar7 + (ulong)*(uint *)(lVar3 + 0x38) * 0x18 + 8 +
                                    ((lVar15 - lVar7 >> 3) * -0x5555555555555555 & 0xffffffffU) * 8)
      ;
LAB_009c1f1c:
      uVar5 = local_38;
      lVar3 = FUN_00e7d0bc(local_38);
      uVar6 = *(byte *)(lVar3 + 0x10) - 0x18;
      if (uVar6 < 0x34) {
        if ((uVar6 < 0x32) && (uVar6 != 10)) goto LAB_009c1f44;
        goto LAB_009c1e9c;
      }
      if (uVar6 == 0x41) goto LAB_009c1e9c;
LAB_009c1f44:
      if (uVar13 == uVar5) goto LAB_009c1e9c;
      if (local_20 == 0) {
LAB_009c20d0:
        uVar6 = local_20 * 2;
LAB_009c20d4:
        FUN_009c1b34(&local_30,uVar6);
        FUN_009c0224(&local_30,&local_38,local_18);
        puVar12 = local_18[0];
        uVar5 = local_38;
        iVar10 = local_28 + 1;
LAB_009c2034:
        local_28 = iVar10;
        if (*puVar12 != 0xfffffffffffffff8) {
          local_24 = local_24 + -1;
        }
        *puVar12 = uVar5;
        puVar12[1] = 0;
        uVar5 = local_38;
LAB_009c205c:
        lVar3 = FUN_00e7d2d4(uVar5);
        local_8 = 1;
        local_7 = 1;
        if (lVar3 == 0) {
          lVar3 = 0;
        }
        else {
          lVar3 = lVar3 + -0x18;
        }
        uVar5 = FUN_00ed54bc(*(byte *)(param_1 + 2) - 0x18,param_1[-3],*param_1,local_18,lVar3);
        puVar12[1] = uVar5;
        local_18[0] = (ulong *)param_1[6];
        FUN_00620e6c(local_18);
        FUN_008c080c(uVar5 + 0x30,local_18);
        if (local_18[0] != (ulong *)0x0) {
          FUN_00ef1b74(local_18);
        }
        uVar4 = puVar12[1];
      }
      else {
        uVar4 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & local_20 - 1);
        puVar12 = (ulong *)((long)local_30 + uVar4 * 0x10);
        uVar8 = *(ulong *)((long)local_30 + uVar4 * 0x10);
        if (uVar5 != uVar8) {
          if (uVar8 != 0xfffffffffffffff8) {
            iVar10 = 1;
            puVar9 = (ulong *)0x0;
            do {
              uVar4 = (ulong)((int)uVar4 + iVar10 & local_20 - 1);
              if ((puVar9 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                puVar9 = puVar12;
              }
              iVar10 = iVar10 + 1;
              puVar12 = (ulong *)((long)local_30 + uVar4 * 0x10);
              uVar8 = *(ulong *)((long)local_30 + uVar4 * 0x10);
              if (uVar5 == uVar8) goto LAB_009c1f7c;
            } while (uVar8 != 0xfffffffffffffff8);
            if (puVar9 != (ulong *)0x0) {
              puVar12 = puVar9;
            }
          }
          iVar10 = local_28 + 1;
          if (local_20 * 3 <= (uint)(iVar10 * 4)) goto LAB_009c20d0;
          uVar6 = local_20;
          if ((local_20 - local_24) - iVar10 <= local_20 >> 3) goto LAB_009c20d4;
          goto LAB_009c2034;
        }
LAB_009c1f7c:
        uVar4 = puVar12[1];
        if (uVar4 == 0) goto LAB_009c205c;
      }
      FUN_00780f44(lVar15,uVar4);
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x13bac58,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          DAT_013bac58 = DAT_013bac58 + 1;
        }
      } while (cVar1 != '\0');
      if (DAT_013bac5c == '\0') {
        FUN_01002ae4(&PTR_s_codegenprepare_013bac40);
      }
      uVar11 = 1;
      lVar15 = lVar14;
    } while (lVar14 != 0);
LAB_009c1ea0:
    if (param_1[1] != 0) goto LAB_009c1ea8;
  }
  uVar11 = 1;
  FUN_00cd1750(param_1);
  FUN_00ecdbac(param_1);
LAB_009c1ea8:
  operator_delete(local_30);
  return uVar11;
}

