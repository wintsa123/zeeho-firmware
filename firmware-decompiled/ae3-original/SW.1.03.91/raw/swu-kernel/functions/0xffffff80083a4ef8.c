// 功能：功能未能确认；根据 uVar2 & 0xffffffff 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80083a4ef8
// address: 0xffffff80083a4ef8
// body: available
// range: 0xffffff80083a4ef8-0xffffff80083a4fd3 inclusive
// range: 0xffffff80083a4fd8-0xffffff80083a51df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083a4ef8(long *param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  lVar3 = *param_1;
  if (*(long *)(lVar3 + 0x230) == 0) {
    FUN_ffffff8008371618(lVar3,s_Unable_to_match_ACPI_ID_and_data_ffffff80087bd548);
    return 0xffffffed;
  }
  lVar1 = FUN_ffffff800846e988(*(undefined8 *)(*(long *)(lVar3 + 0x90) + 0x28),lVar3);
  if (lVar1 == 0) {
    FUN_ffffff8008371618(lVar3,s_Unable_to_match_OF_ID_ffffff80087bd530);
    return 0xffffffed;
  }
  uVar2 = *(ulong *)(lVar1 + 0xc0);
  param_1[4] = uVar2;
  if (0xc < uVar2) {
switchD_ffffff80083a4f7c_default:
    FUN_ffffff8008371618(lVar3,s_unsupported_AXP20X_ID__lu_ffffff80087bd570);
    return 0xffffffea;
  }
  switch(uVar2 & 0xffffffff) {
  case 0:
    *(undefined4 *)(param_1 + 5) = 7;
    param_1[6] = (long)&PTR_s_ci_cmd_sync_ffffff800883d64d_3_ffffff8008a4eaa0;
    param_1[7] = (long)&DAT_ffffff80086ed398;
    param_1[8] = (long)&PTR_s_loc_event_skb_ffffff800883dec3_0xd_ffffff80086ed470;
    break;
  case 1:
  case 2:
    *(undefined4 *)(param_1 + 5) = 5;
    param_1[6] = (long)&PTR_s_del_sta_sinfo_ffffff800883dd9f_9_ffffff8008a4ee58;
    param_1[7] = (long)&DAT_ffffff80086ed4d0;
    param_1[8] = (long)&PTR_s_kb_ffffff800883dea9_0x17_ffffff80086ed5a8;
    break;
  case 3:
  case 4:
    *(undefined4 *)(param_1 + 5) = 3;
    param_1[6] = (long)&PTR_s_nd_ie_match_ffffff800883db35_0xb_ffffff8008a4f100;
    param_1[7] = (long)&DAT_ffffff80086ed608;
    param_1[8] = (long)&PTR_s_211_send_event_skb_ffffff800883dea9_7_ffffff80086ed6e0;
    break;
  case 5:
    *(undefined4 *)(param_1 + 5) = 6;
    param_1[6] = (long)&PTR_s_cfg80211_sched_scan_stopped_rtnl_ffffff8008a4f298;
    param_1[7] = (long)&DAT_ffffff80086ed740;
    param_1[8] = (long)&PTR_s_an_match_ffffff800883de96_0xa_ffffff80086ed818;
    break;
  case 6:
    *(undefined4 *)(param_1 + 5) = 1;
    param_1[6] = (long)&PTR_s_0211_sched_scan_stopped_ffffff800883db4c_4_ffffff8008a4f5c8;
    param_1[7] = (long)&DAT_ffffff80086ed878;
    param_1[8] = (long)&PTR_s_g80211_nan_match_ffffff800883de96_2_ffffff80086ed950;
    break;
  case 7:
    *(undefined4 *)(param_1 + 5) = 2;
    param_1[6] = (long)&PTR_s_nd_ie_match_ffffff800883db35_0xb_ffffff8008a4f650;
    param_1[7] = (long)&DAT_ffffff80086ed608;
    param_1[8] = (long)&PTR_s_nated_ffffff800883de79_0x17_ffffff80086ed9b0;
    break;
  case 8:
    *(undefined4 *)(param_1 + 5) = 0x10;
    param_1[6] = (long)&PTR_s_ci_cmd_sync_ffffff800883d64d_3_ffffff8008a4f760;
    param_1[7] = (long)&DAT_ffffff80086eda10;
    param_1[8] = (long)&PTR_s__ffffff800883de5e_0x1a_ffffff80086edae8;
    break;
  case 9:
    *(undefined4 *)(param_1 + 5) = 0x10;
    param_1[6] = (long)&PTR_s_nlink_bss_ffffff800883da9e_0xa_ffffff8008a4ffe0;
    param_1[7] = (long)&DAT_ffffff80086edb48;
    param_1[8] = (long)&PTR_s__alloc_reply_skb_ffffff800883de5e_0xa_ffffff80086edc20;
    break;
  case 10:
    *(undefined4 *)(param_1 + 5) = 8;
    param_1[6] = (long)&PTR_s__initiator_name_ffffff800883da7d_3_ffffff8008a50860;
    param_1[7] = (long)&DAT_ffffff80086edc80;
    param_1[8] = (long)&PTR_s_dor_cmd_reply_ffffff800883de44_0xc_ffffff80086edd58;
    break;
  case 0xb:
    *(undefined4 *)(param_1 + 5) = 0x19;
    param_1[6] = (long)&PTR_s_ata_from_8023_ffffff800883d905_0xb_ffffff8008a50ca0;
    param_1[7] = (long)&DAT_ffffff80086eddb8;
    param_1[8] = (long)&DAT_ffffff80086ede90;
    break;
  case 0xc:
    *(undefined4 *)(param_1 + 5) = 0x1c;
    param_1[6] = (long)&PTR_DAT_ffffff8008a519e8;
    param_1[7] = (long)&DAT_ffffff80086edef0;
    param_1[8] = (long)&DAT_ffffff80086edfc8;
    break;
  default:
    goto switchD_ffffff80083a4f7c_default;
  }
  FUN_ffffff80083717d0
            (lVar3,s_AXP20x_variant__s_found_ffffff80087bd590,
             (&PTR_s_e_ffffff800883df35_0x1b_ffffff80086ee028)[uVar2]);
  return 0;
}

