// 功能：功能未能确认；可见对 operator_delete__、memchr 的调用。
// rea decompile_all
// name: FUN_00d26f84
// address: 0xd26f84
// body: available
// range: 0xd26f84-0xd2762b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00d26f84(long param_1,undefined8 *param_2,long *param_3)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  byte *pbVar9;
  ulong uVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  long local_58;
  byte *local_50;
  ulong local_48;
  void *local_40;
  uint local_38;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  puVar11 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
  lVar15 = puVar11[3];
  lVar17 = puVar11[6];
  uVar19 = *puVar11;
  if (*(char *)(lVar15 + 0x10) != '\r') {
    lVar15 = 0;
  }
  if (*(char *)(lVar17 + 0x10) != '\r') {
    return 0;
  }
  uVar14 = *(uint *)(lVar17 + 0x20);
  if (uVar14 < 0x41) {
    if (*(long *)(lVar17 + 0x18) == 0) goto LAB_00d27138;
  }
  else {
    uVar5 = FUN_00fd9f6c(lVar17 + 0x18);
    if (uVar14 == uVar5) goto LAB_00d27138;
  }
  local_50 = (byte *)0x0;
  local_48 = 0;
  cVar4 = FUN_00e42e98(uVar19,&local_50,0,0);
  pbVar12 = local_50;
  if (cVar4 == '\0') {
    return 0;
  }
  if (*(uint *)(lVar17 + 0x20) < 0x41) {
    uVar10 = *(ulong *)(lVar17 + 0x18);
    if (local_48 < *(ulong *)(lVar17 + 0x18)) {
      uVar10 = local_48;
    }
    local_48 = uVar10;
    if (uVar10 != 0) goto LAB_00d27074;
LAB_00d27180:
    if (lVar15 == 0) {
      return 0;
    }
    uVar14 = *(uint *)(lVar15 + 0x20);
    if (0x40 < uVar14) goto LAB_00d27084;
LAB_00d27194:
    uVar14 = (uint)((*(long *)(lVar15 + 0x18) << ((ulong)(0x40 - uVar14) & 0x3f)) >>
                   ((ulong)(0x40 - uVar14) & 0x3f));
  }
  else {
    uVar10 = **(ulong **)(lVar17 + 0x18);
    if (local_48 < **(ulong **)(lVar17 + 0x18)) {
      uVar10 = local_48;
    }
    local_48 = uVar10;
    if (uVar10 == 0) goto LAB_00d27180;
LAB_00d27074:
    if (lVar15 == 0) {
      cVar4 = FUN_00e41fdc(param_2);
      if (cVar4 != '\0') {
        uVar14 = (uint)*local_50;
        pbVar12 = local_50;
        if (local_50 != local_50 + local_48) {
          while (pbVar12 = pbVar12 + 1, pbVar12 != local_50 + local_48) {
            uVar5 = (uint)*pbVar12;
            if (*pbVar12 < uVar14) {
              uVar5 = uVar14;
            }
            uVar14 = uVar5;
          }
        }
        pbVar9 = *(byte **)(*(long *)(param_1 + 0x10) + 0x18);
        pbVar12 = pbVar9 + *(uint *)(*(long *)(param_1 + 0x10) + 0x20);
        if (pbVar9 != pbVar12) {
          bVar1 = *pbVar9;
          while ((uint)bVar1 < uVar14 + 1) {
            pbVar9 = pbVar9 + 1;
            if (pbVar9 == pbVar12) {
              return 0;
            }
            bVar1 = *pbVar9;
          }
          if (uVar14 < 7) {
            uVar14 = 7;
          }
          bVar2 = (byte)uVar14 | (byte)uVar14 >> 1;
          bVar2 = bVar2 | bVar2 >> 2;
          bVar2 = bVar2 | bVar2 >> 4;
          bVar1 = bVar2 + 1;
          local_38 = (uint)bVar1;
          cVar4 = bVar2 + 1;
          if (local_38 < 0x41) {
            local_40 = (void *)0x0;
            FUN_00620e88(&local_40);
          }
          else {
            FUN_00fd8a88(&local_40,0,0);
          }
          for (pbVar12 = local_50; pbVar12 != local_50 + local_48; pbVar12 = pbVar12 + 1) {
            while( true ) {
              uVar10 = 1L << (*pbVar12 & 0x3f);
              if (local_38 < 0x41) break;
              uVar13 = (ulong)(*pbVar12 >> 6);
              pbVar12 = pbVar12 + 1;
              *(ulong *)((long)local_40 + uVar13 * 8) =
                   *(ulong *)((long)local_40 + uVar13 * 8) | uVar10;
              if (pbVar12 == local_50 + local_48) goto LAB_00d272ec;
            }
            local_40 = (void *)((ulong)local_40 | uVar10);
          }
LAB_00d272ec:
          puVar11 = (undefined8 *)FUN_00e954ac(param_3[3],&local_40);
          uVar19 = *puVar11;
          local_8 = 1;
          local_7 = 1;
          puVar18 = (undefined8 *)
                    param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3];
          uVar14 = FUN_00f04d88(*puVar18);
          uVar5 = FUN_00f04d88(uVar19);
          if (uVar14 < uVar5) {
            puVar18 = (undefined8 *)FUN_003c55a0(param_3,0x26,puVar18,uVar19,local_18);
          }
          else if (uVar5 < uVar14) {
            puVar18 = (undefined8 *)FUN_003c55a0(param_3,0x25,puVar18,uVar19,local_18);
          }
          uVar19 = thunk_FUN_00f06fbc(param_3[3],cVar4);
          uVar19 = FUN_00e9566c(uVar19,0xff,0);
          local_8 = 1;
          local_7 = 1;
          lVar15 = FUN_003c32a0(param_3,puVar18,uVar19,local_18);
          uVar19 = thunk_FUN_00f06fbc(param_3[3],cVar4);
          uVar19 = FUN_00e9566c(uVar19,bVar1,0);
          local_18[0] = "memchr.bounds";
          local_8 = 3;
          local_7 = 1;
          uVar19 = FUN_003c3ec0(param_3,0x24,lVar15,uVar19,local_18);
          uVar7 = thunk_FUN_00f06fbc(param_3[3],cVar4);
          lVar17 = FUN_00e9566c(uVar7,1,0);
          local_20 = 1;
          local_1f = 1;
          if ((*(byte *)(lVar17 + 0x10) < 0x11) && (*(byte *)(lVar15 + 0x10) < 0x11)) {
            lVar15 = FUN_00e9b144(lVar17,lVar15,0,0);
          }
          else {
            local_8 = 1;
            local_7 = 1;
            lVar15 = FUN_00ed403c(0x18,lVar17,lVar15,local_18,0);
            plVar16 = (long *)param_3[2];
            if (param_3[1] != 0) {
              FUN_00e7cee0(param_3[1] + 0x28,lVar15);
              if (lVar15 == 0) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1000,0xd27618);
                _DAT_00000008 = plVar16;
                (*pcVar3)();
              }
              lVar17 = *plVar16;
              *(long **)(lVar15 + 0x20) = plVar16;
              *(long *)(lVar15 + 0x18) = lVar17;
              *(long *)(lVar17 + 8) = lVar15 + 0x18;
              *plVar16 = lVar15 + 0x18;
            }
            FUN_00f115ec(lVar15,local_30,1);
            lVar17 = *param_3;
            if (lVar17 != 0) {
              plVar16 = (long *)(lVar15 + 0x30);
              local_58 = lVar17;
              FUN_00ef4498(&local_58,lVar17,2);
              if (plVar16 == &local_58) {
                if (local_58 != 0) {
                  FUN_00ef1b74(plVar16);
                }
              }
              else {
                if (*(long *)(lVar15 + 0x30) != 0) {
                  FUN_00ef1b74(plVar16);
                }
                *(long *)(lVar15 + 0x30) = local_58;
                if (local_58 != 0) {
                  FUN_00ef4ba0(&local_58,local_58,plVar16);
                }
              }
            }
          }
          local_20 = 1;
          local_1f = 1;
          puVar11 = (undefined8 *)FUN_003c32a0(param_3,lVar15,puVar11,local_30);
          local_7 = 1;
          local_8 = 3;
          local_18[0] = "memchr.bits";
          uVar7 = FUN_00e98624(*puVar11);
          uVar7 = FUN_003c3ec0(param_3,0x21,puVar11,uVar7,local_18);
          local_30[0] = "memchr";
          local_1f = 1;
          local_20 = 3;
          uVar19 = FUN_003c32a0(param_3,uVar19,uVar7,local_30);
          local_8 = 1;
          local_7 = 1;
          uVar19 = FUN_003c55a0(param_3,0x2f,uVar19,*param_2,local_18);
          if (local_38 < 0x41) {
            return uVar19;
          }
          if (local_40 == (void *)0x0) {
            return uVar19;
          }
          operator_delete__(local_40);
          return uVar19;
        }
      }
      return 0;
    }
    uVar14 = *(uint *)(lVar15 + 0x20);
    if (uVar14 < 0x41) goto LAB_00d27194;
LAB_00d27084:
    uVar14 = (uint)**(undefined8 **)(lVar15 + 0x18);
  }
  if (((local_48 != 0) && (pvVar6 = memchr(local_50,uVar14 & 0xff,local_48), pvVar6 != (void *)0x0))
     && ((long)pvVar6 - (long)pbVar12 != -1)) {
    uVar7 = FUN_00f04f24(param_3[3]);
    uVar8 = FUN_00f04f48(param_3[3]);
    uVar8 = FUN_00e9566c(uVar8,(long)pvVar6 - (long)pbVar12,0);
    local_18[0] = "memchr";
    local_7 = 1;
    local_8 = 3;
    uVar19 = FUN_0075eeb8(param_3,uVar7,uVar19,uVar8,local_18);
    return uVar19;
  }
LAB_00d27138:
  uVar19 = FUN_00e98624(*param_2);
  return uVar19;
}

