// 功能：功能未能确认；检查 *param_2 与掩码 0xfffffffe 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800816f428
// address: 0xffffff800816f428
// body: available
// range: 0xffffff800816f428-0xffffff800816f493 inclusive
// range: 0xffffff800816f498-0xffffff800816f59b inclusive
// range: 0xffffff800816f5a0-0xffffff800816f5fb inclusive
// range: 0xffffff800816f600-0xffffff800816f62b inclusive
// range: 0xffffff800816f630-0xffffff800816f67b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800816f428(long param_1,uint *param_2,long param_3,ulong param_4,code *param_5)

{
  bool bVar1;
  ulong *puVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long local_50;
  ulong local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if ((*param_2 & 0xfffffffe) == 0) {
    uVar6 = *(ulong *)(param_1 + 0x48);
    bVar1 = (long)uVar6 <= (long)param_4;
    if (bVar1) {
      param_4 = uVar6;
    }
    uVar7 = (ulong)*(uint *)(param_1 + 0x88);
    if ((long)param_4 >> (uVar7 & 0x3f) == 0) {
      param_4 = 1L << (uVar7 & 0x3f);
    }
    uVar11 = param_3 >> (uVar7 & 0x3f);
    bVar3 = false;
    lVar9 = 0;
    lVar10 = 0;
    uVar8 = (long)(param_4 + param_3 + -1) >> (uVar7 & 0x3f);
    puVar2 = (ulong *)sp_el0;
    uVar7 = 0;
    do {
      uStack_40 = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      local_50 = 0;
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      local_48 = param_4;
      iVar5 = (*param_5)(param_1,uVar11,&local_68,0);
      if (iVar5 != 0) goto LAB_ffffff800816f620;
      if (((uint)local_68 >> 5 & 1) == 0) {
        uVar11 = uVar11 + 1;
        if ((bVar3) || ((long)uVar6 <= (long)(uVar11 << ((ulong)*(uint *)(param_1 + 0x88) & 0x3f))))
        {
          if (uVar7 == 0) {
            return 0;
          }
          iVar5 = FUN_ffffff800816f2d8(param_2,lVar10,lVar9,uVar7,0x1001);
LAB_ffffff800816f620:
          if (iVar5 == 1) {
            iVar5 = 0;
          }
          return iVar5;
        }
        if (uVar7 == 0) {
          bVar4 = uVar8 < uVar11;
        }
        else {
          iVar5 = FUN_ffffff800816f2d8(param_2,lVar10,lVar9,uVar7,0x1000);
          bVar4 = iVar5 != 0 || uVar8 < uVar11;
        }
        if (bVar4) goto LAB_ffffff800816f620;
        local_48 = 0;
      }
      else {
        if (bVar1 < (uVar8 < uVar11)) {
          iVar5 = FUN_ffffff800816f2d8(param_2,lVar10,lVar9,uVar7,0x1000);
          goto LAB_ffffff800816f620;
        }
        if ((uVar7 != 0) &&
           (iVar5 = FUN_ffffff800816f2d8(param_2,lVar10,lVar9,uVar7,0x1000), iVar5 != 0))
        goto LAB_ffffff800816f620;
        uVar7 = (ulong)*(uint *)(param_1 + 0x88);
        lVar10 = uVar11 << (uVar7 & 0x3f);
        lVar9 = local_50 << (uVar7 & 0x3f);
        uVar11 = uVar11 + ((long)local_48 >> (uVar7 & 0x3f));
        if (!bVar3) {
          bVar3 = uVar6 <= local_48 + lVar10;
        }
      }
      uVar7 = local_48;
    } while (((*puVar2 & 1) == 0) || (((uint)puVar2[0xc9] >> 8 & 1) == 0));
    iVar5 = -4;
  }
  else {
    *param_2 = *param_2 & 0xfffffffe;
    iVar5 = -0x35;
  }
  return iVar5;
}

