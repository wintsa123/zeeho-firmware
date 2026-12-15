// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00b59884
// address: 0xb59884
// body: available
// range: 0xb59884-0xb5a1ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b59884(long param_1,long param_2)

{
  long *plVar1;
  bool bVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined8 uVar9;
  long *plVar10;
  void *pvVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  long *plVar15;
  size_t sVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulong uVar25;
  ulong uVar26;
  uint uVar27;
  long local_140;
  char *local_138;
  undefined8 local_130;
  undefined1 local_128;
  undefined1 local_127;
  long *local_120;
  uint local_118;
  uint local_114;
  long local_110 [16];
  undefined8 *local_90;
  uint local_88;
  uint local_84;
  undefined8 local_80 [16];
  
  lVar20 = *(long *)(param_2 + 0x50);
  local_118 = 0;
  local_114 = 0x10;
  local_88 = 0;
  local_84 = 0x10;
  local_120 = local_110;
  local_90 = local_80;
  if (lVar20 == param_2 + 0x48) {
LAB_00b59a10:
    uVar23 = 0;
    goto LAB_00b5992c;
  }
  do {
    if (lVar20 == 0) {
      lVar22 = 0;
    }
    else {
      lVar22 = lVar20 + -0x18;
    }
    pcVar8 = (char *)FUN_00e7d0bc(lVar22);
    if (pcVar8[0x10] == '\x1e') {
      local_138 = pcVar8;
      if (local_114 <= local_118) {
        FUN_00ffe354(&local_120,local_110,0,8);
      }
      local_120[local_118] = (long)local_138;
      local_118 = local_118 + 1;
    }
    local_138 = (char *)FUN_00e7df68(lVar22);
    if ((local_138 != (char *)0x0) && ((*(ushort *)(local_138 + 0x12) & 1) != 0)) {
      if (local_84 <= local_88) {
        FUN_00ffe354(&local_90,local_80,0,8);
      }
      local_90[local_88] = local_138;
      local_88 = local_88 + 1;
    }
    lVar20 = *(long *)(lVar20 + 8);
  } while (param_2 + 0x48 != lVar20);
  uVar23 = 0;
  if (local_118 == 0) goto LAB_00b5992c;
  FUN_00ec7548(param_2);
  iVar6 = FUN_00d89610();
  if ((6 < iVar6) && ((iVar6 < 0xb || (iVar6 == 0xc)))) goto LAB_00b59a10;
  uVar9 = FUN_00ec4f80(param_2);
  uVar3 = local_118;
  uVar7 = local_118 + 0x3f >> 6;
  sVar16 = (ulong)uVar7 << 3;
  plVar10 = malloc(sVar16);
  uVar27 = uVar3;
  if (plVar10 == (long *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
    uVar27 = local_118;
  }
  if (uVar7 != 0) {
    memset(plVar10,0,sVar16);
  }
  uVar25 = 0;
  plVar15 = local_120 + uVar27;
  for (plVar1 = local_120; plVar1 != plVar15; plVar1 = plVar1 + 1) {
    lVar20 = *plVar1;
    puVar17 = local_90 + local_88;
    for (puVar13 = local_90; puVar13 != puVar17; puVar13 = puVar13 + 1) {
      cVar5 = FUN_00d61448(*puVar13,lVar20,*(undefined8 *)(param_1 + 0x30),0);
      if (cVar5 != '\0') {
        uVar26 = uVar25 >> 6 & 0x3ffffff;
        plVar10[uVar26] = plVar10[uVar26] | 1L << ((uint)uVar25 & 0x3f);
        break;
      }
    }
    uVar25 = uVar25 + 1;
  }
  uVar7 = uVar3 >> 6;
  if (uVar7 == 0) {
LAB_00b59b44:
    if (((uVar3 & 0x3f) != 0) && (plVar10[uVar7] != (1L << (uVar3 & 0x3f)) + -1)) goto LAB_00b59e04;
    uVar25 = (ulong)local_118;
  }
  else {
    if (*plVar10 == -1) {
      plVar15 = plVar10;
      do {
        plVar15 = plVar15 + 1;
        if (plVar15 == plVar10 + (ulong)(uVar7 - 1) + 1) goto LAB_00b59b44;
      } while (*plVar15 == -1);
    }
LAB_00b59e04:
    puVar13 = *(undefined8 **)(param_1 + 8);
    if (*(code **)*puVar13 == (code *)&LAB_005ce910) {
      puVar17 = (undefined8 *)puVar13[1];
      if (puVar17 == (undefined8 *)puVar13[2]) {
LAB_00b59e64:
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xb59e70);
        (*pcVar4)();
      }
      if ((undefined *)*puVar17 != &DAT_013f8538) {
        do {
          puVar17 = puVar17 + 2;
          if ((undefined8 *)puVar13[2] == puVar17) goto LAB_00b59e64;
        } while ((undefined *)*puVar17 != &DAT_013f8538);
      }
      plVar15 = (long *)puVar17[1];
    }
    else {
      plVar15 = (long *)(**(code **)*puVar13)(puVar13,&DAT_013f8538);
    }
    uVar23 = (**(code **)(*plVar15 + 0x60))(plVar15,&DAT_013f8538);
    uVar23 = FUN_00e3bbdc(uVar23,param_2);
    uVar14 = FUN_00ec4f80(param_2);
    uVar26 = (ulong)local_118;
    if (uVar26 == 0) {
      uVar25 = 0;
    }
    else {
      lVar20 = 0;
      uVar25 = 0;
      uVar21 = 0;
      do {
        lVar22 = *(long *)((long)local_120 + lVar20);
        if (((ulong)plVar10[uVar21 >> 6 & 0x3ffffff] >> ((uint)uVar21 & 0x3f) & 1) == 0) {
          uVar19 = *(undefined8 *)(lVar22 + 0x28);
          uVar24 = FUN_00f0bbf8(0x38,0);
          FUN_00ed2550(uVar24,uVar14,lVar22);
          FUN_00ecdbac(lVar22);
          local_138 = (char *)0x1000000000001;
          local_130 = 0;
          FUN_00d17874(uVar19,uVar23,&local_138,0);
        }
        else {
          local_120[uVar25] = lVar22;
          uVar25 = uVar25 + 1;
        }
        uVar21 = uVar21 + 1;
        lVar20 = lVar20 + 8;
      } while (uVar26 != uVar21);
      uVar26 = (ulong)local_118;
      if (uVar26 <= uVar25) {
        if (uVar25 <= uVar26) goto LAB_00b59b6c;
        if (local_114 < uVar25) {
          FUN_00ffe354(&local_120,local_110,uVar25,8);
          uVar26 = (ulong)local_118;
        }
        for (plVar15 = local_120 + uVar26; plVar15 != local_120 + uVar25; plVar15 = plVar15 + 1) {
          if (plVar15 != (long *)0x0) {
            *plVar15 = 0;
          }
        }
      }
      local_118 = (uint)uVar25;
    }
  }
LAB_00b59b6c:
  uVar23 = 1;
  free(plVar10);
  if (uVar25 != 0) {
    if (*(long *)(param_1 + 0x28) == 0) {
      uVar23 = FUN_00f04e94(uVar9);
      local_138 = (char *)FUN_00f09ad4(uVar9,0);
      uVar23 = FUN_00f07558(uVar23,&local_138,1,0);
      uVar14 = *(undefined8 *)(param_2 + 0x28);
      pcVar8 = *(char **)(*(long *)(param_1 + 0x38) + 0x157c8);
      if (pcVar8 == (char *)0x0) {
        sVar16 = 0;
      }
      else {
        sVar16 = strlen(pcVar8);
      }
      uVar23 = FUN_00efd6bc(uVar14,pcVar8,sVar16,uVar23);
      *(undefined8 *)(param_1 + 0x28) = uVar23;
    }
    if (uVar25 == 1) {
      uVar23 = 1;
      uVar24 = *(undefined8 *)(*local_120 + 0x28);
      local_140 = FUN_00b59640(*local_120);
      plVar10 = *(long **)(param_1 + 0x28);
      local_128 = 1;
      local_127 = 1;
      lVar22 = *(long *)(*plVar10 + 0x18);
      lVar20 = FUN_00f0bbf8(0x48,2);
      FUN_00ecdab0(lVar20,**(undefined8 **)(lVar22 + 0x10),0x37,lVar20 + -0x30,2,uVar24);
      *(undefined8 *)(lVar20 + 0x38) = 0;
      FUN_00ed19b4(lVar20,lVar22,plVar10,&local_140,1,0,0,&local_138);
      *(ushort *)(lVar20 + 0x12) =
           *(ushort *)(lVar20 + 0x12) & 3 |
           (ushort)(*(int *)(*(long *)(param_1 + 0x38) + 0x16854) << 2) |
           *(ushort *)(lVar20 + 0x12) & 0x8000;
      uVar14 = FUN_00f0bbf8(0x38,0);
      FUN_00ed258c(uVar14,uVar9,uVar24);
    }
    else {
      local_127 = 1;
      local_138 = "unwind_resume";
      local_128 = 3;
      pvVar11 = operator_new(0x40);
      FUN_00e7e364(pvVar11,uVar9,&local_138,param_2,0);
      uVar23 = FUN_00f09ad4(uVar9,0);
      local_127 = 1;
      local_138 = "exn.obj";
      local_128 = 3;
      lVar20 = FUN_00f0bd04(0x40);
      FUN_00ecdab0(lVar20,uVar23,0x36,0,0,pvVar11);
      *(int *)(lVar20 + 0x38) = (int)uVar25;
      FUN_00f115ec(lVar20,&local_138,1);
      FUN_00f0b9ec(lVar20,*(undefined4 *)(lVar20 + 0x38),1);
      plVar15 = local_120 + local_118;
      for (plVar10 = local_120; plVar10 != plVar15; plVar10 = plVar10 + 1) {
        lVar22 = *plVar10;
        uVar14 = *(undefined8 *)(lVar22 + 0x28);
        uVar23 = FUN_00f0bbf8(0x38,1);
        FUN_00ed26a8(uVar23,pvVar11,uVar14);
        lVar22 = FUN_00b59640(lVar22);
        uVar7 = *(uint *)(lVar20 + 0x14) & 0xfffffff;
        if (uVar7 == *(uint *)(lVar20 + 0x38)) {
          FUN_00ed10c4(lVar20);
          uVar7 = *(uint *)(lVar20 + 0x14) & 0xfffffff;
        }
        uVar7 = uVar7 + 1 & 0xfffffff;
        *(uint *)(lVar20 + 0x14) = *(uint *)(lVar20 + 0x14) & 0xf0000000 | uVar7;
        if ((*(byte *)(lVar20 + 0x17) >> 6 & 1) == 0) {
          lVar12 = lVar20 + (ulong)uVar7 * -0x18;
        }
        else {
          lVar12 = *(long *)(lVar20 + -8);
        }
        lVar18 = (ulong)(uVar7 - 1) * 0x18;
        plVar1 = (long *)(lVar12 + lVar18);
        if (*(long *)(lVar12 + lVar18) != 0) {
          uVar25 = plVar1[2];
          *(long *)(uVar25 & 0xfffffffffffffffc) = plVar1[1];
          lVar12 = plVar1[1];
          if (lVar12 != 0) {
            *(ulong *)(lVar12 + 0x10) = *(ulong *)(lVar12 + 0x10) & 3 | uVar25 & 0xfffffffffffffffc;
          }
        }
        *plVar1 = lVar22;
        if (lVar22 != 0) {
          lVar12 = *(long *)(lVar22 + 8);
          plVar1[1] = lVar12;
          if (lVar12 != 0) {
            *(ulong *)(lVar12 + 0x10) = *(ulong *)(lVar12 + 0x10) & 3 | (ulong)(plVar1 + 1);
          }
          plVar1[2] = lVar22 + 8U | plVar1[2] & 3U;
          *(long **)(lVar22 + 8) = plVar1;
        }
        uVar25 = (ulong)*(uint *)(lVar20 + 0x14) & 0xfffffff;
        if ((*(byte *)(lVar20 + 0x17) >> 6 & 1) == 0) {
          lVar22 = lVar20 + uVar25 * -0x18;
        }
        else {
          lVar22 = *(long *)(lVar20 + -8);
        }
        *(undefined8 *)
         (lVar22 + (ulong)*(uint *)(lVar20 + 0x38) * 0x18 + 8 + (ulong)((int)uVar25 - 1) * 8) =
             uVar14;
        do {
          cVar5 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x13bb838,0x10);
          if (bVar2) {
            cVar5 = ExclusiveMonitorsStatus();
            DAT_013bb838 = DAT_013bb838 + 1;
          }
        } while (cVar5 != '\0');
        if (DAT_013bb83c == '\0') {
          FUN_01002ae4(&PTR_s_dwarfehprepare_013bb820);
        }
      }
      plVar10 = *(long **)(param_1 + 0x28);
      local_128 = 1;
      local_127 = 1;
      uVar23 = 1;
      lVar22 = *(long *)(*plVar10 + 0x18);
      local_140 = lVar20;
      lVar20 = FUN_00f0bbf8(0x48,2);
      FUN_00ecdab0(lVar20,**(undefined8 **)(lVar22 + 0x10),0x37,lVar20 + -0x30,2,pvVar11);
      *(undefined8 *)(lVar20 + 0x38) = 0;
      FUN_00ed19b4(lVar20,lVar22,plVar10,&local_140,1,0,0,&local_138);
      *(ushort *)(lVar20 + 0x12) =
           *(ushort *)(lVar20 + 0x12) & 3 |
           (ushort)(*(int *)(*(long *)(param_1 + 0x38) + 0x16854) << 2) |
           *(ushort *)(lVar20 + 0x12) & 0x8000;
      uVar14 = FUN_00f0bbf8(0x38,0);
      FUN_00ed258c(uVar14,uVar9,pvVar11);
    }
  }
LAB_00b5992c:
  if (local_90 != local_80) {
    free(local_90);
  }
  if (local_120 != local_110) {
    free(local_120);
  }
  return uVar23;
}

