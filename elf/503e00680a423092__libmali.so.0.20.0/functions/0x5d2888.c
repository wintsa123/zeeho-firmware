// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_005d2888
// address: 0x5d2888
// body: available
// range: 0x5d2888-0x5d2bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005d2888(undefined8 param_1,long param_2,char param_3)

{
  byte *pbVar1;
  char *pcVar2;
  uint uVar3;
  ushort uVar4;
  bool bVar5;
  code *pcVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  ulong uVar11;
  ushort *unaff_x19;
  long lVar12;
  ushort *puVar13;
  long lVar14;
  ushort *puVar15;
  undefined2 local_60 [4];
  undefined8 local_58;
  undefined1 auStack_50 [16];
  ulong local_40;
  ushort local_38;
  undefined4 local_34;
  int local_30;
  ushort *local_28;
  undefined8 local_20;
  int local_18;
  undefined8 local_10;
  undefined1 local_8;
  
  if (param_3 == '\0') {
    puVar15 = (ushort *)(*(long *)(param_2 + 0x148) + 0x18);
    unaff_x19 = *(ushort **)(*(long *)(param_2 + 0x148) + 0x20);
    if (puVar15 == unaff_x19) {
      return;
    }
    while (iVar8 = FUN_006d1cd8(unaff_x19), 1 < (iVar8 + 0x13U & 0x1f)) {
      if (unaff_x19 == (ushort *)0x0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0x5d2b88);
        (*pcVar6)();
      }
      if (((uint)*(undefined8 *)unaff_x19 >> 2 & 1) == 0) {
        while ((unaff_x19[0x1b] >> 3 & 1) != 0) {
          unaff_x19 = *(ushort **)(unaff_x19 + 4);
        }
      }
      unaff_x19 = *(ushort **)(unaff_x19 + 4);
      if (puVar15 == unaff_x19) {
        return;
      }
    }
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  lVar12 = *(long *)(param_2 + 0x148);
  if (param_2 + 0x140 == lVar12) {
    return;
  }
  do {
    puVar15 = *(ushort **)(lVar12 + 0x20);
joined_r0x005d291c:
    if ((ushort *)(lVar12 + 0x18) != puVar15) {
      do {
        iVar8 = FUN_006d1cd8(puVar15);
        if ((1 < (iVar8 + 0x13U & 0x1f)) || ((puVar15 == unaff_x19 && (bVar5)))) {
LAB_005d2b04:
          if (puVar15 != (ushort *)0x0) {
            uVar9 = (uint)*(undefined8 *)puVar15;
            goto joined_r0x005d2ac8;
          }
        }
        else {
          lVar14 = 0x1fffffffe0;
          FUN_006d33e0(auStack_50,**(undefined2 **)(puVar15 + 0xc),0xf);
          puVar13 = *(ushort **)(puVar15 + 0xc);
          FUN_005cf2b0(local_60,auStack_50);
          uVar9 = (uint)local_20;
          local_20 = CONCAT44(6,uVar9 & 0xffff0000);
          local_18 = 1;
          uVar4 = puVar13[1];
          local_28 = puVar13;
          if ((uVar4 != 0) && ((byte)puVar13[2] != uVar4)) {
            local_20 = CONCAT62(local_20._2_6_,uVar4 - 1);
            if ((*puVar13 - 0x141 < 0x672) || (FUN_006d1fac(&local_28,0xf), local_18 == 0xf)) {
              lVar14 = (local_20 & 0xffff) << 5;
            }
          }
          local_58 = *(undefined8 *)(*(long *)(puVar15 + 0x14) + lVar14 + 0x10);
          sVar7 = FUN_006d74c4(&local_58,local_60[0]);
          if (sVar7 == 0x85) goto LAB_005d2b04;
          uVar11 = (ulong)*(uint *)(puVar15 + 0x18);
          pcVar10 = *(char **)(puVar15 + 0x14);
          pcVar2 = pcVar10 + uVar11 * 0x20;
          if (pcVar10 != pcVar2) {
            uVar9 = 0;
            do {
              while ((*pcVar10 == '\0' && (*(int *)(pcVar10 + 4) == 2))) {
                pbVar1 = (byte *)(pcVar10 + 3);
                pcVar10 = pcVar10 + 0x20;
                uVar3 = (uint)uVar11;
                if ((*pbVar1 & 3) == 3) {
                  uVar3 = uVar9;
                }
                uVar11 = (ulong)uVar3;
                uVar9 = uVar9 + 1;
                if (pcVar2 == pcVar10) goto LAB_005d2a4c;
              }
              pcVar10 = pcVar10 + 0x20;
              uVar9 = uVar9 + 1;
            } while (pcVar2 != pcVar10);
          }
LAB_005d2a4c:
          FUN_00a5ab64(puVar15,uVar11);
          local_8 = 0;
          local_18 = CONCAT31(local_18._1_3_,1);
          local_30 = 1;
          local_40 = *(ulong *)(puVar15 + 0xc);
          local_38 = 0;
          local_34 = 6;
          local_28 = puVar15;
          local_20 = local_40;
          FUN_005d06a8(&local_40,0xf);
          lVar14 = 0x1fffffffe0;
          if (local_30 == 0xf) {
            lVar14 = (ulong)local_38 << 5;
          }
          local_8 = 1;
          local_10 = *(undefined8 *)(*(long *)(puVar15 + 0x14) + lVar14 + 0x10);
          FUN_005d0850(&local_28);
          uVar9 = (uint)*(undefined8 *)puVar15;
joined_r0x005d2ac8:
          if ((uVar9 >> 2 & 1) != 0) goto LAB_005d2acc;
        }
        while ((puVar15[0x1b] >> 3 & 1) != 0) {
          puVar15 = *(ushort **)(puVar15 + 4);
        }
        puVar15 = *(ushort **)(puVar15 + 4);
        if ((ushort *)(lVar12 + 0x18) == puVar15) break;
      } while( true );
    }
    lVar12 = *(long *)(lVar12 + 8);
    if (param_2 + 0x140 == lVar12) {
      return;
    }
  } while( true );
LAB_005d2acc:
  puVar15 = *(ushort **)(puVar15 + 4);
  goto joined_r0x005d291c;
}

