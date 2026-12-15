// 功能：功能未能确认；可见返回表达式 iVar4 + 1。
// rea decompile_all
// name: FUN_005ccd60
// address: 0x5ccd60
// body: available
// range: 0x5ccd60-0x5cd12f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005ccd60(undefined8 param_1,undefined8 *param_2,long param_3,long param_4)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined8 *puVar14;
  long *plVar15;
  undefined1 auVar16 [16];
  ulong local_58;
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 local_40 [64];
  
  bVar1 = *(byte *)(param_2 + 2);
  uVar13 = (uint)bVar1;
  if (bVar1 == 0x4e) {
    return 0;
  }
  if (bVar1 == 0x36) {
    cVar3 = FUN_00ed2948(param_2);
    if (cVar3 != '\0') {
      return 0;
    }
    uVar13 = (uint)*(byte *)(param_2 + 2);
    if (*(byte *)(param_2 + 2) < 0x18) goto LAB_005cce44;
LAB_005ccda0:
    if (uVar13 == 0x39) goto LAB_005cce58;
    local_58 = 0;
    if (uVar13 == 0x4f) {
      uVar5 = (ulong)param_2 | 4;
LAB_005ccf1c:
      uVar7 = uVar5 & 0xfffffffffffffff8;
      local_58 = uVar5;
      if (uVar7 != 0) {
        plVar15 = *(long **)(uVar7 - 0x18);
        if ((char)plVar15[2] != '\0') {
          lVar11 = **(long **)(*plVar15 + 0x10);
          iVar4 = FUN_005ccb74(&local_58);
          if (iVar4 < 0) {
            return *(int *)(lVar11 + 0xc);
          }
          return iVar4 + 1;
        }
        if ((uVar5 >> 2 & 1) != 0) {
          uVar13 = *(uint *)(uVar7 + 0x14);
          puVar6 = (undefined8 *)FUN_005c7cf0(uVar7);
          puVar14 = (undefined8 *)(uVar7 + ((ulong)uVar13 & 0xfffffff) * -0x18);
          goto LAB_005ccf5c;
        }
        lVar11 = -0x48;
        if (*(char *)(uVar7 + 0x10) != '\x1d') {
          lVar11 = -0x18;
        }
        puVar14 = (undefined8 *)(uVar7 + ((ulong)*(uint *)(uVar7 + 0x14) & 0xfffffff) * -0x18);
        if (*(char *)(uVar7 + 0x17) < '\0') {
          lVar8 = FUN_00f0bbd4(uVar7);
          if (-1 < *(char *)(uVar7 + 0x17)) {
            if ((int)(-lVar8 >> 4) != 0) {
LAB_005cd094:
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1000,0x5cd0a0);
              (*pcVar2)();
            }
            puVar6 = (undefined8 *)(uVar7 + lVar11);
            goto LAB_005ccf5c;
          }
          auVar16 = FUN_00f0bbd4(uVar7);
          if ((int)((auVar16._0_8_ + auVar16._8_8_) - lVar8 >> 4) != 0) {
            if (-1 < *(char *)(uVar7 + 0x17)) goto LAB_005cd094;
            lVar8 = FUN_00f0bbd4(uVar7);
            iVar4 = *(int *)(lVar8 + 8);
            if (-1 < *(char *)(uVar7 + 0x17)) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1000,0x5cd0fc);
              (*pcVar2)();
            }
            auVar16 = FUN_00f0bbd4(uVar7);
            puVar6 = (undefined8 *)
                     (uVar7 + lVar11 + (ulong)(uint)(*(int *)(auVar16._0_8_ + auVar16._8_8_ + -4) -
                                                    iVar4) * -0x18);
            goto LAB_005ccf5c;
          }
        }
        puVar6 = (undefined8 *)(uVar7 + lVar11);
LAB_005ccf5c:
        uVar5 = ((long)puVar6 - (long)puVar14 >> 3) * -0x5555555555555555;
        local_50 = local_40;
        local_48 = 0;
        local_44 = 8;
        if (uVar5 < 9) {
          uVar7 = 0;
          lVar11 = 0;
        }
        else {
          FUN_00ffe354(&local_50,local_50,uVar5,8);
          uVar7 = (ulong)local_48;
          lVar11 = uVar7 << 3;
        }
        puVar10 = (undefined8 *)(local_50 + lVar11);
        if (puVar6 != puVar14) {
          do {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = *puVar14;
            }
            puVar14 = puVar14 + 3;
            puVar10 = puVar10 + 1;
          } while (puVar6 != puVar14);
          uVar7 = (ulong)local_48;
        }
        local_48 = (uint)(uVar7 + uVar5);
        iVar4 = FUN_005ca7a0(param_1,plVar15,uVar7 + uVar5 & 0xffffffff);
        if (local_50 == local_40) {
          return iVar4;
        }
        free(local_50);
        return iVar4;
      }
    }
    else {
      uVar5 = (ulong)param_2 & 0xfffffffffffffffb;
      if (uVar13 == 0x1d) goto LAB_005ccf1c;
    }
    if (0xc < uVar13 - 0x3d) goto LAB_005cce4c;
    if ((byte)(*(char *)(param_2[-3] + 0x10) + 0xb4U) < 2) {
      return 0;
    }
    if (((uVar13 - 0x3e & 0xff) < 2) || (uVar13 == 0x45)) {
      iVar4 = FUN_005ca4f4(param_1,param_2,*(undefined8 *)(param_3 + param_4 * 8 + -8));
      return iVar4;
    }
LAB_005ccdfc:
    uVar9 = uVar13 - 0x18;
  }
  else {
    if (0x17 < bVar1) goto LAB_005ccda0;
LAB_005cce44:
    if (uVar13 == 5) {
      if (*(short *)((long)param_2 + 0x12) == 0x21) {
LAB_005cce58:
        uVar12 = FUN_00eff740(param_2);
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          param_2 = (undefined8 *)param_2[-1];
        }
        iVar4 = FUN_005cc6f0(param_1,uVar12,*param_2,param_3 + 8,param_4 + -1);
        return iVar4;
      }
    }
    else {
LAB_005cce4c:
      if (0x17 < uVar13) goto LAB_005ccdfc;
    }
    uVar9 = 0x39;
    if (uVar13 == 5) {
      uVar9 = (uint)*(ushort *)((long)param_2 + 0x12);
    }
  }
  uVar12 = 0;
  if ((*(uint *)((long)param_2 + 0x14) & 0xfffffff) == 1) {
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      puVar14 = param_2 + -3;
    }
    else {
      puVar14 = (undefined8 *)param_2[-1];
    }
    uVar12 = *(undefined8 *)*puVar14;
  }
  iVar4 = FUN_005ca358(param_1,uVar9,*param_2,uVar12);
  return iVar4;
}

