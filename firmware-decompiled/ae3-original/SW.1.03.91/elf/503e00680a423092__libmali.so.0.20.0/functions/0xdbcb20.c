// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00dbcb20
// address: 0xdbcb20
// body: available
// range: 0xdbcb20-0xdbcedf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00dbcb20(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  bool bVar1;
  uint uVar2;
  long *plVar3;
  ulong *puVar4;
  ulong *puVar5;
  char extraout_w1;
  char cVar6;
  long *plVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 local_10;
  uint local_8;
  
  puVar11 = param_2 + 3;
  local_8 = FUN_00e9f49c(*param_2,*param_3);
  *(uint *)((long)param_2 + 0x14) = local_8;
  if (local_8 < 0x41) {
    local_10 = 0;
  }
  else {
    FUN_00fd8a88(&local_10,0,0);
  }
  if ((0x40 < *(uint *)(param_2 + 4)) && ((void *)param_2[3] != (void *)0x0)) {
    operator_delete__((void *)param_2[3]);
  }
  param_2[3] = local_10;
  *(uint *)(param_2 + 4) = local_8;
  plVar3 = (long *)FUN_00f0cba0(param_3);
  uVar2 = (uint)*(byte *)(plVar3 + 2);
  if (*(byte *)(plVar3 + 2) < 0x18) {
switchD_00dbce8c_default:
    if (uVar2 == 0x11) {
      FUN_00dbb9f0(param_1,param_2,plVar3);
      return param_1;
    }
    if (uVar2 == 0xf) {
      if ((*(char *)((long)param_2 + 0x12) != '\0') || (*(uint *)(*plVar3 + 8) >> 8 != 0))
      goto LAB_00dbcc64;
LAB_00dbcd80:
      uVar2 = *(uint *)(puVar11 + 1);
      *(uint *)(param_1 + 1) = uVar2;
      if (uVar2 < 0x41) {
        *param_1 = param_2[3];
      }
      else {
        FUN_00fd8bd8(param_1,puVar11);
      }
      uVar2 = *(uint *)(puVar11 + 1);
      *(uint *)(param_1 + 3) = uVar2;
      if (uVar2 < 0x41) {
        param_1[2] = param_2[3];
        return param_1;
      }
      FUN_00fd8bd8(param_1 + 2,puVar11);
      return param_1;
    }
    if (uVar2 == 1) {
      FUN_00dbd218(param_1,param_2,plVar3);
      return param_1;
    }
    if (uVar2 == 3) {
      FUN_00dbc4d0(param_1,param_2,plVar3);
      return param_1;
    }
    if (uVar2 == 9) goto LAB_00dbcd80;
    if (uVar2 != 5) {
LAB_00dbcc64:
      *(undefined4 *)(param_1 + 1) = 1;
      *param_1 = 0;
      *(undefined4 *)(param_1 + 3) = 1;
      param_1[2] = 0;
      return param_1;
    }
    if (*(short *)((long)plVar3 + 0x12) == 0x2f) goto switchD_00dbce8c_caseD_0;
    if (*(short *)((long)plVar3 + 0x12) != 0x21) goto LAB_00dbcc64;
    goto LAB_00dbcc98;
  }
  puVar4 = (ulong *)param_2[5];
  puVar11 = param_2 + 5;
  if (puVar4 == (ulong *)param_2[6]) {
    uVar2 = *(uint *)((long)param_2 + 0x3c);
    puVar9 = puVar4 + uVar2;
    if (puVar4 == puVar9) {
LAB_00dbce08:
      if (*(uint *)(param_2 + 7) <= uVar2) goto LAB_00dbcbbc;
      *(uint *)((long)param_2 + 0x3c) = uVar2 + 1;
      *puVar9 = (ulong)plVar3;
      cVar6 = '\x01';
      lVar10 = param_2[5];
      puVar5 = (ulong *)(lVar10 + (ulong)(*(int *)((long)param_2 + 0x3c) - 1) * 8);
      goto LAB_00dbcbd0;
    }
    puVar5 = (ulong *)0x0;
    plVar7 = (long *)*puVar4;
    while (plVar3 != plVar7) {
      if (plVar7 == (long *)0xfffffffffffffffe) {
        puVar5 = puVar4;
      }
      puVar4 = puVar4 + 1;
      if (puVar9 == puVar4) {
        if (puVar5 == (ulong *)0x0) goto LAB_00dbce08;
        *puVar5 = (ulong)plVar3;
        cVar6 = '\x01';
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
        lVar10 = param_2[5];
        goto LAB_00dbcbd0;
      }
      plVar7 = (long *)*puVar4;
    }
    cVar6 = '\0';
  }
  else {
LAB_00dbcbbc:
    puVar5 = (ulong *)FUN_00ffdf30(puVar11,plVar3);
    lVar10 = param_2[5];
    cVar6 = extraout_w1;
LAB_00dbcbd0:
    puVar4 = puVar5;
    if (param_2[6] == lVar10) {
      puVar9 = (ulong *)(lVar10 + (ulong)*(uint *)((long)param_2 + 0x3c) * 8);
    }
    else {
      puVar9 = (ulong *)(param_2[6] + (ulong)*(uint *)(param_2 + 7) * 8);
    }
  }
  if (puVar9 != puVar4) {
    uVar8 = *puVar4;
    while ((uVar8 + 2 < 2 && (puVar4 = puVar4 + 1, puVar4 != puVar9))) {
      uVar8 = *puVar4;
    }
  }
  if (cVar6 == '\0') goto LAB_00dbcc64;
  uVar2 = (uint)*(byte *)(plVar3 + 2);
  if (*(byte *)(plVar3 + 2) < 0x18) {
    if (uVar2 == 5) goto LAB_00dbcc98;
LAB_00dbcc14:
    uVar2 = uVar2 - 0x19;
    switch(uVar2) {
    case 4:
      FUN_00dbbf7c(param_1,param_2,(ulong)plVar3 & 0xfffffffffffffffb);
      break;
    case 0x1d:
      FUN_00dbb1e0(param_1,param_2,plVar3);
      break;
    case 0x1e:
      do {
        cVar6 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(0x13bc618,0x10);
        if (bVar1) {
          cVar6 = ExclusiveMonitorsStatus();
          DAT_013bc618 = DAT_013bc618 + 1;
        }
      } while (cVar6 != '\0');
      if (DAT_013bc61c == '\0') {
        FUN_01002ae4();
      }
    case 0:
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
switchD_00dbce8c_caseD_0:
      FUN_00dba5d8(param_1);
      break;
    case 0x36:
      FUN_00dbca78(param_1,param_2,plVar3);
      break;
    case 0x37:
      FUN_00dbd280(param_1,param_2,plVar3);
      break;
    default:
      goto switchD_00dbce8c_default;
    }
  }
  else {
    if (uVar2 != 0x39) goto LAB_00dbcc14;
LAB_00dbcc98:
    FUN_00dbd044(param_1,param_2,plVar3);
  }
  return param_1;
}

