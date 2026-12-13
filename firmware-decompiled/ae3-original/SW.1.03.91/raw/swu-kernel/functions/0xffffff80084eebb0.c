// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084eebb0
// address: 0xffffff80084eebb0
// body: available
// range: 0xffffff80084eebb0-0xffffff80084eec63 inclusive
// range: 0xffffff80084eec68-0xffffff80084eeefb inclusive
// range: 0xffffff80084eef00-0xffffff80084eef03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80084eebb0(long param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  ulong local_8;
  
  FUN_ffffff8008014090();
  uVar2 = *(uint *)(param_1 + 0xb8);
  lVar5 = *(long *)(param_1 + 0xc0);
  uVar1 = lVar5 + (ulong)uVar2;
  iVar4 = FUN_ffffff8008298b38(param_1,6,0,0);
  if ((uVar1 != 0 && iVar4 < 0) != (uVar1 == 0)) {
    return 0xffffff97;
  }
  if (*(long *)(param_2 + 8) != 0) {
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(*(long *)(param_2 + 8) + 0x128));
    iVar4 = FUN_ffffff8008298b38(param_1,1,4,&local_8);
    if (iVar4 != 0) goto LAB_ffffff80084eec34;
  }
  local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x44));
  iVar4 = FUN_ffffff8008298b38(param_1,2,4,&local_8);
  if (iVar4 == 0) {
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x7c));
    iVar4 = FUN_ffffff8008298b38(param_1,0x10,4,&local_8);
    if (iVar4 == 0) {
      local_8 = CONCAT44(local_8._4_4_,(int)((ulong)(long)*(int *)(param_2 + 0x7c) / 0x86a));
      iVar4 = FUN_ffffff8008298b38(param_1,8,4,&local_8);
      if (iVar4 == 0) {
        local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x80));
        iVar4 = FUN_ffffff8008298b38(param_1,0xe,4,&local_8);
        if (iVar4 == 0) {
          local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 100));
          iVar4 = FUN_ffffff8008298b38(param_1,9,4,&local_8);
          if (iVar4 == 0) {
            local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x60));
            iVar4 = FUN_ffffff8008298b38(param_1,10,4,&local_8);
            if (iVar4 == 0) {
              local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x5c));
              iVar4 = FUN_ffffff8008298b38(param_1,0xb,4,&local_8);
              if (iVar4 == 0) {
                local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x68));
                iVar4 = FUN_ffffff8008298b38(param_1,0x11,4,&local_8);
                if (iVar4 == 0) {
                  local_8 = FUN_ffffff800808f070((long)*(int *)(param_2 + 0x58));
                  local_8 = local_8 & 0xffffffff;
                  iVar4 = FUN_ffffff8008298a58(param_1,3,8,&local_8,0x12);
                  if (iVar4 == 0) {
                    local_8 = FUN_ffffff800808f070((long)*(int *)(param_2 + 0x70));
                    local_8 = local_8 & 0xffffffff;
                    iVar4 = FUN_ffffff8008298a58(param_1,4,8,&local_8,0x12);
                    if (iVar4 == 0) {
                      local_8 = FUN_ffffff800808f070((long)*(int *)(param_2 + 0x78));
                      local_8 = local_8 & 0xffffffff;
                      iVar4 = FUN_ffffff8008298a58(param_1,6,8,&local_8,0x12);
                      if (iVar4 == 0) {
                        local_8 = FUN_ffffff800808f070((long)*(int *)(param_2 + 0x74));
                        local_8 = local_8 & 0xffffffff;
                        iVar4 = FUN_ffffff8008298a58(param_1,7,8,&local_8,0x12);
                        if (iVar4 == 0) {
                          local_8 = FUN_ffffff800808f070((long)*(int *)(param_2 + 0x6c));
                          local_8 = local_8 & 0xffffffff;
                          iVar4 = FUN_ffffff8008298a58(param_1,5,8,&local_8,0x12);
                          if (iVar4 == 0) {
                            local_8 = FUN_ffffff800808f070((long)*(int *)(param_2 + 0x84));
                            local_8 = local_8 & 0xffffffff;
                            iVar4 = FUN_ffffff8008298a58(param_1,0xc,8,&local_8,0x12);
                            if (iVar4 == 0) {
                              local_8 = FUN_ffffff800808f070((long)*(int *)(param_2 + 0x88));
                              local_8 = local_8 & 0xffffffff;
                              iVar4 = FUN_ffffff8008298a58(param_1,0xd,8,&local_8,0x12);
                              if (iVar4 == 0) {
                                local_8 = FUN_ffffff800808f070((long)*(int *)(param_2 + 0x8c));
                                local_8 = local_8 & 0xffffffff;
                                iVar4 = FUN_ffffff8008298a58(param_1,0xf,8,&local_8,0x12);
                                if (iVar4 == 0) {
                                  *(short *)(lVar5 + (ulong)uVar2) =
                                       ((short)*(undefined8 *)(param_1 + 0xc0) +
                                       (short)*(undefined4 *)(param_1 + 0xb8)) - (short)uVar1;
                                  return *(undefined4 *)(param_1 + 0x78);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_ffffff80084eec34:
  if (uVar1 < *(ulong *)(param_1 + 200)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084eef04);
    (*pcVar3)();
  }
  FUN_ffffff80084cc680(param_1,(int)uVar1 - (int)*(ulong *)(param_1 + 200));
  return 0xffffffa6;
}

