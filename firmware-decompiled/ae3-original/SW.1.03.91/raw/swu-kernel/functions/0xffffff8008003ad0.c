// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008a9f048 的操作。
// rea decompile_all
// name: FUN_ffffff8008003ad0
// address: 0xffffff8008003ad0
// body: available
// range: 0xffffff8008003ad0-0xffffff8008003b43 inclusive
// range: 0xffffff8008003b48-0xffffff8008003c3b inclusive
// range: 0xffffff8008003c40-0xffffff8008003c93 inclusive
// range: 0xffffff8008003c98-0xffffff8008003cbb inclusive
// range: 0xffffff8008003cc0-0xffffff8008003ce3 inclusive
// range: 0xffffff8008003ce8-0xffffff8008003e63 inclusive
// range: 0xffffff8008003e68-0xffffff8008003eb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ffffff8008003ad0(long param_1)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  undefined1 uStack_31;
  uint local_30;
  uint local_2c;
  char *local_28;
  undefined8 local_20;
  int local_18;
  
  FUN_ffffff8008014090();
  iVar3 = FUN_ffffff8008270a20(param_1,s_PARTUUID__ffffff8008781b58,9);
  if (iVar3 != 0) {
    iVar3 = FUN_ffffff8008270a20(param_1,s__dev__ffffff8008781ba8,5);
    if (iVar3 != 0) {
      iVar3 = FUN_ffffff800827bdb8
                        (param_1,s__u__u_c_ffffff8008781bb0,&local_30,&local_2c,&uStack_31);
      if ((iVar3 == 2) ||
         (iVar3 = FUN_ffffff800827bdb8
                            (param_1,s__u__u__u__c_ffffff8008781bb8,&local_30,&local_2c,&local_20,
                             &uStack_31), iVar3 == 3)) {
        uVar4 = local_2c | local_30 << 0x14;
        if ((local_30 == uVar4 >> 0x14) && (local_2c == (local_2c & 0xfffff))) {
          return uVar4;
        }
      }
      else {
        uVar7 = FUN_ffffff8008279898(param_1,&local_28,0x10);
        if (*local_28 == '\0') {
          return (uint)(uVar7 >> 0xc) & 0xfff00 | (uint)uVar7 & 0xff | (int)(uVar7 >> 8) << 0x14;
        }
      }
      return 0;
    }
    param_1 = param_1 + 5;
    iVar3 = FUN_ffffff8008270830(param_1,&DAT_ffffff8008781bc8);
    uVar4 = 0xff;
    if (iVar3 != 0) {
      iVar3 = FUN_ffffff8008270830(param_1,&DAT_ffffff8008781bd0);
      uVar4 = 0x100000;
      if (iVar3 != 0) {
        uVar7 = FUN_ffffff8008270990(param_1);
        if (0x1f < uVar7) {
          return 0;
        }
        FUN_ffffff8008270300(&local_20,param_1,uVar7 + 1);
        local_28 = (char *)&local_20;
        while ((char)local_20 != '\0') {
          if ((char)local_20 == '/') {
            *local_28 = '!';
          }
          local_20._0_1_ = local_28[1];
          local_28 = local_28 + 1;
        }
        uVar4 = FUN_ffffff800825e028(&local_20,0);
        if (uVar4 == 0) {
          if (&local_20 < local_28) {
            bVar1 = local_28[-1];
            pcVar2 = local_28;
            while ((local_28 = pcVar2, bVar1 - 0x30 < 10 &&
                   (local_28 = pcVar2 + -1, (char *)&local_20 != local_28))) {
              bVar1 = pcVar2[-2];
              pcVar2 = local_28;
            }
          }
          if (local_28 == (char *)&local_20) {
            return 0;
          }
          if (*local_28 == '0' || *local_28 == '\0') {
            return 0;
          }
          uVar5 = FUN_ffffff8008279898(local_28,0,10);
          *local_28 = '\0';
          uVar4 = FUN_ffffff800825e028(&local_20,uVar5);
          if (uVar4 == 0) {
            if (local_28 < (char *)((long)&local_20 + 2)) {
              return 0;
            }
            if (9 < (byte)local_28[-2] - 0x30) {
              return 0;
            }
            if (local_28[-1] != 'p') {
              return 0;
            }
            local_28[-1] = '\0';
            uVar4 = FUN_ffffff800825e028(&local_20,uVar5);
          }
        }
      }
    }
    return uVar4;
  }
  param_1 = param_1 + 9;
  local_28 = (char *)((ulong)local_28 & 0xffffffff00000000);
  local_20 = param_1;
  lVar6 = FUN_ffffff8008270800(param_1,0x2f);
  if (lVar6 == 0) {
    local_18 = FUN_ffffff8008270990(param_1);
  }
  else {
    local_2c = local_2c & 0xffffff00;
    iVar3 = FUN_ffffff800827bdb8(lVar6 + 1,s_PARTNROFF__d_c_ffffff8008781b68,&local_28);
    if (iVar3 != 1) goto LAB_ffffff8008003b8c;
    local_18 = (int)lVar6 - (int)param_1;
  }
  if (local_18 != 0) {
    plVar8 = (long *)FUN_ffffff8008377140
                               (&PTR_PTR_ffffff80089f06e0,0,&local_20,FUN_ffffff8008003a78);
    if (plVar8 == (long *)0x0) {
      return 0;
    }
    if ((int)local_28 == 0) {
      uVar4 = *(uint *)(plVar8 + 0x48);
    }
    else {
      if (plVar8 == (long *)0x28) {
        plVar9 = (long *)0x0;
      }
      else if (*(int *)((long)plVar8 + 700) == 0) {
        plVar9 = plVar8 + -0xe;
      }
      else {
        plVar9 = (long *)(*plVar8 + -0x70);
      }
      lVar6 = FUN_ffffff800825d4f8(plVar9,(int)local_28 + *(int *)((long)plVar8 + 700));
      if (lVar6 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(lVar6 + 0x268);
        FUN_ffffff80083704c8(lVar6 + 0x28);
      }
    }
    FUN_ffffff80083704c8(plVar8);
    return uVar4;
  }
LAB_ffffff8008003b8c:
  FUN_ffffff80080fcfec(&DAT_ffffff8008781bd8);
  if (_DAT_ffffff8008a9f048 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008781b78);
  }
  _DAT_ffffff8008a9f048 = 0;
  return 0;
}

