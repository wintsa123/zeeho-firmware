// 功能：功能未能确认；函数体调用了 FUN_00c11a44、FUN_00e9a8b0。
// rea decompile_all
// name: FUN_00c14810
// address: 0xc14810
// body: available
// range: 0xc14810-0xc14c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c14810(long param_1,undefined8 *param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char cVar11;
  long *plVar12;
  long *plVar13;
  uint uVar14;
  long lVar15;
  uint local_24;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  cVar11 = *(char *)(param_2 + 2);
  lVar7 = param_2[-6];
  lVar15 = param_2[-3];
  if (cVar11 == '&') {
    lVar7 = param_2[-3];
    lVar15 = param_2[-6];
  }
  bVar3 = 0x17 < *(byte *)(lVar7 + 0x10);
  uVar14 = (uint)*(byte *)(lVar7 + 0x10);
  bVar2 = bVar3 || uVar14 == 5;
  if (!bVar3 && uVar14 != 5) {
    return 0;
  }
  if (bVar3) {
    if (uVar14 == 0x3f) goto LAB_00c14a38;
LAB_00c14890:
    if (bVar3) {
      uVar14 = uVar14 - 0x18;
    }
    else {
      uVar14 = (uint)*(ushort *)(lVar7 + 0x12);
    }
    if (uVar14 != 0x26) {
      return 0;
    }
    if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
      puVar6 = (undefined8 *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      puVar6 = *(undefined8 **)(lVar7 + -8);
    }
    plVar13 = (long *)*puVar6;
    if (plVar13 == (long *)0x0) {
      return 0;
    }
    bVar1 = *(byte *)(lVar15 + 0x10);
    uVar14 = (uint)bVar1;
    bVar3 = 0x17 < bVar1;
    if (!bVar3 && bVar1 != 5) {
      local_24 = 0x26;
      bVar2 = false;
LAB_00c148e8:
      lVar7 = *(long *)(lVar7 + 8);
      goto LAB_00c148ec;
    }
    bVar2 = false;
    local_24 = 0x26;
LAB_00c14b58:
    if (bVar3) {
      uVar5 = uVar14 - 0x18;
    }
    else {
      uVar5 = (uint)*(ushort *)(lVar15 + 0x12);
    }
    if ((uVar5 != 0x26) || (plVar8 = (long *)FUN_00c11a44(lVar15), plVar8 == (long *)0x0)) {
      if (bVar3) {
        uVar5 = uVar14 - 0x18;
      }
      else {
        uVar5 = (uint)*(ushort *)(lVar15 + 0x12);
      }
      if (uVar5 == 0x27) {
        if ((*(byte *)(lVar15 + 0x17) >> 6 & 1) == 0) {
          puVar6 = (undefined8 *)(lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) * -0x18);
        }
        else {
          puVar6 = *(undefined8 **)(lVar15 + -8);
        }
        plVar8 = (long *)*puVar6;
        if (plVar8 != (long *)0x0) goto LAB_00c14b9c;
      }
      goto LAB_00c148e8;
    }
LAB_00c14b9c:
    if (*plVar13 != *plVar8) goto LAB_00c148e8;
    if (bVar3) {
      uVar5 = uVar14 - 0x18;
    }
    else {
      uVar5 = (uint)*(ushort *)(lVar15 + 0x12);
    }
    lVar7 = *(long *)(lVar7 + 8);
    if ((local_24 != uVar5) ||
       (((lVar7 == 0 || (*(long *)(lVar7 + 8) != 0)) &&
        ((*(long *)(lVar15 + 8) == 0 || (*(long *)(*(long *)(lVar15 + 8) + 8) != 0))))))
    goto LAB_00c148ec;
  }
  else {
    if (*(short *)(lVar7 + 0x12) != 0x27) goto LAB_00c14890;
LAB_00c14a38:
    if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
      puVar6 = (undefined8 *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      puVar6 = *(undefined8 **)(lVar7 + -8);
    }
    plVar13 = (long *)*puVar6;
    if (plVar13 == (long *)0x0) goto LAB_00c14890;
    bVar1 = *(byte *)(lVar15 + 0x10);
    uVar14 = (uint)bVar1;
    bVar3 = 0x17 < uVar14;
    if (bVar3 || bVar1 == 5) {
      local_24 = 0x27;
      bVar2 = true;
      uVar14 = (uint)bVar1;
      goto LAB_00c14b58;
    }
    local_24 = 0x27;
    lVar7 = *(long *)(lVar7 + 8);
LAB_00c148ec:
    if (lVar7 == 0) {
      return 0;
    }
    if (*(long *)(lVar7 + 8) != 0) {
      return 0;
    }
    if (0x10 < uVar14) {
      return 0;
    }
    plVar8 = (long *)FUN_00e9a8b0(lVar15,*plVar13,0);
    lVar7 = FUN_00e9acd4(local_24,plVar8,*param_2,0);
    if (lVar15 != lVar7) {
      return 0;
    }
    cVar11 = *(char *)(param_2 + 2);
  }
  plVar12 = plVar8;
  if (cVar11 != '&') {
    plVar12 = plVar13;
    if (cVar11 != '&') {
      uVar10 = *(undefined8 *)(param_1 + 0x28);
      uVar9 = *(undefined8 *)(param_1 + 0x40);
      if (cVar11 == '(') {
        if (bVar2) {
          iVar4 = FUN_00e55190(plVar13,plVar8,uVar9,uVar10,param_2,*(undefined8 *)(param_1 + 0x38),1
                              );
          bVar3 = iVar4 == 2;
        }
        else {
          iVar4 = FUN_00e4fdd8();
          bVar3 = iVar4 == 2;
        }
      }
      else if (bVar2) {
        iVar4 = FUN_00e54e90(plVar13,plVar8,uVar9,uVar10,param_2);
        bVar3 = iVar4 == 2;
      }
      else {
        iVar4 = FUN_00e50b2c(plVar13,plVar8,uVar9,uVar10,param_2,*(undefined8 *)(param_1 + 0x38),1);
        bVar3 = iVar4 == 2;
      }
      goto LAB_00c1497c;
    }
    plVar13 = plVar8;
  }
  plVar8 = plVar13;
  if (bVar2) {
    iVar4 = FUN_00e54fbc(plVar12,plVar8,*(undefined8 *)(param_1 + 0x40),
                         *(undefined8 *)(param_1 + 0x28),param_2,*(undefined8 *)(param_1 + 0x38));
  }
  else {
    iVar4 = FUN_00e50c9c();
  }
  bVar3 = iVar4 == 2;
LAB_00c1497c:
  if (!bVar3) {
    return 0;
  }
  local_18[0] = "narrow";
  local_8 = 3;
  local_7 = 1;
  lVar7 = FUN_00c13614(*(undefined8 *)(param_1 + 0x10),*(byte *)(param_2 + 2) - 0x18,plVar12,plVar8,
                       local_18,0);
  if ((byte)(*(char *)(lVar7 + 0x10) - 0x24U) < 0x12) {
    if (bVar2) {
      FUN_00ecdea4();
    }
    else {
      FUN_00ecde84(lVar7,1);
    }
  }
  local_8 = 1;
  local_7 = 1;
  uVar9 = FUN_00ed54bc(local_24,lVar7,*param_2,local_18,0);
  return uVar9;
}

