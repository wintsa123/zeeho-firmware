// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00281040
// address: 0x281040
// body: available
// range: 0x281040-0x281343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00281040(long param_1,uint param_2,long param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  undefined4 *puVar13;
  undefined1 local_14;
  long local_8;
  
  uVar10 = 1;
  iVar3 = *param_4;
  if (iVar3 == 2) {
    uVar10 = param_4[1];
  }
  lVar12 = *(long *)(param_1 + 0x208);
  puVar13 = (undefined4 *)(param_1 + 0x148);
  if ((((((param_2 & 0xfffffffd) != 1) && (puVar13 = (undefined4 *)(param_1 + 0x198), param_2 != 2))
       && (puVar13 = (undefined4 *)(param_1 + 8), param_2 != 4)) &&
      ((puVar13 = (undefined4 *)(param_1 + 0x58), param_2 != 8 &&
       (puVar13 = (undefined4 *)(param_1 + 0xa8), param_2 != 0x10)))) &&
     (puVar13 = (undefined4 *)(param_1 + 0xf8), param_2 != 0x20)) {
    puVar13 = (undefined4 *)0x0;
  }
  bVar6 = param_3 == 0;
  if ((bVar6) || (iVar3 != 1)) {
    uVar11 = 1;
    uVar9 = 1;
  }
  else {
    uVar10 = (uint)*(ushort *)(param_3 + 0x5a2);
    bVar4 = *(byte *)(param_3 + 0x5a1);
    uVar9 = (uint)bVar4;
    uVar11 = (uint)bVar4 * param_4[4];
    if ((uint)*(ushort *)(param_3 + 0x5a2) * (uint)*(byte *)(param_3 + 0x5a0) * (uint)bVar4 <=
        uVar11) {
      return 2;
    }
    lVar8 = *(long *)(*(long *)(param_3 + 0x5b0) + (ulong)uVar11 * 8);
    if (lVar8 == 0) {
      return 2;
    }
    uVar11 = (uint)*(ushort *)(lVar8 + 0x26);
  }
  if ((!bVar6) && (iVar3 - 1U < 2)) {
    switch(*(undefined4 *)(param_3 + 0x38)) {
    case 1:
    case 3:
    case 4:
    case 6:
    case 7:
      local_14 = 1;
      goto LAB_00281144;
    }
  }
  local_14 = 0;
LAB_00281144:
  if ((!bVar6) && (*(char *)((long)param_4 + 0x1d) != '\0')) {
    if ((param_3 == *(long *)(puVar13 + 4)) && (param_4[4] == (uint)*(byte *)(puVar13 + 6))) {
      uVar2 = uVar10 * uVar9;
      if (uVar10 * uVar9 < uVar11) {
        uVar2 = uVar11;
      }
      if ((((uVar2 == puVar13[10]) && (param_4[2] == (uint)*(byte *)((long)puVar13 + 0x19))) &&
          (param_4[3] == puVar13[7])) &&
         ((param_4[6] == puVar13[8] && (param_4[5] == (uint)*(byte *)(puVar13 + 9))))) {
        return 0;
      }
    }
  }
  uVar7 = FUN_002f12e0(param_1,1,0);
  if ((int)uVar7 == 0) {
    FUN_0027d060(param_1,puVar13,0);
    *(undefined1 *)(param_1 + 0x220) = 1;
    *(uint *)(param_1 + 0x1e8) = *(uint *)(param_1 + 0x1e8) & (param_2 ^ 0xffffffff);
    if (bVar6) {
      FUN_0027cee0(param_1,puVar13,*puVar13,puVar13[1],0);
      uVar7 = 0;
    }
    else {
      local_8 = 0;
      uVar7 = FUN_002d3a60(&local_8,param_3,param_4[4],param_4[2],param_4[6]);
      if (((int)uVar7 == 0) &&
         ((local_8 == 0 ||
          (uVar7 = FUN_0027e1c0(lVar12 + 0xcb8,local_8 + 0x40,param_1,puVar13), (int)uVar7 == 0))))
      {
        *(uint *)(param_1 + 0x1e8) = *(uint *)(param_1 + 0x1e8) | param_2;
        puVar13[2] = 1;
        *(long *)(puVar13 + 4) = param_3;
        uVar2 = uVar10 * uVar9;
        if (uVar10 * uVar9 < uVar11) {
          uVar2 = uVar11;
        }
        piVar1 = (int *)(param_3 + 8);
        *(char *)((long)puVar13 + 0x19) = (char)param_4[2];
        *(char *)(puVar13 + 6) = (char)param_4[4];
        puVar13[7] = param_4[3];
        puVar13[8] = param_4[6];
        *(char *)(puVar13 + 9) = (char)param_4[5];
        puVar13[10] = uVar2;
        *(undefined1 *)(puVar13 + 0xc) = local_14;
        *(bool *)((long)puVar13 + 0x31) = param_4[5] != 0;
        if (*param_4 != 2) {
          uVar2 = 0;
        }
        puVar13[0xb] = uVar2;
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = *piVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        uVar7 = 0;
      }
    }
  }
  return uVar7;
}

