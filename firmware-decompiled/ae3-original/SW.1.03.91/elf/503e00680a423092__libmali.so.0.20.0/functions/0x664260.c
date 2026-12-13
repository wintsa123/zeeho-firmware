// 功能：功能未能确认；通过 *param_1 + 0x278 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00664260
// address: 0x664260
// body: available
// range: 0x664260-0x664687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00664260(long *param_1,long param_2,undefined8 *param_3,undefined8 *param_4,undefined8 param_5)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  ulong *puVar4;
  uint uVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  long lVar13;
  ulong *puVar14;
  
  puVar4 = (ulong *)FUN_00a24624(param_2);
  if (puVar4 == (ulong *)(param_2 + 0x18)) {
    if (*(long *)(param_2 + 0x58) == *(long *)(param_2 + 0x60)) {
      return 1;
    }
    return 0;
  }
  if (*(ushort *)puVar4[3] == 0x10) {
    return 1;
  }
  lVar8 = param_1[1] + (ulong)*(ushort *)puVar4[3] * 0x40;
  uVar5 = (uint)*(undefined8 *)(lVar8 + 8);
  if ((uVar5 >> 3 & 1) != 0) {
    return 1;
  }
  if ((uVar5 >> 5 & 1) != 0) {
    return 0;
  }
  if ((uVar5 >> 9 & 1) != 0) {
    return 1;
  }
  if (((uVar5 >> 8 & 1) == 0) && (*(long *)(param_2 + 0x58) != *(long *)(param_2 + 0x60))) {
    return 0;
  }
  if (puVar4 != *(ulong **)(param_2 + 0x20)) {
    puVar14 = (ulong *)(*puVar4 & 0xfffffffffffffff8);
    if ((puVar14 == (ulong *)0x0) || (((uint)*puVar14 >> 2 & 1) == 0)) {
      while ((*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) != 0) {
        puVar14 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
      }
    }
    cVar3 = (**(code **)(*param_1 + 0x278))(param_1,puVar14);
    if (cVar3 != '\0') {
      lVar13 = param_1[1] + (ulong)*(ushort *)puVar14[3] * 0x40;
      if (((uint)*(undefined8 *)(lVar13 + 8) >> 9 & 1) != 0) {
        return 1;
      }
      if (*(ulong **)(param_2 + 0x20) != puVar14) {
        puVar6 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
        if ((puVar6 == (ulong *)0x0) || (((uint)*puVar6 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar6 + 0x36) >> 2 & 1) != 0) {
            puVar6 = (ulong *)(*puVar6 & 0xfffffffffffffff8);
          }
        }
        cVar3 = (**(code **)(*param_1 + 0x278))(param_1);
        if (cVar3 != '\0') {
          return 1;
        }
      }
      if (((uint)*(undefined8 *)(lVar8 + 8) >> 6 & 1) == 0) {
        return 1;
      }
      uVar7 = *(ulong *)(lVar13 + 8);
      if (((uint)(uVar7 >> 8) & 1 & ((uint)(uVar7 >> 6) ^ 1)) == 0) {
        return 1;
      }
      if (((uint)uVar7 >> 9 & 1) != 0) {
        return 1;
      }
      pcVar12 = (char *)puVar4[5];
      lVar13 = (ulong)(uint)puVar4[6] * 0x20;
      lVar8 = lVar13 >> 7;
      if (lVar8 != 0) {
        if (*pcVar12 == '\x04') {
          pcVar9 = pcVar12;
        }
        else {
          pcVar9 = pcVar12 + 0x20;
          if ((pcVar12[0x20] != '\x04') && (pcVar9 = pcVar12 + 0x40, pcVar12[0x40] != '\x04')) {
            cVar3 = pcVar12[0x60];
            pcVar10 = pcVar12;
            pcVar9 = pcVar12 + 0x60;
            while (cVar3 != '\x04') {
              lVar8 = lVar8 + -1;
              pcVar11 = pcVar10 + 0x80;
              if (lVar8 == 0) goto LAB_006644bc;
              pcVar1 = pcVar10 + 0xe0;
              pcVar9 = pcVar11;
              if (((pcVar10[0x80] == '\x04') || (pcVar9 = pcVar10 + 0xa0, pcVar10[0xa0] == '\x04'))
                 || (pcVar9 = pcVar10 + 0xc0, pcVar10[0xc0] == '\x04')) break;
              cVar3 = pcVar10[0xe0];
              pcVar10 = pcVar11;
              pcVar9 = pcVar1;
            }
          }
        }
        goto LAB_006644e0;
      }
      pcVar11 = pcVar12;
LAB_006644bc:
      pcVar12 = pcVar12 + lVar13;
      lVar8 = (long)pcVar12 - (long)pcVar11 >> 5;
      if (lVar8 == 2) {
LAB_00664658:
        pcVar9 = pcVar11;
        if (*pcVar11 == '\x04') goto LAB_006644e0;
        pcVar11 = pcVar11 + 0x20;
      }
      else {
        if (lVar8 == 3) {
          pcVar9 = pcVar11;
          if (*pcVar11 == '\x04') goto LAB_006644e0;
          pcVar11 = pcVar11 + 0x20;
          goto LAB_00664658;
        }
        pcVar9 = pcVar12;
        if (lVar8 != 1) goto LAB_006644e0;
      }
      pcVar9 = pcVar12;
      if (*pcVar11 == '\x04') {
        pcVar9 = pcVar11;
      }
LAB_006644e0:
      *param_4 = *(undefined8 *)(pcVar9 + 0x10);
      FUN_00662be8(puVar14,param_3,param_5);
      return 0;
    }
    uVar5 = (uint)*(undefined8 *)(lVar8 + 8);
  }
  if ((uVar5 >> 6 & 1) == 0) {
    if (((uVar5 >> 9 & 1) == 0) && ((uVar5 >> 8 & 1) != 0)) {
      FUN_00662be8(puVar4,param_3,param_5);
      return 0;
    }
    return 1;
  }
  pcVar11 = (char *)puVar4[5];
  lVar13 = (ulong)(uint)puVar4[6] * 0x20;
  lVar8 = lVar13 >> 7;
  pcVar12 = pcVar11;
  if (lVar8 == 0) {
LAB_006645a4:
    pcVar9 = pcVar11 + lVar13;
    lVar8 = (long)pcVar9 - (long)pcVar12 >> 5;
    if (lVar8 == 2) {
LAB_0066460c:
      if (*pcVar12 == '\x04') goto LAB_006645dc;
      pcVar12 = pcVar12 + 0x20;
    }
    else {
      if (lVar8 == 3) {
        if (*pcVar12 == '\x04') goto LAB_006645dc;
        pcVar12 = pcVar12 + 0x20;
        goto LAB_0066460c;
      }
      if (lVar8 != 1) goto LAB_006645c8;
    }
    if (*pcVar12 == '\x04') {
      pcVar9 = pcVar12;
    }
  }
  else {
    if (*pcVar11 != '\x04') {
      pcVar9 = pcVar11 + 0x20;
      if (pcVar11[0x20] != '\x04') {
        pcVar10 = pcVar11 + 0x40;
        if (pcVar11[0x40] == '\x04') {
LAB_006645ec:
          pcVar9 = pcVar10;
        }
        else {
          pcVar1 = pcVar11 + 0x60;
          cVar3 = pcVar11[0x60];
          pcVar2 = pcVar11;
          while (cVar3 != '\x04') {
            lVar8 = lVar8 + -1;
            pcVar12 = pcVar2 + 0x80;
            pcVar9 = pcVar2 + 0xa0;
            pcVar10 = pcVar2 + 0xc0;
            if (lVar8 == 0) goto LAB_006645a4;
            pcVar1 = pcVar2 + 0xe0;
            if (pcVar2[0x80] == '\x04') goto LAB_006645dc;
            if (pcVar2[0xa0] == '\x04') goto LAB_006645c8;
            if (pcVar2[0xc0] == '\x04') goto LAB_006645ec;
            cVar3 = pcVar2[0xe0];
            pcVar2 = pcVar12;
          }
          pcVar9 = pcVar1;
        }
      }
      goto LAB_006645c8;
    }
LAB_006645dc:
    pcVar9 = pcVar12;
  }
LAB_006645c8:
  *param_3 = *(undefined8 *)(pcVar9 + 0x10);
  return 0;
}

