// 功能：功能未能确认；可见检测 64 位加法进位、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084fe748
// address: 0xffffff80084fe748
// body: available
// range: 0xffffff80084fe748-0xffffff80084fe86b inclusive
// range: 0xffffff80084fe870-0xffffff80084fe8f3 inclusive
// range: 0xffffff80084fe8f8-0xffffff80084fe91b inclusive
// range: 0xffffff80084fe920-0xffffff80084fea43 inclusive
// range: 0xffffff80084fea48-0xffffff80084fea73 inclusive
// range: 0xffffff80084fea78-0xffffff80084feaf3 inclusive
// range: 0xffffff80084feaf8-0xffffff80084feb83 inclusive
// range: 0xffffff80084feb88-0xffffff80084febaf inclusive
// range: 0xffffff80084febbc-0xffffff80084febc3 inclusive
// range: 0xffffff80084febc8-0xffffff80084fed5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff80084fe748(long param_1,uint param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  long lVar11;
  int *piVar12;
  code *pcVar13;
  undefined8 *puVar14;
  int iVar15;
  long *plVar16;
  int local_28 [2];
  undefined7 local_20;
  undefined1 uStack_19;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined4 uStack_14;
  undefined2 local_10;
  undefined4 uStack_e;
  undefined2 uStack_a;
  undefined2 local_8;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  FUN_ffffff8008014090();
  if (param_2 == 0x8912) {
    FUN_ffffff80084f33e8();
    lVar8 = sp_el0;
    bVar4 = 0xffffffffffffffef < param_3;
    uVar1 = param_3 + 0x10;
    uVar2 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar8 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar4)) && uVar1 != uVar2 + !bVar4) {
      piVar12 = local_28;
      lVar8 = 0x10;
    }
    else {
      lVar8 = FUN_ffffff800826f680(local_28,param_3,0x10);
      iVar6 = local_28[0];
      if (lVar8 == 0) {
        iVar15 = 0;
        for (plVar16 = *(long **)(param_1 + 0x120); (long *)(param_1 + 0x120) != plVar16;
            plVar16 = (long *)*plVar16) {
          puVar14 = (undefined8 *)&DAT_ffffff8008ad6eb0;
          do {
            pcVar13 = (code *)*puVar14;
            if (pcVar13 != (code *)0x0) {
              if (CONCAT17(uStack_19,local_20) == 0) {
                iVar7 = (*pcVar13)(plVar16 + -10,0,0);
              }
              else {
                iVar7 = (*pcVar13)(plVar16 + -10,CONCAT17(uStack_19,local_20) + (long)iVar15,
                                   iVar6 - iVar15);
              }
              if (iVar7 < 0) goto LAB_ffffff80084fec74;
              iVar15 = iVar15 + iVar7;
            }
            puVar14 = puVar14 + 1;
          } while (puVar14 != (undefined8 *)0xffffff8008ad7008);
        }
        lVar8 = sp_el0;
        bVar4 = 0xffffffffffffffef < param_3;
        uVar1 = param_3 + 0x10;
        uVar2 = 0;
        if (!bVar4 || uVar1 == 0) {
          uVar2 = *(ulong *)(lVar8 + 8);
        }
        if (bVar4) {
          uVar1 = 0xffffffffffffffff;
        }
        local_28[0] = iVar15;
        if ((!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) ||
             uVar1 == uVar2 + !bVar4) &&
           (lVar8 = FUN_ffffff800826fd00(param_3,local_28,0x10), lVar8 == 0)) {
          FUN_ffffff80084f3410();
          return 0;
        }
LAB_ffffff80084fec74:
        FUN_ffffff80084f3410();
        return -0xe;
      }
      piVar12 = (int *)((long)&local_18 - lVar8);
    }
    FUN_ffffff8008270600(piVar12,0,lVar8);
    FUN_ffffff80084f3410();
    return -0xe;
  }
  if (param_2 == 0x8910) {
    lVar8 = sp_el0;
    bVar4 = 0xffffffffffffffd7 < param_3;
    uVar1 = param_3 + 0x28;
    uVar2 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar8 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar4)) && uVar1 != uVar2 + !bVar4) {
      return -0xe;
    }
    lVar11 = FUN_ffffff800826f680(local_28,param_3,0x28);
    if (lVar11 != 0) {
      return -0xe;
    }
    uStack_19 = 0;
    iVar6 = FUN_ffffff80084e2e98(param_1,local_28,CONCAT22(uStack_16,local_18));
    if (iVar6 != 0) {
      return iVar6;
    }
    bVar4 = 0xffffffffffffffd7 < param_3;
    uVar1 = param_3 + 0x28;
    uVar2 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar8 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar4)) && uVar1 != uVar2 + !bVar4) {
      return -0xe;
    }
    lVar8 = FUN_ffffff800826fd00(param_3,local_28,0x28);
    goto joined_r0xffffff80084feb7c;
  }
  lVar8 = sp_el0;
  bVar4 = 0xffffffffffffffd7 < param_3;
  uVar1 = param_3 + 0x28;
  uVar2 = 0;
  if (!bVar4 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar8 + 8);
  }
  if (bVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar4)) && uVar1 != uVar2 + !bVar4) {
    return -0xe;
  }
  lVar8 = FUN_ffffff800826f680(local_28,param_3,0x28);
  if (lVar8 != 0) {
    return -0xe;
  }
  uStack_19 = 0;
  puVar9 = (undefined1 *)FUN_ffffff8008270800(local_28,0x3a);
  if (puVar9 != (undefined1 *)0x0) {
    *puVar9 = 0;
  }
  switch(param_2) {
  case 0x8911:
  case 0x891f:
  case 0x8920:
    return -0x19;
  default:
    if ((param_2 != 0x894a && param_2 != 0x89b1) && (0xf < param_2 - 0x89f0)) {
      if (param_2 - 0x8b00 < 0x100) {
        iVar6 = FUN_ffffff8008676d38(param_1,local_28,param_2,param_3);
        return iVar6;
      }
      return -0x19;
    }
    FUN_ffffff80084fe688(param_1,local_28);
    FUN_ffffff80084f33e8();
    iVar6 = FUN_ffffff80084fe390(param_1,local_28,param_2);
    FUN_ffffff80084f3410();
    if (iVar6 != 0) {
      return iVar6;
    }
    goto LAB_ffffff80084fea04;
  case 0x8913:
  case 0x891d:
  case 0x8921:
  case 0x8927:
  case 0x8929:
  case 0x8933:
  case 0x8942:
  case 0x8970:
    FUN_ffffff80084fe688(param_1,local_28);
    FUN_ffffff8008086b80();
    lVar8 = FUN_ffffff80084d9d68(param_1,local_28);
    if (lVar8 == 0) {
      FUN_ffffff8008086d88();
      return -0x13;
    }
    if (param_2 == 0x8927) {
      bVar3 = *(byte *)(lVar8 + 0x26f);
      if (bVar3 == 0) {
        uStack_a = 0;
        uStack_16 = 0;
        uStack_14 = 0;
        local_10 = 0;
        uStack_e = 0;
      }
      else {
        if (0xe < bVar3) {
          bVar3 = 0xe;
        }
        FUN_ffffff8008270300(&uStack_16,*(undefined8 *)(lVar8 + 0x318),bVar3);
      }
      local_18 = *(undefined2 *)(lVar8 + 0x244);
    }
    else if (param_2 < 0x8928) {
      if (param_2 == 0x891d) {
        local_18 = 0;
        uStack_16 = 0;
      }
      else if (param_2 == 0x8921) {
        local_18 = (undefined2)*(undefined4 *)(lVar8 + 0x240);
        uStack_16 = (undefined2)((uint)*(undefined4 *)(lVar8 + 0x240) >> 0x10);
      }
      else {
        if (param_2 != 0x8913) goto LAB_ffffff80084febac;
        local_18 = FUN_ffffff80084d93e0();
      }
    }
    else if (param_2 == 0x8933) {
      local_18 = (undefined2)*(undefined4 *)(lVar8 + 0x128);
      uStack_16 = (undefined2)((uint)*(undefined4 *)(lVar8 + 0x128) >> 0x10);
    }
    else {
      if (param_2 < 0x8934) {
        if (param_2 == 0x8929) {
          FUN_ffffff8008086d88();
          return -0x16;
        }
LAB_ffffff80084febac:
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(0x800,0xffffff80084febb0);
        (*pcVar13)();
      }
      if (param_2 == 0x8942) {
        local_18 = (undefined2)*(undefined8 *)(lVar8 + 0x418);
        uStack_16 = (undefined2)((ulong)*(undefined8 *)(lVar8 + 0x418) >> 0x10);
      }
      else {
        if (param_2 != 0x8970) goto LAB_ffffff80084febac;
        uVar10 = *(undefined8 *)(lVar8 + 0x30);
        local_18 = (undefined2)uVar10;
        uStack_16 = (undefined2)((ulong)uVar10 >> 0x10);
        uStack_14 = (undefined4)((ulong)uVar10 >> 0x20);
        uVar10 = *(undefined8 *)(lVar8 + 0x28);
        local_10 = (undefined2)uVar10;
        uStack_e = (undefined4)((ulong)uVar10 >> 0x10);
        uStack_a = (undefined2)((ulong)uVar10 >> 0x30);
        local_8 = (undefined2)*(undefined8 *)(lVar8 + 0x38);
        local_6 = (undefined1)*(undefined4 *)(lVar8 + 0x40);
        local_5 = *(undefined1 *)(lVar8 + 0x23f);
        local_4 = *(undefined1 *)(lVar8 + 0x23e);
      }
    }
    FUN_ffffff8008086d88();
    goto joined_r0xffffff80084fe9f8;
  case 0x8923:
  case 0x8947:
  case 0x8948:
    cVar5 = FUN_ffffff800802b3e0(*(undefined8 *)(param_1 + 0x48),0xc);
    if (cVar5 == '\0') {
      return -1;
    }
    FUN_ffffff80084fe688(param_1,local_28);
    FUN_ffffff80084f33e8();
    iVar6 = FUN_ffffff80084fe390(param_1,local_28,param_2);
    FUN_ffffff80084f3410();
    break;
  case 0x8943:
  case 0x8971:
    cVar5 = FUN_ffffff800802b418(0xc);
    if (cVar5 == '\0') {
      return -1;
    }
  case 0x8914:
  case 0x891e:
  case 0x8922:
  case 0x8924:
  case 0x8930:
  case 0x8931:
  case 0x8932:
  case 0x8937:
  case 0x8949:
  case 0x8990:
  case 0x8991:
  case 0x8992:
  case 0x8995:
  case 0x89a2:
  case 0x89a3:
  case 0x89b0:
    cVar5 = FUN_ffffff800802b3e0(*(undefined8 *)(param_1 + 0x48),0xc);
    if (cVar5 == '\0') {
      return -1;
    }
  case 0x8993:
  case 0x8994:
    FUN_ffffff80084fe688(param_1,local_28);
    FUN_ffffff80084f33e8();
    iVar6 = FUN_ffffff80084fe390(param_1,local_28,param_2);
    FUN_ffffff80084f3410();
    return iVar6;
  case 0x8946:
    FUN_ffffff80084fe688(param_1,local_28);
    FUN_ffffff80084f33e8();
    iVar6 = FUN_ffffff80084e8e00(param_1,local_28);
    FUN_ffffff80084f3410();
  }
  if (iVar6 != 0) {
    return iVar6;
  }
joined_r0xffffff80084fe9f8:
  if (puVar9 != (undefined1 *)0x0) {
    *puVar9 = 0x3a;
  }
LAB_ffffff80084fea04:
  lVar8 = sp_el0;
  bVar4 = 0xffffffffffffffd7 < param_3;
  uVar1 = param_3 + 0x28;
  uVar2 = 0;
  if (!bVar4 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar8 + 8);
  }
  if (bVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar4)) && uVar1 != uVar2 + !bVar4) {
    return -0xe;
  }
  lVar8 = FUN_ffffff800826fd00(param_3,local_28,0x28);
joined_r0xffffff80084feb7c:
  if (lVar8 == 0) {
    return 0;
  }
  return -0xe;
}

