// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008569a20
// address: 0xffffff8008569a20
// body: available
// range: 0xffffff8008569a20-0xffffff8008569a93 inclusive
// range: 0xffffff8008569a98-0xffffff8008569afb inclusive
// range: 0xffffff8008569b00-0xffffff8008569b73 inclusive
// range: 0xffffff8008569b78-0xffffff8008569c3b inclusive
// range: 0xffffff8008569c40-0xffffff8008569d4b inclusive
// range: 0xffffff8008569d50-0xffffff8008569ecb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ffffff8008569a20(undefined8 param_1,long param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  param_3 = (undefined8 *)*param_3;
  plVar11 = (long *)param_3[0x5c];
  iVar5 = FUN_ffffff80084f3220();
  if (iVar5 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv4_devinet_c_ffffff80087e79b8,0x581);
    FUN_ffffff8008271810();
  }
  if (plVar11 == (long *)0x0) {
    if (param_2 == 5) {
      uVar9 = FUN_ffffff8008569848(param_3);
      if (0xfffffffffffff000 < uVar9) {
        if ((int)uVar9 == 0) {
          return 1;
        }
        return 1U - (int)uVar9 | 0x8000;
      }
      if ((*(uint *)(param_3 + 0x46) >> 3 & 1) == 0) {
        return 0;
      }
      FUN_ffffff800826f480(0xe,uVar9 + 0x148);
      *(undefined4 *)(uVar9 + 0x100) = 1;
      FUN_ffffff800826f480(0xf,uVar9 + 0x148);
      *(undefined4 *)(uVar9 + 0x104) = 1;
      return 0;
    }
    if (param_2 != 7) {
      return 0;
    }
    if (*(uint *)(param_3 + 0x48) < 0x44) {
      return 0;
    }
    FUN_ffffff8008569848(param_3);
    return 0;
  }
  if (0x12 < param_2 - 1U) {
    return 0;
  }
  switch(param_2 - 1U & 0xffffffff) {
  case 0:
    if (*(uint *)(param_3 + 0x48) < 0x44) {
      return 0;
    }
    if (((*(uint *)(param_3 + 0x46) >> 3 & 1) != 0) &&
       (puVar10 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x70),
       puVar10 != (undefined8 *)0x0)) {
      *(undefined1 *)((long)puVar10 + 0x41) = 8;
      plVar1 = plVar11 + 1;
      *puVar10 = 0;
      puVar10[1] = 0;
      *(undefined4 *)(puVar10 + 6) = 0x100007f;
      *(undefined4 *)((long)puVar10 + 0x34) = 0x100007f;
      *(undefined4 *)(puVar10 + 7) = 0xff;
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *(int *)plVar1 = (int)*plVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      puVar10[3] = plVar11;
      *(undefined1 *)(puVar10 + 8) = 0xfe;
      uVar2 = param_3[1];
      puVar10[9] = *param_3;
      puVar10[10] = uVar2;
      uVar2 = DAT_ffffff80089b6a80;
      puVar10[0xd] = DAT_ffffff80089b6a80;
      *(uint *)((long)puVar10 + 0x44) = *(uint *)((long)puVar10 + 0x44) & 0xffffff5f | 0x80;
      if (puVar10[0xc] == 0) {
        puVar10[0xc] = uVar2;
      }
      plVar11[0x29] = 0x7fffffff;
      *(undefined8 *)(plVar11[0x17] + 0x90) = 0x1fff;
      FUN_ffffff80085674d0(puVar10,0,0);
    }
    FUN_ffffff80085710f8(plVar11);
  case 7:
    iVar5 = *(int *)(*(long *)(*(long *)(*plVar11 + 0x498) + 0x2a8) + 0x5c);
    if (iVar5 < *(int *)((long)plVar11 + 0x11c)) {
      iVar5 = *(int *)((long)plVar11 + 0x11c);
    }
    if (iVar5 != 0) {
switchD_ffffff8008569aac_caseD_12:
      for (lVar12 = plVar11[2]; lVar12 != 0; lVar12 = *(long *)(lVar12 + 0x10)) {
        FUN_ffffff80085645f8
                  (1,0x806,*(undefined4 *)(lVar12 + 0x30),param_3,*(undefined4 *)(lVar12 + 0x30),0,
                   param_3[99],0);
      }
    }
    break;
  case 1:
    FUN_ffffff8008570f88(plVar11);
    return 0;
  case 4:
    param_3[0x5c] = 0;
    return 0;
  case 5:
switchD_ffffff8008569aac_caseD_5:
    iVar5 = FUN_ffffff80084f3220();
    if (iVar5 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv4_devinet_c_ffffff80087e79b8,0x121);
      FUN_ffffff8008271810();
    }
    lVar7 = *plVar11;
    *(undefined4 *)((long)plVar11 + 0xc) = 1;
    FUN_ffffff8008571188(plVar11);
    lVar12 = plVar11[2];
    while (lVar12 != 0) {
      FUN_ffffff8008567020(plVar11,plVar11 + 2,0,0,0);
      FUN_ffffff800808c3d0(lVar12 + 0x20,FUN_ffffff8008566b58);
      lVar12 = plVar11[2];
    }
    *(undefined8 *)(lVar7 + 0x2e0) = 0;
    FUN_ffffff80085686f0(plVar11 + 0x18);
    FUN_ffffff80084eeb70(plVar11[0x17]);
    FUN_ffffff80084edc08(&DAT_ffffff8008a711f0,plVar11[0x17]);
    FUN_ffffff8008564de0(lVar7);
    FUN_ffffff800808c3d0(plVar11 + 0x2a,0xffffff8008566b08);
    return 0;
  case 6:
    if (*(uint *)(param_3 + 0x48) < 0x44) goto switchD_ffffff8008569aac_caseD_5;
    break;
  case 9:
    lVar12 = plVar11[2];
    if (lVar12 != 0) {
      iVar5 = 1;
      local_10 = *(undefined8 *)(lVar12 + 0x48);
      uStack_8 = *(undefined8 *)(lVar12 + 0x50);
      uVar2 = param_3[1];
      *(undefined8 *)(lVar12 + 0x48) = *param_3;
      *(undefined8 *)(lVar12 + 0x50) = uVar2;
LAB_ffffff8008569c6c:
      FUN_ffffff8008566f10(0x14,lVar12,0,0);
      lVar12 = *(long *)(lVar12 + 0x10);
      if (lVar12 != 0) {
        while( true ) {
          puVar10 = (undefined8 *)(lVar12 + 0x48);
          iVar5 = iVar5 + 1;
          local_10 = *puVar10;
          uStack_8 = *(undefined8 *)(lVar12 + 0x50);
          uVar2 = param_3[1];
          *puVar10 = *param_3;
          *(undefined8 *)(lVar12 + 0x50) = uVar2;
          if (iVar5 == 1) break;
          puVar6 = (undefined8 *)FUN_ffffff8008270800(&local_10,0x3a);
          if (puVar6 == (undefined8 *)0x0) {
            FUN_ffffff800827cc18
                      (&local_10,s__d__uart__s__s_08llX_irq__d_ffffff80087b4620 + 0x18,iVar5);
            puVar6 = &local_10;
          }
          lVar7 = FUN_ffffff8008270990(puVar6);
          lVar8 = FUN_ffffff8008270990(param_3);
          if (0xf < (ulong)(lVar7 + lVar8)) {
            FUN_ffffff8008270300((long)puVar10 + (0xf - lVar7),puVar6,lVar7 + 1);
            break;
          }
          FUN_ffffff80082785a8(puVar10,puVar6);
          FUN_ffffff8008566f10(0x14,lVar12,0,0);
          lVar12 = *(long *)(lVar12 + 0x10);
          if (lVar12 == 0) goto LAB_ffffff8008569d04;
        }
        goto LAB_ffffff8008569c6c;
      }
    }
LAB_ffffff8008569d04:
    FUN_ffffff80085686f0(plVar11 + 0x18);
    FUN_ffffff80084eeb70(plVar11[0x17]);
    FUN_ffffff8008569788(plVar11);
    break;
  case 0xd:
    FUN_ffffff8008570eb0(plVar11);
    return 0;
  case 0xe:
    FUN_ffffff8008570f18(plVar11);
    return 0;
  case 0x12:
    goto switchD_ffffff8008569aac_caseD_12;
  }
  return 0;
}

