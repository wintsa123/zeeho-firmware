// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c0607c
// address: 0xc0607c
// body: available
// range: 0xc0607c-0xc06a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_00c0607c(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  long **pplVar2;
  ushort uVar3;
  ulong uVar4;
  uint uVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  char *pcVar13;
  long *plVar14;
  undefined8 uVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  long *plVar19;
  byte bVar20;
  long lVar21;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  char *local_60;
  undefined8 uStack_58;
  byte local_50;
  undefined1 uStack_4f;
  undefined6 uStack_4e;
  undefined1 local_48 [16];
  undefined1 local_38;
  undefined1 local_37;
  char *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  plVar19 = (long *)param_2[-3];
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  FUN_00e40714(param_2,&local_78,0);
  lVar9 = *(long *)param_2[-3];
  if (*(char *)(lVar9 + 8) == '\x10') {
    lVar9 = **(long **)(lVar9 + 0x10);
  }
  uVar5 = *(uint *)(lVar9 + 8) >> 8;
  if (*(char *)((long)param_1 + 0x89) == '\0') {
    lVar9 = *param_2;
  }
  else {
    uVar11 = FUN_00f0e9b0(param_2);
    lVar9 = thunk_FUN_00f06fbc(uVar11,(int)param_1[0x10] << 3);
  }
  lVar10 = FUN_005c7e10(*param_1,lVar9);
  uVar18 = param_1[0x10];
  if (param_1[9] == 0) {
    if ((param_1[8] == 0) || (*(char *)(*param_2 + 8) != '\v')) {
      if (((param_1[0xe] != param_1[5]) || (param_1[0xf] != param_1[6])) ||
         ((cVar7 = FUN_00bfbf88(*param_1,param_1[7],lVar9), cVar7 == '\0' &&
          (((lVar10 + 7U >> 3 <= uVar18 || (*(char *)(param_1[7] + 8) != '\v')) ||
           (*(char *)(lVar9 + 8) != '\v')))))) {
        uVar11 = thunk_FUN_00f09308(lVar9,uVar5);
        plVar14 = (long *)FUN_00c01468(param_1,param_1 + 0x16,uVar11);
        uVar17 = (uint)(1 << (ulong)(*(ushort *)(param_1[4] + 0x12) & 0x1f)) >> 1;
        if (uVar17 == 0) {
          uVar17 = FUN_00ea1a00(*param_1,*(undefined8 *)(param_1[4] + 0x38));
        }
        uVar17 = uVar17 | (int)param_1[0xe] - (int)param_1[5];
        uVar17 = -uVar17 & uVar17;
        if ((lVar9 != 0) && (uVar8 = FUN_00ea1a00(*param_1,lVar9), uVar8 == uVar17)) {
          uVar17 = 0;
        }
        bVar20 = *(byte *)((long)param_2 + 0x12);
        local_48 = FUN_00f0c9c8(param_2);
        local_30 = local_48;
        local_20 = CONCAT62(local_20._2_6_,0x105);
        uVar11 = **(undefined8 **)(*plVar14 + 0x10);
        local_8 = 1;
        local_7 = 1;
        puVar12 = (undefined8 *)FUN_00f0bbf8(0x40,1);
        FUN_00ed2af8(puVar12,uVar11,plVar14,local_18,bVar20 & 1,0);
        FUN_00bfb708(param_1 + 0x1e,puVar12,&local_30,param_1[0x17],param_1[0x18]);
        FUN_003b8320(param_1 + 0x16,puVar12);
        FUN_00ed2b20(puVar12,uVar17);
        if (local_78 == 0) {
          cVar7 = FUN_00bf93e4(&local_78);
          if (cVar7 != '\0') goto LAB_00c0643c;
        }
        else {
LAB_00c0643c:
          FUN_00efc0bc(puVar12,&local_78);
        }
        uVar3 = *(ushort *)((long)param_2 + 0x12);
        if ((uVar3 & 1) == 0) {
          pcVar13 = (char *)*param_1;
          bVar20 = 1;
        }
        else {
          bVar20 = 1;
          *(char *)(puVar12 + 7) = (char)param_2[7];
          *(ushort *)((long)puVar12 + 0x12) =
               *(ushort *)((long)puVar12 + 0x12) & 0x7c7f | (uVar3 >> 7 & 7) << 7 |
               *(ushort *)((long)puVar12 + 0x12) & 0x8000;
          pcVar13 = (char *)*param_1;
        }
        goto LAB_00c0619c;
      }
      plVar14 = (long *)param_1[4];
      bVar20 = *(byte *)((long)param_2 + 0x12);
      uVar3 = *(ushort *)((long)plVar14 + 0x12);
      local_48 = FUN_00f0c9c8(param_2);
      local_20 = CONCAT62(local_20._2_6_,0x100);
      puVar1 = param_1 + 0x16;
      local_20 = CONCAT71(local_20._1_7_,5);
      uVar11 = **(undefined8 **)(*plVar14 + 0x10);
      local_8 = 1;
      local_7 = 1;
      local_30 = local_48;
      puVar12 = (undefined8 *)FUN_00f0bbf8(0x40,1);
      FUN_00ed2af8(puVar12,uVar11,plVar14,local_18,bVar20 & 1,0);
      FUN_00bfb708(param_1 + 0x1e,puVar12,&local_30,param_1[0x17],param_1[0x18]);
      FUN_003b8320(puVar1,puVar12);
      FUN_00ed2b20(puVar12,(uint)(1 << (ulong)(uVar3 & 0x1f)) >> 1);
      if (local_78 == 0) {
        cVar7 = FUN_00bf93e4(&local_78);
        if (cVar7 != '\0') goto LAB_00c065a8;
      }
      else {
LAB_00c065a8:
        FUN_00efc0bc(puVar12,&local_78);
      }
      uVar3 = *(ushort *)((long)param_2 + 0x12);
      if ((uVar3 & 1) != 0) {
        *(char *)(puVar12 + 7) = (char)param_2[7];
        *(ushort *)((long)puVar12 + 0x12) =
             *(ushort *)((long)puVar12 + 0x12) & 0x7c7f | (uVar3 >> 7 & 7) << 7 |
             *(ushort *)((long)puVar12 + 0x12) & 0x8000;
      }
      if ((param_2[6] != 0) || (*(short *)((long)param_2 + 0x12) < 0)) {
        lVar10 = FUN_00efc268(param_2,0xb);
        if (lVar10 != 0) {
          FUN_00cd23ac(param_2,lVar10,puVar12);
        }
      }
      lVar10 = param_1[7];
      if ((*(char *)(lVar10 + 8) != '\v') || (*(char *)(lVar9 + 8) != '\v')) {
        bVar20 = 0;
        uVar11 = FUN_00bfd134(*param_1,puVar1,puVar12,lVar9);
        cVar7 = *(char *)((long)param_1 + 0x89);
        goto joined_r0x00c0663c;
      }
      if (*(uint *)(lVar10 + 8) >> 8 < *(uint *)(lVar9 + 8) >> 8) {
        local_7 = 1;
        bVar20 = 0;
        local_8 = 3;
        local_18[0] = (long *)0x12a57e0;
        puVar12 = (undefined8 *)FUN_00bfcff0(puVar1,0x26,puVar12,lVar9,local_18);
        pcVar13 = (char *)*param_1;
        if (*pcVar13 == '\0') goto LAB_00c0619c;
        uStack_4f = 1;
        local_60 = "endian_shift";
        local_50 = 3;
        lVar10 = FUN_00e985c8(*puVar12,(*(uint *)(lVar9 + 8) >> 8) - (*(uint *)(lVar10 + 8) >> 8),0)
        ;
        if ((*(byte *)(puVar12 + 2) < 0x11) && (*(byte *)(lVar10 + 0x10) < 0x11)) {
          puVar12 = (undefined8 *)FUN_00e9b144(puVar12,lVar10,0,0);
        }
        else {
          local_38 = 1;
          local_37 = 1;
          puVar12 = (undefined8 *)FUN_00ed403c(0x18,puVar12,lVar10,local_48,0);
          lVar10 = param_1[0x17];
          plVar14 = (long *)param_1[0x18];
          if (local_50 < 2) {
            local_20 = CONCAT62(uStack_4e,CONCAT11(uStack_4f,local_50));
            local_30 = local_60;
            uStack_28 = uStack_58;
          }
          else {
            local_7 = 1;
            local_8 = 4;
            local_18[0] = param_1 + 0x1e;
            FUN_00711e40(&local_30,local_18,&local_60);
          }
          if (lVar10 != 0) {
            FUN_00e7cee0(lVar10 + 0x28,puVar12);
            if (puVar12 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0xc06a38);
              _DAT_00000008 = plVar14;
              (*pcVar6)();
            }
            lVar10 = *plVar14;
            puVar12[4] = plVar14;
            puVar12[3] = lVar10;
            *(undefined8 **)(lVar10 + 8) = puVar12 + 3;
            *plVar14 = (long)(puVar12 + 3);
          }
          FUN_00f115ec(puVar12,&local_30,1);
          plVar14 = (long *)param_1[0x16];
          if (plVar14 != (long *)0x0) {
            pplVar2 = (long **)(puVar12 + 6);
            local_18[0] = plVar14;
            FUN_00ef4498(local_18,plVar14,2);
            if (pplVar2 == local_18) {
              if (local_18[0] != (long *)0x0) {
                FUN_00ef1b74(local_18);
              }
            }
            else {
              if (puVar12[6] != 0) {
                FUN_00ef1b74(pplVar2);
              }
              puVar12[6] = local_18[0];
              if (local_18[0] != (long *)0x0) {
                FUN_00ef4ba0(local_18,local_18[0],pplVar2);
              }
            }
          }
        }
      }
    }
    else {
      puVar1 = param_1 + 0x16;
      uVar11 = FUN_00bfbb90(puVar1,param_1[4],
                            (uint)(1 << (ulong)(*(ushort *)(param_1[4] + 0x12) & 0x1f)) >> 1,"load")
      ;
      puVar12 = (undefined8 *)FUN_00bfd134(*param_1,puVar1,uVar11,param_1[8]);
      lVar21 = param_1[5];
      lVar10 = param_1[0xe];
      if ((lVar10 - lVar21 != 0) || ((ulong)param_1[0xf] < (ulong)param_1[6])) {
        uVar11 = FUN_00f0e9b0(param_2);
        uVar11 = thunk_FUN_00f06fbc(uVar11,(int)param_1[0x10] << 3);
        local_18[0] = (long *)0x12d4bd8;
        local_7 = 1;
        local_8 = 3;
        puVar12 = (undefined8 *)
                  FUN_00bfd338(*param_1,puVar1,puVar12,uVar11,lVar10 - lVar21,local_18);
      }
      if ((ulong)(param_1[0x10] * 8) < (ulong)(*(uint *)(*param_2 + 8) >> 8)) {
        local_8 = 1;
        local_7 = 1;
        bVar20 = 0;
        puVar12 = (undefined8 *)FUN_00bfcff0(puVar1,0x26,puVar12,*param_2,local_18);
        pcVar13 = (char *)*param_1;
        goto LAB_00c0619c;
      }
    }
    pcVar13 = (char *)*param_1;
    bVar20 = 0;
  }
  else {
    uVar16 = param_1[0xb];
    uVar18 = 0;
    if (uVar16 != 0) {
      uVar18 = (ulong)(param_1[0xf] - param_1[5]) / uVar16;
    }
    bVar20 = 0;
    uVar4 = 0;
    if (uVar16 != 0) {
      uVar4 = (ulong)(param_1[0xe] - param_1[5]) / uVar16;
    }
    uVar11 = FUN_00bfbb90(param_1 + 0x16,param_1[4],
                          (uint)(1 << (ulong)(*(ushort *)(param_1[4] + 0x12) & 0x1f)) >> 1,"load");
    local_7 = 1;
    local_18[0] = (long *)&DAT_012a57d8;
    local_8 = 3;
    puVar12 = (undefined8 *)
              FUN_00bfc750(param_1 + 0x16,uVar11,uVar4 & 0xffffffff,uVar18 & 0xffffffff,local_18);
    pcVar13 = (char *)*param_1;
  }
LAB_00c0619c:
  uVar11 = FUN_00bfd134(pcVar13,param_1 + 0x16,puVar12,lVar9);
  cVar7 = *(char *)((long)param_1 + 0x89);
joined_r0x00c0663c:
  if (cVar7 == '\0') {
    FUN_00f11284(param_2,uVar11);
  }
  else {
    if (param_2[4] == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = param_2[4] + -0x18;
    }
    FUN_007a2238(param_1 + 0x16,lVar9);
    thunk_FUN_00f09308(*param_2,uVar5);
    plVar14 = (long *)FUN_00e939c8();
    local_8 = 1;
    local_7 = 1;
    uVar15 = FUN_00f0bbf8(0x40,1);
    FUN_00ed2990(uVar15,**(undefined8 **)(*plVar14 + 0x10),plVar14,local_18,0);
    local_7 = 1;
    local_18[0] = (long *)0x12d3e20;
    local_8 = 3;
    uVar11 = FUN_00bfd4dc(*param_1,param_1 + 0x16,uVar15,uVar11,param_1[0xe] - param_1[0xc],local_18
                         );
    FUN_00f11284(param_2,uVar11);
    FUN_00f11284(uVar15,param_2);
    FUN_00f100ec(uVar15);
  }
  local_18[0] = param_2;
  FUN_00c05a28(param_1[2] + 0xc0,local_18);
  local_18[0] = plVar19;
  cVar7 = FUN_00cd1074(plVar19,0);
  if (cVar7 != '\0') {
    FUN_00c05a28(param_1[2] + 0xc0,local_18);
  }
  return (bVar20 | *(byte *)((long)param_2 + 0x12) & 1) ^ 1;
}

