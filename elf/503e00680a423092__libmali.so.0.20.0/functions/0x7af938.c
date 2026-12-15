// 功能：功能未能确认；可见返回表达式 bVar9 < bVar8。
// rea decompile_all
// name: FUN_007af938
// address: 0x7af938
// body: available
// range: 0x7af938-0x7afcb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_007af938(long *param_1,long *param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  
  bVar1 = *(byte *)((long)param_1 + 0xfc);
  bVar2 = *(byte *)((long)param_2 + 0xfc);
  if (DAT_013e5e10 == '\0') {
    bVar9 = bVar1 >> 6 & 1;
    bVar8 = bVar2 >> 6 & 1;
    if (bVar9 != bVar8) {
      return bVar9 < bVar8;
    }
  }
  lVar10 = *param_1;
  if ((lVar10 == 0) ||
     (((uVar3 = *(ushort *)(lVar10 + 0x18), (uVar3 & 0xfff7) != 2 && (uVar3 != 0x2f)) &&
      (1 < (ushort)(uVar3 - 7))))) {
    if (*(int *)((long)param_1 + 0xe4) == 0) {
      uVar5 = 0xffff;
      if ((int)param_1[0x1c] == 0) {
LAB_007af9c0:
        uVar5 = *(uint *)(*(long *)(param_3 + 0x60) + (ulong)*(uint *)(param_1 + 0x1b) * 4);
      }
    }
    else {
      uVar5 = 0;
      if ((int)param_1[0x1c] != 0) goto LAB_007af9c0;
    }
  }
  else {
    uVar5 = 0;
  }
  lVar11 = *param_2;
  if ((lVar11 == 0) ||
     (((uVar3 = *(ushort *)(lVar11 + 0x18), (uVar3 & 0xfff7) != 2 && (uVar3 != 0x2f)) &&
      (1 < (ushort)(uVar3 - 7))))) {
    if (*(int *)((long)param_2 + 0xe4) != 0) {
      uVar6 = 0;
      if ((int)param_2[0x1c] != 0) goto LAB_007afa18;
      goto LAB_007afa58;
    }
    uVar6 = 0xffff;
    if ((int)param_2[0x1c] != 0) goto LAB_007afa58;
LAB_007afa18:
    uVar6 = *(uint *)(*(long *)(param_3 + 0x60) + (ulong)*(uint *)(param_2 + 0x1b) * 4);
    bVar8 = bVar1 >> 1 & 1;
    if (bVar8 != 0) goto LAB_007afa60;
LAB_007afa2c:
    uVar12 = uVar6;
    if ((bVar2 >> 1 & 1) == 0) goto LAB_007afa78;
LAB_007afa30:
    if ((bVar1 >> 2 & 1) != 0) {
      uVar6 = uVar5 - *(ushort *)(lVar10 + 0x3a);
      if (uVar5 <= *(ushort *)(lVar10 + 0x3a)) {
        uVar6 = 0;
      }
      uVar5 = uVar6;
    }
    if (uVar5 != uVar12) goto LAB_007afa3c;
LAB_007afa84:
    if (lVar10 == 0) {
      if (lVar11 != 0) {
        uVar5 = 0;
        goto LAB_007afa90;
      }
    }
    else {
      uVar5 = *(uint *)(lVar10 + 0x3c);
      if (lVar11 == 0) {
        uVar6 = 0;
      }
      else {
LAB_007afa90:
        uVar6 = *(uint *)(lVar11 + 0x3c);
      }
      if ((uVar5 != 0 || uVar6 != 0) && (uVar6 != uVar5)) {
        if (uVar5 == 0) {
          return false;
        }
        return uVar6 == 0 || uVar5 < uVar6;
      }
    }
  }
  else {
    uVar6 = 0;
LAB_007afa58:
    bVar8 = bVar1 >> 1 & 1;
    if (bVar8 == 0) goto LAB_007afa2c;
LAB_007afa60:
    if ((bVar2 >> 2 & 1) == 0) goto LAB_007afa2c;
    uVar12 = uVar6 - *(ushort *)(lVar11 + 0x3a);
    if (uVar6 <= *(ushort *)(lVar11 + 0x3a)) {
      uVar12 = 0;
    }
    if ((bVar2 >> 1 & 1) != 0) goto LAB_007afa30;
LAB_007afa78:
    if (uVar12 != uVar5) {
LAB_007afa3c:
      return uVar12 < uVar5;
    }
    if (bVar8 != 0) goto LAB_007afa84;
  }
  uVar5 = FUN_007ad8b0();
  uVar6 = FUN_007ad8b0(param_2);
  bVar4 = uVar6 <= uVar5;
  if (uVar5 != uVar6) {
LAB_007afb20:
    return !bVar4;
  }
  uVar5 = FUN_007ad950(param_1);
  uVar6 = FUN_007ad950(param_2);
  if (uVar5 != uVar6) {
    return uVar6 <= uVar5;
  }
  bVar1 = *(byte *)((long)param_1 + 0xfc) >> 1;
  if ((uVar12 == 0) || ((bVar1 & 1) == 0)) {
    bVar2 = *(byte *)((long)param_2 + 0xfc) >> 1;
    if ((uVar12 == 0) || ((bVar2 & 1) == 0)) {
      if (((bVar2 & 1) == 0 && (bVar1 & 1) == 0) && (DAT_013e5a70 == '\0')) {
        iVar7 = FUN_007af630(param_1,param_2,0,param_3);
        if (iVar7 != 0) {
          return 0 < iVar7;
        }
      }
      else {
        if ((*(byte *)((long)param_1 + 0x104) >> 1 & 1) == 0) {
          FUN_00ae1a9c(param_1);
        }
        iVar7 = *(int *)((long)param_1 + 0x10c);
        if ((*(byte *)((long)param_2 + 0x104) >> 1 & 1) == 0) {
          FUN_00ae1a9c(param_2);
        }
        if (iVar7 != *(int *)((long)param_2 + 0x10c)) {
          if ((*(byte *)((long)param_1 + 0x104) >> 1 & 1) == 0) {
            FUN_00ae1a9c(param_1);
          }
          uVar5 = *(uint *)((long)param_1 + 0x10c);
          if ((*(byte *)((long)param_2 + 0x104) >> 1 & 1) == 0) {
            FUN_00ae1a9c(param_2);
          }
          return *(uint *)((long)param_2 + 0x10c) < uVar5;
        }
        if ((*(byte *)((long)param_1 + 0x104) & 1) == 0) {
          FUN_00ae18d8(param_1);
        }
        lVar10 = param_1[0x21];
        if ((*(byte *)((long)param_2 + 0x104) & 1) == 0) {
          FUN_00ae18d8(param_2);
        }
        if ((int)lVar10 != (int)param_2[0x21]) {
          if ((*(byte *)((long)param_1 + 0x104) & 1) == 0) {
            FUN_00ae18d8(param_1);
          }
          uVar5 = *(uint *)(param_1 + 0x21);
          if ((*(byte *)((long)param_2 + 0x104) & 1) == 0) {
            FUN_00ae18d8(param_2);
          }
          bVar4 = *(uint *)(param_2 + 0x21) <= uVar5;
          goto LAB_007afb20;
        }
      }
    }
  }
  return *(uint *)((long)param_2 + 0xdc) < *(uint *)((long)param_1 + 0xdc);
}

