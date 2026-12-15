// 功能：功能未能确认；根据 sVar4 分派处理分支。
// rea decompile_all
// name: FUN_00b1b644
// address: 0xb1b644
// body: available
// range: 0xb1b644-0xb1bb27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00b1b644(undefined8 *param_1,char param_2,long param_3)

{
  ulong *puVar1;
  undefined8 *puVar2;
  ushort uVar3;
  short sVar4;
  char cVar5;
  undefined1 uVar6;
  uint uVar7;
  ulong *puVar8;
  int iVar9;
  short *psVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long lVar14;
  code *pcVar15;
  long *plVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  uVar19 = *(uint *)((long)param_1 + 0x34);
  if (*(uint *)((long)param_1 + 0x34) == 0) {
    if (DAT_013ee358 == 0) {
      lVar14 = *(long *)param_1[5];
      cVar5 = FUN_00e78644(lVar14 + 0x70,0x22);
      if ((cVar5 == '\0') && (cVar5 = FUN_00e78644(lVar14 + 0x70,0x11), cVar5 == '\0')) {
        uVar19 = *(uint *)((long)param_1 + 0x34);
        if (uVar19 == 0) goto LAB_00b1b680;
      }
      else {
        uVar19 = 1;
      }
    }
    else {
LAB_00b1b680:
      uVar19 = DAT_013ee3e8;
    }
  }
  local_90 = auStack_80;
  local_a0 = 0;
  local_98 = 0;
  local_84 = 4;
  local_88 = 0;
  pcVar15 = *(code **)(*(long *)*param_1 + 0xe8);
  if (((pcVar15 == (code *)&LAB_00661620) ||
      (cVar5 = (*pcVar15)((long *)*param_1,param_3,&local_a0,&local_98,&local_90,0), cVar5 != '\0'))
     && (cVar5 = FUN_00a28aa4(param_3), cVar5 != '\0')) {
LAB_00b1b6d4:
    uVar6 = 0;
LAB_00b1b6d8:
    if (local_90 != auStack_80) {
      free(local_90);
    }
    return uVar6;
  }
  puVar1 = (ulong *)(param_3 + 0x18);
  uVar17 = 0;
  puVar8 = (ulong *)(*(ulong *)(param_3 + 0x18) & 0xfffffffffffffff8);
  if (puVar1 == puVar8) goto LAB_00b1b790;
  if (puVar8 == (ulong *)0x0) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1000,0xb1ba08);
    (*pcVar15)();
  }
  uVar12 = *puVar8;
  if (((uint)uVar12 >> 2 & 1) == 0) {
    uVar3 = *(ushort *)((long)puVar8 + 0x36);
    if ((uVar3 >> 2 & 1) != 0) {
      while( true ) {
        puVar8 = (ulong *)(uVar12 & 0xfffffffffffffff8);
        uVar3 = *(ushort *)((long)puVar8 + 0x36);
        if ((uVar3 >> 2 & 1) == 0) break;
        uVar12 = *puVar8;
      }
    }
    if ((uVar3 & 0xc) == 0) goto LAB_00b1b778;
LAB_00b1ba48:
    uVar17 = FUN_00a59d64(puVar8,0x200,1);
    uVar17 = uVar17 & 0xff;
  }
  else {
    if (((*(ushort *)((long)puVar8 + 0x36) & 0xc) != 0) &&
       ((*(ushort *)((long)puVar8 + 0x36) & 4) == 0)) goto LAB_00b1ba48;
LAB_00b1b778:
    uVar17 = (uint)(*(ulong *)(puVar8[3] + 8) >> 9) & 1;
  }
  if ((uVar17 != 0) && (*(char *)(param_1 + 6) != '\0')) {
    uVar19 = DAT_013ee330;
  }
LAB_00b1b790:
  puVar8 = *(ulong **)(param_3 + 0x20);
  uVar18 = 0;
joined_r0x00b1b7a4:
  if (puVar1 != puVar8) {
    do {
      if (((*(ushort *)((long)puVar8 + 0x36) & 0xc) == 0) ||
         ((*(ushort *)((long)puVar8 + 0x36) & 4) != 0)) {
        if ((*(ulong *)(puVar8[3] + 8) >> 0x14 & 1) != 0) goto LAB_00b1b7cc;
LAB_00b1b93c:
        psVar10 = (short *)puVar8[3];
        if (*psVar10 != 1) goto LAB_00b1b810;
        if (((uint)*(undefined8 *)(puVar8[5] + 0x30) >> 5 & 1) != 0) goto LAB_00b1b6d4;
        uVar3 = *(ushort *)((long)puVar8 + 0x36);
        if ((uVar3 & 0xc) != 0) goto LAB_00b1b81c;
LAB_00b1b964:
        uVar7 = (uint)((ulong)*(undefined8 *)(psVar10 + 4) >> 0x21) & 1;
      }
      else {
        cVar5 = FUN_00a59d64(puVar8,0x100000,1);
        if (cVar5 == '\0') goto LAB_00b1b93c;
LAB_00b1b7cc:
        uVar7 = *(uint *)(*(long *)(*(long *)(param_3 + 0x38) + 8) + 0x1d4);
        if ((((uVar7 & 0xfffffffb) == 3 || uVar7 - 0x1b < 2) || (uVar7 == 0xb)) ||
           (psVar10 = (short *)puVar8[3], *psVar10 != 2)) goto LAB_00b1b6d4;
LAB_00b1b810:
        uVar3 = *(ushort *)((long)puVar8 + 0x36);
        if ((uVar3 & 0xc) == 0) goto LAB_00b1b964;
LAB_00b1b81c:
        if ((uVar3 & 4) != 0) goto LAB_00b1b964;
        uVar7 = FUN_00a59d64(puVar8,0x200000000,1);
        uVar7 = uVar7 & 0xff;
      }
      if (uVar7 != 0) goto LAB_00b1b6d4;
      if (*(char *)(param_1 + 6) != '\0') {
        if (((*(ushort *)((long)puVar8 + 0x36) & 0xc) == 0) ||
           ((*(ushort *)((long)puVar8 + 0x36) & 4) != 0)) {
          uVar12 = puVar8[3];
          if (((uint)*(undefined8 *)(uVar12 + 8) >> 3 & 1) != 0) goto LAB_00b1b6d4;
LAB_00b1b9e8:
          if ((*(ulong *)(uVar12 + 8) >> 5 & 1) != 0) goto LAB_00b1b6d4;
        }
        else {
          cVar5 = FUN_00a59d64(puVar8,8,1);
          if (cVar5 != '\0') goto LAB_00b1b6d4;
          if (*(char *)(param_1 + 6) != '\0') {
            if (((*(ushort *)((long)puVar8 + 0x36) & 0xc) == 0) ||
               ((*(ushort *)((long)puVar8 + 0x36) & 4) != 0)) {
              uVar12 = puVar8[3];
              goto LAB_00b1b9e8;
            }
            cVar5 = FUN_00a59d64(puVar8,0x20,1);
            if (cVar5 != '\0') goto LAB_00b1b6d4;
          }
        }
      }
      sVar4 = *(short *)puVar8[3];
      if ((sVar4 != 0) && (sVar4 != 0x2d)) {
        switch(sVar4) {
        case 2:
        case 3:
        case 4:
        case 6:
        case 9:
        case 0xc:
        case 0xd:
        case 0x11:
        case 0x12:
          break;
        default:
          uVar18 = uVar18 + 1;
        }
      }
      if (uVar19 < uVar18) goto LAB_00b1b6d4;
      if (((uint)*puVar8 >> 2 & 1) != 0) goto code_r0x00b1b88c;
      while ((*(ushort *)((long)puVar8 + 0x36) >> 3 & 1) != 0) {
        puVar8 = (ulong *)puVar8[1];
      }
      puVar8 = (ulong *)puVar8[1];
      if (puVar1 == puVar8) break;
    } while( true );
  }
  for (plVar16 = *(long **)(param_3 + 0x58); plVar16 != *(long **)(param_3 + 0x60);
      plVar16 = plVar16 + 1) {
    puVar2 = (undefined8 *)(*plVar16 + 0x18);
    puVar13 = *(undefined8 **)(*plVar16 + 0x20);
joined_r0x00b1b8b8:
    if (puVar13 != puVar2) {
      do {
        if ((*(short *)puVar13[3] != 0) && (*(short *)puVar13[3] != 0x2d)) break;
        lVar14 = puVar13[5];
        if (*(uint *)(puVar13 + 6) == 1) {
LAB_00b1bad4:
          lVar11 = 0;
        }
        else if (param_3 == *(long *)(lVar14 + 0x50)) {
          lVar11 = 0x20;
        }
        else {
          uVar12 = 1;
          do {
            iVar9 = (int)uVar12;
            uVar19 = iVar9 + 2;
            uVar12 = (ulong)uVar19;
            if (*(uint *)(puVar13 + 6) == uVar19) goto LAB_00b1bad4;
          } while (param_3 != *(long *)(lVar14 + (ulong)(iVar9 + 3) * 0x20 + 0x10));
          lVar11 = uVar12 << 5;
        }
        if ((*(uint *)(lVar14 + lVar11) >> 8 & 0xfff) != 0) goto LAB_00b1b6d4;
        if (((uint)*puVar13 >> 2 & 1) == 0) goto LAB_00b1bb00;
        puVar13 = (undefined8 *)puVar13[1];
        if (puVar13 == puVar2) break;
      } while( true );
    }
  }
  uVar6 = 1;
  if (((uVar17 == 0) && (param_2 == '\0')) && (*(char *)(param_1 + 6) != '\0')) {
    uVar6 = FUN_00b1b4e0(param_1,param_3);
  }
  goto LAB_00b1b6d8;
code_r0x00b1b88c:
  puVar8 = (ulong *)puVar8[1];
  goto joined_r0x00b1b7a4;
LAB_00b1bb00:
  while ((*(ushort *)((long)puVar13 + 0x36) >> 3 & 1) != 0) {
    puVar13 = (undefined8 *)puVar13[1];
  }
  puVar13 = (undefined8 *)puVar13[1];
  goto joined_r0x00b1b8b8;
}

