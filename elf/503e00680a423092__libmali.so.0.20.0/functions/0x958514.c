// 功能：功能未能确认；可见对 LZCOUNT、strlen 的调用。
// rea decompile_all
// name: FUN_00958514
// address: 0x958514
// body: available
// range: 0x958514-0x958ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x958668 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00958514(long param_1,long *param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  long lVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  ulong *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  uint uVar14;
  long extraout_x1;
  ulong uVar15;
  code *pcVar16;
  long *plVar17;
  size_t sVar18;
  uint uVar19;
  undefined8 *puVar20;
  char *__s;
  char *__s_00;
  size_t sVar21;
  size_t sVar22;
  char *__s_01;
  char *__s_02;
  long local_c0;
  uint local_a0;
  undefined1 local_88 [16];
  undefined8 *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_60 [16];
  undefined1 local_50;
  undefined1 local_4f;
  char *local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  long local_18 [3];
  
  cVar4 = FUN_00babe08(*(undefined8 *)(param_1 + 0x70));
  if ((cVar4 != '\0') && ((*(byte *)((long)param_2 + 0x21) >> 2 & 7) != 0)) {
    return;
  }
  cVar4 = FUN_00ec8d54(param_2);
  if (cVar4 == '\0') {
    cVar4 = FUN_009583ac(param_1,param_2);
    if (cVar4 != '\0') {
      return;
    }
    uVar9 = FUN_00babe60(*(undefined8 *)(param_1 + 0x70),param_2);
    uVar6 = *(uint *)(param_1 + 0xd8);
    lVar12 = *(long *)(param_1 + 200);
    if (uVar6 != 0) {
      uVar15 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar6 - 1);
      lVar3 = uVar15 * 0x10;
      if (uVar9 == *(ulong *)(lVar12 + lVar3)) {
LAB_009586bc:
        if (lVar12 + lVar3 != lVar12 + (ulong)uVar6 * 0x10) {
          return;
        }
      }
      else if (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8) {
        iVar7 = 1;
        do {
          uVar14 = (int)uVar15 + iVar7;
          iVar7 = iVar7 + 1;
          uVar15 = (ulong)(uVar14 & uVar6 - 1);
          lVar3 = uVar15 * 0x10;
          if (uVar9 == *(ulong *)(lVar12 + lVar3)) goto LAB_009586bc;
        } while (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8);
      }
    }
    if (*(char *)(param_1 + 0x120) != '\0') {
      uVar10 = (**(code **)(**(long **)(param_1 + 0x88) + 0x70))(*(long **)(param_1 + 0x88));
      FUN_00e6dc0c(param_2,uVar10,0,param_2[5]);
      (**(code **)(**(long **)(param_1 + 0x88) + 0x70))(*(long **)(param_1 + 0x88));
      FUN_0094db38();
    }
  }
  puVar8 = (ulong *)FUN_00babe60(*(undefined8 *)(param_1 + 0x70),param_2);
  bVar2 = *(byte *)(param_2 + 4);
  bVar5 = FUN_00ec8d54(param_2);
  FUN_00952a08(param_1,puVar8,bVar2 >> 4 & 3,bVar5 ^ 1);
  cVar4 = FUN_00ec8d54(param_2);
  if (cVar4 != '\0') {
    return;
  }
  if (((byte)puVar8[1] >> 1 & 1) == 0) {
    uVar9 = *puVar8;
  }
  else {
    if ((*(byte *)((long)puVar8 + 9) & 0xc) == 8) {
      puVar8[3] = 0;
      *(byte *)((long)puVar8 + 9) = *(byte *)((long)puVar8 + 9) & 0xf3;
    }
    uVar9 = *puVar8 & 7;
    *puVar8 = uVar9;
    *(byte *)(puVar8 + 1) = (byte)puVar8[1] & 0xfd;
  }
  uVar9 = uVar9 & 0xfffffffffffffff8;
  if (uVar9 == 0) {
    bVar2 = *(byte *)((long)puVar8 + 9);
    if ((bVar2 & 0xc) == 8) {
      *(byte *)(puVar8 + 1) = (byte)puVar8[1] | 4;
      uVar9 = FUN_00f7ffc8(puVar8[3]);
      *puVar8 = uVar9 | *puVar8 & 7;
      goto LAB_009585e0;
    }
  }
  else {
LAB_009585e0:
    if (uVar9 != 0) goto LAB_009585e4;
    bVar2 = *(byte *)((long)puVar8 + 9);
  }
  if ((bVar2 & 0xc) == 8) {
LAB_009585e4:
    local_4f = 1;
    local_60._0_8_ = "symbol \'";
    local_50 = 3;
    local_88 = FUN_00950290(puVar8);
    local_78[0] = (undefined8 *)local_88;
    local_67 = 1;
    local_68 = 5;
    FUN_00711e40(local_48,local_60,local_78);
    local_1f = 1;
    local_30[0] = "\' is already defined";
    local_20 = 3;
    FUN_00711e40(local_18,local_48,local_30);
                    /* WARNING: Subroutine does not return */
    FUN_00fec1d0(local_18,1);
  }
  if (*(char *)(*(long *)(param_1 + 0x78) + 0x131) != '\0') {
    (**(code **)(**(long **)(param_1 + 0x88) + 0x100))(*(long **)(param_1 + 0x88),puVar8,3);
  }
  uVar6 = FUN_00baa0fc(param_2,*(undefined8 *)(param_1 + 0x70));
  uVar14 = uVar6 & 0xff;
  uVar10 = FUN_00efe4a4(param_2[5]);
  local_c0 = FUN_0074a0f0(uVar10,*(undefined8 *)(*param_2 + 0x18));
  if ((char)param_2[2] == '\x03') {
    local_a0 = FUN_00ea30a4(uVar10,param_2);
  }
  else {
    local_a0 = 0;
  }
  iVar7 = FUN_00ec7ecc(param_2);
  if (iVar7 != 0) {
    uVar19 = 0xffffffff;
    iVar7 = FUN_00ec7ecc(param_2);
    if (iVar7 != 0) {
      uVar19 = 0x1f - (int)LZCOUNT(iVar7);
    }
    if (local_a0 < uVar19) {
      local_a0 = uVar19;
    }
    else {
      FUN_00ec8548(param_2);
      if (extraout_x1 != 0) {
        local_a0 = uVar19;
      }
    }
  }
  puVar20 = *(undefined8 **)(param_1 + 0x128);
  puVar1 = puVar20 + (ulong)*(uint *)(param_1 + 0x130) * 5;
  if (puVar20 != puVar1) {
    do {
      __s = (char *)puVar20[1];
      if (__s == (char *)0x0) {
        __s_00 = (char *)puVar20[2];
        sVar21 = 0;
        if (__s_00 != (char *)0x0) goto LAB_009587f0;
LAB_009588ac:
        __s_02 = (char *)puVar20[3];
        sVar22 = 0;
        if (__s_02 != (char *)0x0) goto LAB_00958804;
LAB_009588b8:
        __s_01 = (char *)puVar20[4];
        sVar18 = 0;
      }
      else {
        sVar21 = strlen(__s);
        __s_00 = (char *)puVar20[2];
        if (__s_00 == (char *)0x0) goto LAB_009588ac;
LAB_009587f0:
        sVar22 = strlen(__s_00);
        __s_02 = (char *)puVar20[3];
        if (__s_02 == (char *)0x0) goto LAB_009588b8;
LAB_00958804:
        sVar18 = strlen(__s_02);
        __s_01 = (char *)puVar20[4];
      }
      if (__s_01 != (char *)0x0) {
        strlen(__s_01);
      }
      FUN_01008da0(local_18,__s,sVar21,__s_00,sVar22,__s_02,sVar18);
      (**(code **)(*(long *)*puVar20 + 0x10))((long *)*puVar20,puVar8,local_c0);
      if (local_18[0] != 0) {
        FUN_01008760();
      }
      puVar20 = puVar20 + 5;
    } while (puVar20 != puVar1);
  }
  if (uVar14 == 0x10) {
    if (local_c0 == 0) {
      local_c0 = 1;
    }
    pcVar16 = *(code **)(**(long **)(param_1 + 0x70) + 0x18);
    if (pcVar16 == (code *)&LAB_0094c914) {
LAB_00958904:
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(1000,0x958910);
      (*pcVar16)();
    }
    lVar12 = (*pcVar16)();
    iVar7 = 0;
    if (*(char *)(lVar12 + 8) != '\0') {
      iVar7 = 1 << (ulong)(local_a0 & 0x1f);
    }
    plVar17 = *(long **)(param_1 + 0x88);
LAB_00958b48:
    (**(code **)(*plVar17 + 0x170))(plVar17,puVar8,local_c0,iVar7);
    return;
  }
  plVar17 = *(long **)(param_1 + 0x70);
  uVar11 = 0;
  if (*(code **)(*plVar17 + 0x18) != (code *)&LAB_0094c914) {
    uVar11 = (**(code **)(*plVar17 + 0x18))(plVar17);
    plVar17 = *(long **)(param_1 + 0x70);
  }
  plVar17 = (long *)FUN_00baa634(uVar11,param_2,uVar6,plVar17);
  if ((uVar14 - 0xd & 0xff) < 3) {
    if ((*(char *)(*(long *)(param_1 + 0x78) + 0x13) != '\0') &&
       (cVar4 = (**(code **)(*plVar17 + 0x10))(), cVar4 != '\0')) {
      if (local_c0 == 0) {
        local_c0 = 1;
      }
      FUN_009507cc(param_1,param_2,puVar8);
      (**(code **)(**(long **)(param_1 + 0x88) + 0x180))
                (*(long **)(param_1 + 0x88),plVar17,puVar8,local_c0,1 << (ulong)(local_a0 & 0x1f),0)
      ;
      return;
    }
    if (uVar14 == 0xe) {
      lVar12 = (**(code **)(**(long **)(param_1 + 0x70) + 0x18))(*(long **)(param_1 + 0x70));
      if (plVar17 == *(long **)(lVar12 + 0x28)) {
        if (local_c0 == 0) {
          local_c0 = 1;
        }
        iVar7 = 1 << (ulong)(local_a0 & 0x1f);
        if (*(int *)(*(long *)(param_1 + 0x78) + 300) != 0) {
          (**(code **)(**(long **)(param_1 + 0x88) + 0x178))
                    (*(long **)(param_1 + 0x88),puVar8,local_c0,iVar7);
          return;
        }
        pcVar16 = *(code **)(**(long **)(param_1 + 0x70) + 0x18);
        if (pcVar16 == (code *)&LAB_0094c914) goto LAB_00958904;
        lVar12 = (*pcVar16)();
        if (*(char *)(lVar12 + 8) == '\0') {
          iVar7 = 0;
        }
        (**(code **)(**(long **)(param_1 + 0x88) + 0x100))(*(long **)(param_1 + 0x88),puVar8,0xd);
        plVar17 = *(long **)(param_1 + 0x88);
        goto LAB_00958b48;
      }
      goto LAB_00958968;
    }
  }
  if (((uVar14 - 0xb & 0xff) < 2) && (*(char *)(*(long *)(param_1 + 0x78) + 0x14) != '\0')) {
    uVar11 = *(undefined8 *)(param_1 + 0x80);
    local_60 = FUN_00950290(puVar8);
    local_20 = 5;
    local_48[0] = "$tlv$init";
    local_30[0] = local_60;
    local_1f = 1;
    local_37 = 1;
    local_38 = 3;
    FUN_00711e40(local_18,local_30,local_48);
    uVar11 = FUN_00f70f50(uVar11,local_18);
    if (uVar14 == 0xb) {
      lVar12 = (**(code **)(**(long **)(param_1 + 0x70) + 0x18))(*(long **)(param_1 + 0x70));
      (**(code **)(**(long **)(param_1 + 0x88) + 0x188))
                (*(long **)(param_1 + 0x88),*(undefined8 *)(lVar12 + 0x188),uVar11,local_c0,
                 1 << (ulong)(local_a0 & 0x1f));
    }
    else {
      (**(code **)(**(long **)(param_1 + 0x88) + 0xa0))(*(long **)(param_1 + 0x88),plVar17,0);
      FUN_009515a8(param_1,local_a0,param_2);
      (**(code **)(**(long **)(param_1 + 0x88) + 0xb0))(*(long **)(param_1 + 0x88),uVar11,0);
      uVar13 = FUN_00efe4a4(param_2[5]);
      FUN_00956f64(param_1,uVar13,param_2[-3]);
    }
    pcVar16 = *(code **)(**(long **)(param_1 + 0x88) + 0x90);
    if (pcVar16 != (code *)&LAB_006d8d28) {
      (*pcVar16)();
    }
    pcVar16 = *(code **)(**(long **)(param_1 + 0x70) + 0x18);
    if (pcVar16 == (code *)&LAB_0094c914) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(1000,0x958d70);
      (*pcVar16)();
    }
    lVar12 = (*pcVar16)();
    (**(code **)(**(long **)(param_1 + 0x88) + 0xa0))
              (*(long **)(param_1 + 0x88),*(undefined8 *)(lVar12 + 0x178),0);
    FUN_009507cc(param_1,param_2,puVar8);
    (**(code **)(**(long **)(param_1 + 0x88) + 0xb0))(*(long **)(param_1 + 0x88),puVar8,0);
    uVar9 = FUN_00e9f49c(uVar10,*param_2);
    uVar9 = uVar9 >> 3 & 0x1fffffff;
    uVar13 = *(undefined8 *)(param_1 + 0x88);
    uVar10 = FUN_00952020(param_1,"_tlv_bootstrap",0xe);
    FUN_00f95860(uVar13,uVar10,uVar9,0);
    (**(code **)(**(long **)(param_1 + 0x88) + 0x1a8))(*(long **)(param_1 + 0x88),0,uVar9);
    FUN_00f95860(*(undefined8 *)(param_1 + 0x88),uVar11,uVar9,0);
    pcVar16 = *(code **)(**(long **)(param_1 + 0x88) + 0x90);
    if (pcVar16 == (code *)&LAB_006d8d28) {
      return;
    }
    (*pcVar16)();
    return;
  }
LAB_00958968:
  (**(code **)(**(long **)(param_1 + 0x88) + 0xa0))(*(long **)(param_1 + 0x88),plVar17,0);
  FUN_009507cc(param_1,param_2,puVar8);
  FUN_009515a8(param_1,local_a0,param_2);
  (**(code **)(**(long **)(param_1 + 0x88) + 0xb0))(*(long **)(param_1 + 0x88),puVar8,0);
  uVar10 = FUN_00efe4a4(param_2[5]);
  FUN_00956f64(param_1,uVar10,param_2[-3]);
  if (*(char *)(*(long *)(param_1 + 0x78) + 0x131) != '\0') {
    plVar17 = *(long **)(param_1 + 0x88);
    pcVar16 = *(code **)(*plVar17 + 0x158);
    uVar10 = FUN_00f82444(local_c0,*(undefined8 *)(param_1 + 0x80));
    (*pcVar16)(plVar17,puVar8,uVar10);
  }
  pcVar16 = *(code **)(**(long **)(param_1 + 0x88) + 0x90);
  if (pcVar16 != (code *)&LAB_006d8d28) {
    (*pcVar16)();
  }
  return;
}

