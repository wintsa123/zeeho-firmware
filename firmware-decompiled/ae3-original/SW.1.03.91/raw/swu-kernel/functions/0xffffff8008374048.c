// 功能：功能未能确认；可见将 param_1 写入 lVar3 偏移 0x130 处的操作。
// rea decompile_all
// name: FUN_ffffff8008374048
// address: 0xffffff8008374048
// body: available
// range: 0xffffff8008374048-0xffffff80083741fb inclusive
// range: 0xffffff8008374200-0xffffff8008374253 inclusive
// range: 0xffffff8008374258-0xffffff800837426f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008374048(undefined8 *param_1)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x1a0);
  if (lVar3 == 0) {
    iVar2 = -0xc;
  }
  else {
    param_1[0x12] = lVar3;
    *(undefined8 **)(lVar3 + 0x130) = param_1;
    lVar5 = lVar3 + 0x18;
    FUN_ffffff8008073440
              (lVar3 + 0xf8,s____priv_>bus_notifier__>rwsem_ffffff80087b86e8,&DAT_ffffff8008acffc8);
    *(undefined8 *)(lVar3 + 0x120) = 0;
    iVar2 = FUN_ffffff8008274488(lVar5,s__02i__02i___s____s_ffffff80087de168 + 0x10,*param_1);
    uVar1 = _DAT_ffffff8008acffc8;
    if (iVar2 == 0) {
      *(byte *)(lVar3 + 0x128) = *(byte *)(lVar3 + 0x128) | 1;
      *(undefined8 *)(lVar3 + 0x38) = uVar1;
      *(undefined **)(lVar3 + 0x40) = &DAT_ffffff8008a48f40;
      iVar2 = FUN_ffffff8008274a38(lVar3);
      if (iVar2 == 0) {
        iVar2 = FUN_ffffff8008373328(param_1,&PTR_PTR_ffffff8008a48f68);
        if (iVar2 == 0) {
          lVar4 = FUN_ffffff8008274ab8(s_pinctrl_devices_ffffff80087a70c0 + 8,0,lVar5);
          *(long *)(lVar3 + 0x60) = lVar4;
          if (lVar4 == 0) {
            iVar2 = -0xc;
          }
          else {
            lVar5 = FUN_ffffff8008274ab8(s_drivers_ffffff80087b8708,0,lVar5);
            *(long *)(lVar3 + 0xa0) = lVar5;
            if (lVar5 == 0) {
              iVar2 = -0xc;
            }
            else {
              *(long *)(lVar3 + 0x68) = lVar3 + 0x68;
              *(long *)(lVar3 + 0x70) = lVar3 + 0x68;
              FUN_ffffff8008071340(lVar3 + 0x78,s_subsys_mutex_ffffff80087b8710,param_1 + 0x13);
              FUN_ffffff800867b1f8(lVar3 + 0xa8,FUN_ffffff80083738a0,FUN_ffffff8008373e80);
              FUN_ffffff800867b1f8(lVar3 + 0xd0,0,0);
              iVar2 = FUN_ffffff8008373328
                                (param_1,&
                                         PTR_s_ert_legacy_u32_to_link_mode_ffffff800883879c_0xc_ffffff8008a48f88
                                );
              if (iVar2 == 0) {
                iVar2 = FUN_ffffff8008373328
                                  (param_1,&PTR_s__legacy_u32_ffffff8008838774_0x1c_ffffff8008a48fa8
                                  );
                if (iVar2 == 0) {
                  iVar2 = FUN_ffffff80081db178(param_1[0x12] + 0x18,param_1[4]);
                  if (iVar2 == 0) {
                    return 0;
                  }
                  FUN_ffffff80083733a8
                            (param_1,&PTR_s__legacy_u32_ffffff8008838774_0x1c_ffffff8008a48fa8);
                }
                FUN_ffffff80083733a8
                          (param_1,&
                                   PTR_s_ert_legacy_u32_to_link_mode_ffffff800883879c_0xc_ffffff8008a48f88
                          );
              }
              FUN_ffffff8008273f30(*(undefined8 *)(param_1[0x12] + 0xa0));
            }
            FUN_ffffff8008273f30(*(undefined8 *)(param_1[0x12] + 0x60));
          }
          FUN_ffffff80083733a8(param_1,&PTR_PTR_ffffff8008a48f68);
        }
        FUN_ffffff8008273f30(param_1[0x12]);
      }
    }
    FUN_ffffff8008151e68(param_1[0x12]);
    param_1[0x12] = 0;
  }
  return iVar2;
}

