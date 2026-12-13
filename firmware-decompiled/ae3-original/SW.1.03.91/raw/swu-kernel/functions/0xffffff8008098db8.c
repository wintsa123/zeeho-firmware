// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008098db8
// address: 0xffffff8008098db8
// body: available
// range: 0xffffff8008098db8-0xffffff80080990e3 inclusive
// range: 0xffffff80080990e8-0xffffff8008099123 inclusive
// range: 0xffffff8008099128-0xffffff800809913b inclusive
// range: 0xffffff8008099140-0xffffff800809917b inclusive
// range: 0xffffff8008099180-0xffffff800809919b inclusive
// range: 0xffffff80080991a0-0xffffff80080991eb inclusive
// range: 0xffffff80080991f0-0xffffff8008099263 inclusive
// range: 0xffffff8008099268-0xffffff80080992db inclusive
// range: 0xffffff80080992e0-0xffffff8008099403 inclusive
// range: 0xffffff8008099408-0xffffff800809941b inclusive
// range: 0xffffff8008099420-0xffffff80080994f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008098db8(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long *******ppppppplVar3;
  long *******ppppppplVar4;
  code *pcVar5;
  ulong uVar6;
  long lVar7;
  long *******ppppppplVar8;
  long ******pppppplVar9;
  ulong uVar10;
  long ******pppppplVar11;
  long ******pppppplVar12;
  int iVar13;
  ulong uVar14;
  undefined8 local_40;
  long ******local_38;
  long ******local_30;
  long *******local_28;
  long *******local_20;
  long ******local_18;
  long lStack_10;
  long ******local_8;
  
  FUN_ffffff8008014090();
  uVar2 = daif;
  local_28 = (long *******)&local_28;
  local_20 = (long *******)&local_28;
  if ((((uint)uVar2 >> 7 & 1) == 0) && (DAT_ffffff8008a8b55a == '\0')) {
    DAT_ffffff8008a8b55a = 1;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800809919c);
    (*pcVar5)();
  }
  if (*(ulong *)(param_1 + 0x568) == 0) {
    uVar6 = *(ulong *)(param_1 + 0x570);
    if ((uVar6 != 0) || (*(long *)(param_1 + 0x578) != 0)) {
      uVar14 = *(ulong *)(param_1 + 200);
      uVar10 = *(ulong *)(param_1 + 0x4e8);
      lVar7 = *(long *)(param_1 + 0x4f0);
      goto joined_r0xffffff8008099100;
    }
LAB_ffffff8008098e04:
    lVar7 = *(long *)(param_1 + 0x610);
    if (*(char *)(lVar7 + 0x120) == '\0') {
      return;
    }
    if (*(char *)(lVar7 + 0x121) != '\0') {
      return;
    }
    if (((*(ulong *)(lVar7 + 0x108) < *(ulong *)(lVar7 + 0x128) || *(ulong *)(lVar7 + 0x128) == 0)
        && ((*(ulong *)(lVar7 + 0x130) == 0 ||
            (*(ulong *)(lVar7 + 0x108) + *(long *)(lVar7 + 0x110) < *(ulong *)(lVar7 + 0x130))))) &&
       (*(ulong *)(lVar7 + 0x118) < *(ulong *)(lVar7 + 0x138) || *(ulong *)(lVar7 + 0x138) == 0)) {
      return;
    }
  }
  else {
    uVar10 = *(ulong *)(param_1 + 0x4e8);
    if (uVar10 < *(ulong *)(param_1 + 0x568)) {
      uVar6 = *(ulong *)(param_1 + 0x570);
      uVar14 = *(ulong *)(param_1 + 200);
      lVar7 = *(long *)(param_1 + 0x4f0);
joined_r0xffffff8008099100:
      if (((uVar6 == 0) || (uVar10 + lVar7 < uVar6)) &&
         (!(*(ulong *)(param_1 + 0x578) <= uVar14 && *(ulong *)(param_1 + 0x578) != 0)))
      goto LAB_ffffff8008098e04;
    }
  }
  lVar7 = FUN_ffffff8008030698(param_1,&local_40);
  if (lVar7 == 0) {
    return;
  }
  puVar1 = (undefined8 *)(param_1 + 0x580);
  lVar7 = *(long *)(param_1 + 0x610);
  if (((*(long *)(param_1 + 0x568) != 0) || (*(long *)(param_1 + 0x570) != 0)) ||
     (*(long *)(param_1 + 0x578) != 0)) {
    pppppplVar11 = *(long *******)(param_1 + 0x4e8);
    pppppplVar12 = (long ******)((long)pppppplVar11 + *(long *)(param_1 + 0x4f0));
    if (puVar1 == *(undefined8 **)(param_1 + 0x580)) {
      pppppplVar9 = (long ******)0x0;
    }
    else {
      ppppppplVar8 = *(long ********)(param_1 + 0x580);
      pppppplVar9 = ppppppplVar8[2];
      if (pppppplVar9 <= pppppplVar12) {
        iVar13 = 0x13;
        do {
          pppppplVar11 = *ppppppplVar8;
          pppppplVar9 = ppppppplVar8[1];
          *(undefined4 *)(ppppppplVar8 + 5) = 1;
          pppppplVar11[1] = (long *****)pppppplVar9;
          *pppppplVar9 = (long *****)pppppplVar11;
          *ppppppplVar8 = (long ******)&local_28;
          ppppppplVar8[1] = (long ******)local_20;
          *local_20 = (long ******)ppppppplVar8;
          local_20 = ppppppplVar8;
          if (puVar1 == *(undefined8 **)(param_1 + 0x580)) {
            pppppplVar9 = (long ******)0x0;
            pppppplVar11 = *(long *******)(param_1 + 0x4e8);
            goto LAB_ffffff8008098ef0;
          }
          ppppppplVar8 = (long *******)*puVar1;
          iVar13 = iVar13 + -1;
          pppppplVar9 = ppppppplVar8[2];
        } while ((iVar13 != 0) && (pppppplVar9 <= pppppplVar12));
        pppppplVar11 = *(long *******)(param_1 + 0x4e8);
      }
    }
LAB_ffffff8008098ef0:
    *(long *******)(param_1 + 0x570) = pppppplVar9;
    puVar1 = (undefined8 *)(param_1 + 0x590);
    if (puVar1 == *(undefined8 **)(param_1 + 0x590)) {
      *(undefined8 *)(param_1 + 0x568) = 0;
      pppppplVar12 = *(long *******)(param_1 + 200);
      if (param_1 + 0x5a0 != *(long *)(param_1 + 0x5a0)) goto LAB_ffffff8008098f7c;
LAB_ffffff80080993fc:
      pppppplVar11 = (long ******)0x0;
    }
    else {
      ppppppplVar8 = *(long ********)(param_1 + 0x590);
      pppppplVar12 = ppppppplVar8[2];
      if (pppppplVar12 <= pppppplVar11) {
        iVar13 = 0x13;
        while( true ) {
          pppppplVar12 = *ppppppplVar8;
          pppppplVar9 = ppppppplVar8[1];
          *(undefined4 *)(ppppppplVar8 + 5) = 1;
          pppppplVar12[1] = (long *****)pppppplVar9;
          *pppppplVar9 = (long *****)pppppplVar12;
          *ppppppplVar8 = (long ******)&local_28;
          ppppppplVar8[1] = (long ******)local_20;
          *local_20 = (long ******)ppppppplVar8;
          local_20 = ppppppplVar8;
          if (puVar1 == *(undefined8 **)(param_1 + 0x590)) break;
          ppppppplVar8 = (long *******)*puVar1;
          iVar13 = iVar13 + -1;
          pppppplVar12 = ppppppplVar8[2];
          if ((iVar13 == 0) || (pppppplVar11 < pppppplVar12)) goto LAB_ffffff8008098f64;
        }
        pppppplVar12 = (long ******)0x0;
      }
LAB_ffffff8008098f64:
      *(long *******)(param_1 + 0x568) = pppppplVar12;
      pppppplVar12 = *(long *******)(param_1 + 200);
      if (param_1 + 0x5a0 == *(long *)(param_1 + 0x5a0)) goto LAB_ffffff80080993fc;
LAB_ffffff8008098f7c:
      puVar1 = (undefined8 *)(param_1 + 0x5a0);
      ppppppplVar8 = (long *******)*puVar1;
      pppppplVar11 = ppppppplVar8[2];
      if (pppppplVar11 <= pppppplVar12) {
        iVar13 = 0x13;
        do {
          pppppplVar11 = *ppppppplVar8;
          pppppplVar9 = ppppppplVar8[1];
          *(undefined4 *)(ppppppplVar8 + 5) = 1;
          pppppplVar11[1] = (long *****)pppppplVar9;
          *pppppplVar9 = (long *****)pppppplVar11;
          *ppppppplVar8 = (long ******)&local_28;
          ppppppplVar8[1] = (long ******)local_20;
          *local_20 = (long ******)ppppppplVar8;
          local_20 = ppppppplVar8;
          if (puVar1 == *(undefined8 **)(param_1 + 0x5a0)) goto LAB_ffffff80080993fc;
          ppppppplVar8 = (long *******)*puVar1;
          iVar13 = iVar13 + -1;
          pppppplVar11 = ppppppplVar8[2];
        } while ((iVar13 != 0) && (pppppplVar11 <= pppppplVar12));
      }
    }
    *(long *******)(param_1 + 0x578) = pppppplVar11;
    uVar10 = *(ulong *)(lVar7 + 0x348);
    if (uVar10 != 0xffffffffffffffff) {
      uVar6 = *(ulong *)(lVar7 + 0x350);
      if (uVar6 == 0xffffffffffffffff) {
        uVar14 = *(ulong *)(param_1 + 0x210);
      }
      else {
        uVar14 = *(ulong *)(param_1 + 0x210);
        if ((uVar6 + 3999) / 4000 < uVar14) {
          FUN_ffffff8008030490(9,1,param_1);
          lVar7 = *(long *)(param_1 + 0x610);
          goto LAB_ffffff8008099048;
        }
      }
      if ((uVar10 + 3999) / 4000 < uVar14) {
        if (uVar10 < uVar6) {
          *(ulong *)(lVar7 + 0x348) = uVar10 + 1000000;
        }
        FUN_ffffff80080fcfec(&DAT_ffffff800878c670,param_1 + 0x5c8,*(undefined4 *)(param_1 + 0x408))
        ;
        FUN_ffffff8008030490(0x18,1,param_1);
      }
    }
    lVar7 = *(long *)(param_1 + 0x610);
  }
LAB_ffffff8008099048:
  if (*(char *)(lVar7 + 0x120) == '\0') goto LAB_ffffff8008099054;
  puVar1 = (undefined8 *)(lVar7 + 0x140);
  *(undefined1 *)(lVar7 + 0x121) = 1;
  FUN_ffffff8008098128(param_1,&local_18);
  pppppplVar12 = (long ******)((long)local_18 + lStack_10);
  if (puVar1 == *(undefined8 **)(lVar7 + 0x140)) {
LAB_ffffff8008099444:
    local_30 = (long ******)0x0;
  }
  else {
    ppppppplVar8 = *(long ********)(lVar7 + 0x140);
    local_30 = ppppppplVar8[2];
    if (local_30 <= pppppplVar12) {
      iVar13 = 0x13;
      do {
        pppppplVar11 = *ppppppplVar8;
        pppppplVar9 = ppppppplVar8[1];
        *(undefined4 *)(ppppppplVar8 + 5) = 1;
        pppppplVar11[1] = (long *****)pppppplVar9;
        *pppppplVar9 = (long *****)pppppplVar11;
        *ppppppplVar8 = (long ******)&local_28;
        ppppppplVar8[1] = (long ******)local_20;
        *local_20 = (long ******)ppppppplVar8;
        local_20 = ppppppplVar8;
        if (puVar1 == *(undefined8 **)(lVar7 + 0x140)) goto LAB_ffffff8008099444;
        ppppppplVar8 = (long *******)*puVar1;
        iVar13 = iVar13 + -1;
        local_30 = ppppppplVar8[2];
      } while ((iVar13 != 0) && (local_30 <= pppppplVar12));
    }
  }
  puVar1 = (undefined8 *)(lVar7 + 0x150);
  if (puVar1 == *(undefined8 **)(lVar7 + 0x150)) {
    local_38 = (long ******)0x0;
    if (lVar7 + 0x160 != *(long *)(lVar7 + 0x160)) goto LAB_ffffff80080992c0;
LAB_ffffff800809943c:
    pppppplVar11 = (long ******)0x0;
  }
  else {
    ppppppplVar8 = *(long ********)(lVar7 + 0x150);
    local_38 = ppppppplVar8[2];
    if (local_38 <= local_18) {
      iVar13 = 0x13;
      while( true ) {
        pppppplVar11 = *ppppppplVar8;
        pppppplVar9 = ppppppplVar8[1];
        *(undefined4 *)(ppppppplVar8 + 5) = 1;
        pppppplVar11[1] = (long *****)pppppplVar9;
        *pppppplVar9 = (long *****)pppppplVar11;
        *ppppppplVar8 = (long ******)&local_28;
        ppppppplVar8[1] = (long ******)local_20;
        *local_20 = (long ******)ppppppplVar8;
        local_20 = ppppppplVar8;
        if (puVar1 == *(undefined8 **)(lVar7 + 0x150)) break;
        ppppppplVar8 = (long *******)*puVar1;
        iVar13 = iVar13 + -1;
        local_38 = ppppppplVar8[2];
        if ((iVar13 == 0) || (local_18 < local_38)) goto LAB_ffffff80080992ac;
      }
      local_38 = (long ******)0x0;
    }
LAB_ffffff80080992ac:
    if (lVar7 + 0x160 == *(long *)(lVar7 + 0x160)) goto LAB_ffffff800809943c;
LAB_ffffff80080992c0:
    puVar1 = (undefined8 *)(lVar7 + 0x160);
    ppppppplVar8 = (long *******)*puVar1;
    pppppplVar11 = ppppppplVar8[2];
    if (pppppplVar11 <= local_8) {
      iVar13 = 0x13;
      do {
        pppppplVar11 = *ppppppplVar8;
        pppppplVar9 = ppppppplVar8[1];
        *(undefined4 *)(ppppppplVar8 + 5) = 1;
        pppppplVar11[1] = (long *****)pppppplVar9;
        *pppppplVar9 = (long *****)pppppplVar11;
        *ppppppplVar8 = (long ******)&local_28;
        ppppppplVar8[1] = (long ******)local_20;
        *local_20 = (long ******)ppppppplVar8;
        local_20 = ppppppplVar8;
        if (puVar1 == *(undefined8 **)(lVar7 + 0x160)) goto LAB_ffffff800809943c;
        ppppppplVar8 = (long *******)*puVar1;
        iVar13 = iVar13 + -1;
        pppppplVar11 = ppppppplVar8[2];
      } while ((iVar13 != 0) && (pppppplVar11 <= local_8));
    }
  }
  FUN_ffffff8008097888(param_1,lVar7 + 0xd8,&local_30,pppppplVar12,0x1b);
  FUN_ffffff8008097888(param_1,lVar7 + 0xf0,&local_38,local_18,0x1a);
  uVar10 = *(ulong *)(lVar7 + 600);
  if (uVar10 != 0xffffffffffffffff) {
    uVar6 = *(ulong *)(lVar7 + 0x260);
    if (uVar6 <= (ulong)pppppplVar12 / 0xfa) {
      FUN_ffffff8008030490(9,1,param_1);
      goto LAB_ffffff8008099054;
    }
    if ((uVar10 <= (ulong)pppppplVar12 / 0xfa) &&
       (FUN_ffffff8008030490(0x18,1,param_1), uVar10 < uVar6)) {
      uVar10 = uVar10 + 1;
      *(ulong *)(lVar7 + 600) = uVar10;
    }
    if (local_30 == (long ******)0x0 || (long ******)(uVar10 * 0xfa) < local_30) {
      local_30 = (long ******)(uVar10 * 0xfa);
    }
  }
  *(long *******)(lVar7 + 0x138) = pppppplVar11;
  *(long *******)(lVar7 + 0x128) = local_38;
  *(long *******)(lVar7 + 0x130) = local_30;
  if ((local_38 == (long ******)0x0 && pppppplVar11 == (long ******)0x0) &&
      local_30 == (long ******)0x0) {
    *(undefined1 *)(lVar7 + 0x120) = 0;
  }
  *(undefined1 *)(lVar7 + 0x121) = 0;
LAB_ffffff8008099054:
  FUN_ffffff8008684008(*(long *)(param_1 + 0x618) + 0x808,local_40);
  ppppppplVar4 = (long *******)*local_28;
  ppppppplVar8 = local_28;
  while (ppppppplVar3 = ppppppplVar4, (long ********)ppppppplVar8 != &local_28) {
    FUN_ffffff8008683b40(ppppppplVar8 + -8);
    pppppplVar12 = *ppppppplVar8;
    pppppplVar11 = ppppppplVar8[1];
    pppppplVar12[1] = (long *****)pppppplVar11;
    *pppppplVar11 = (long *****)pppppplVar12;
    *ppppppplVar8 = (long ******)ppppppplVar8;
    iVar13 = *(int *)(ppppppplVar8 + 5);
    ppppppplVar8[1] = (long ******)ppppppplVar8;
    *(undefined4 *)(ppppppplVar8 + 5) = 0;
    if (-1 < iVar13) {
      FUN_ffffff80080985f0(ppppppplVar8 + -0xc);
    }
    FUN_ffffff8008683fb8(ppppppplVar8 + -8);
    ppppppplVar4 = (long *******)*ppppppplVar3;
    ppppppplVar8 = ppppppplVar3;
  }
  return;
}

