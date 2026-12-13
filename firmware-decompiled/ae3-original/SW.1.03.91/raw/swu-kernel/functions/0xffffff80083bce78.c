// 功能：功能未能确认；根据 *param_2 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80083bce78
// address: 0xffffff80083bce78
// body: available
// range: 0xffffff80083bce78-0xffffff80083bd063 inclusive
// range: 0xffffff80083bd068-0xffffff80083bd0b3 inclusive
// range: 0xffffff80083bd0b8-0xffffff80083bd113 inclusive
// range: 0xffffff80083bd118-0xffffff80083bd1c3 inclusive
// range: 0xffffff80083bd1c8-0xffffff80083bd203 inclusive
// range: 0xffffff80083bd208-0xffffff80083bd37b inclusive
// range: 0xffffff80083bd380-0xffffff80083bd3c3 inclusive
// range: 0xffffff80083bd3c8-0xffffff80083bd3d3 inclusive
// range: 0xffffff80083bd3d8-0xffffff80083bd3e3 inclusive
// range: 0xffffff80083bd3e8-0xffffff80083bd58b inclusive
// range: 0xffffff80083bd590-0xffffff80083bd59b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80083bce78(long param_1,char *param_2)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  ushort uVar4;
  char *pcVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  switch(*param_2) {
  case '\b':
  case '\n':
    uVar3 = *(ulong *)(param_1 + 0x1010);
    if (*(ulong *)(param_1 + 0x1008) < *(ulong *)(param_1 + 0x1010)) {
      uVar3 = *(ulong *)(param_1 + 0x1008);
    }
    FUN_ffffff80080d8f48
              (param_1,s_lba__llu_txlen__llu_ffffff80087c1800,
               (uint)(byte)param_2[3] |
               ((byte)param_2[1] & 0x1f) << 0x10 | (uint)(byte)param_2[2] << 8,param_2[4]);
    FUN_ffffff80080d9400(param_1,0);
    return param_1 + (uVar3 & 0xffffffff);
  default:
switchD_ffffff80083bcefc_caseD_9:
    uVar3 = *(ulong *)(param_1 + 0x1010);
    if (*(ulong *)(param_1 + 0x1008) < *(ulong *)(param_1 + 0x1010)) {
      uVar3 = *(ulong *)(param_1 + 0x1008);
    }
    lVar6 = param_1 + (uVar3 & 0xffffffff);
    FUN_ffffff80080d9400(param_1,0x2d);
    break;
  case '(':
  case '*':
  case '/':
  case 'A':
    uVar3 = *(ulong *)(param_1 + 0x1010);
    if (*(ulong *)(param_1 + 0x1008) < *(ulong *)(param_1 + 0x1010)) {
      uVar3 = *(ulong *)(param_1 + 0x1008);
    }
    lVar6 = param_1 + (uVar3 & 0xffffffff);
    FUN_ffffff80080d8f48
              (param_1,s_lba__llu_txlen__llu_protect__u_ffffff80087c1818,
               (ulong)(byte)param_2[5] |
               (long)(int)((uint)(byte)param_2[3] << 0x10 | (uint)(byte)param_2[2] << 0x18 |
                          (uint)(byte)param_2[4] << 8),
               *(ushort *)(param_2 + 7) >> 8 | *(ushort *)(param_2 + 7) << 8,(byte)param_2[1] >> 5);
    if (*param_2 != 'A') break;
    goto LAB_ffffff80083bd048;
  case 'B':
    uVar3 = *(ulong *)(param_1 + 0x1010);
    if (*(ulong *)(param_1 + 0x1008) < *(ulong *)(param_1 + 0x1010)) {
      uVar3 = *(ulong *)(param_1 + 0x1008);
    }
    FUN_ffffff80080d8f48
              (param_1,s_regions__u_ffffff80087c1848,
               ((uint)(*(ushort *)(param_2 + 7) >> 8) | (*(ushort *)(param_2 + 7) & 0xff00ff) << 8)
               - 8 >> 4);
    FUN_ffffff80080d9400(param_1,0);
    return param_1 + (uVar3 & 0xffffffff);
  case '\x7f':
    uVar4 = *(ushort *)(param_2 + 8) >> 8 | *(ushort *)(param_2 + 8) << 8;
    if ((uVar4 < 9) || ((0xb < uVar4 && (uVar4 != 0xd)))) goto switchD_ffffff80083bcefc_caseD_9;
    uVar3 = *(ulong *)(param_1 + 0x1010);
    if (*(ulong *)(param_1 + 0x1008) < *(ulong *)(param_1 + 0x1010)) {
      uVar3 = *(ulong *)(param_1 + 0x1008);
    }
    lVar6 = param_1 + (uVar3 & 0xffffffff);
    switch(uVar4) {
    case 9:
      pcVar5 = s_IRQ_NOTHREAD_ffffff800878ad78 + 8;
      break;
    case 10:
      pcVar5 = s_VERIFY_ffffff80087bf0c8;
      break;
    case 0xb:
      pcVar5 = s_WRITE_ffffff8008799dd8;
      break;
    default:
      goto switchD_ffffff80083bd2dc_caseD_7;
    case 0xd:
      pcVar5 = s_WRITE_SAME_ffffff80087bf208;
    }
    uVar2 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
    FUN_ffffff80080d8f48
              (param_1,s__s_32_lba__llu_txlen__llu_protec_ffffff80087c1878,pcVar5,
               (ulong)(byte)param_2[0xd] << 0x30 | (ulong)(byte)param_2[0xc] << 0x38 |
               (ulong)(byte)param_2[0xf] << 0x20 | (ulong)(byte)param_2[0xe] << 0x28 |
               (long)(int)((uint)(byte)param_2[0x11] << 0x10 | (uint)(byte)param_2[0x10] << 0x18) |
               (ulong)(ushort)(*(ushort *)(param_2 + 0x12) >> 8 | *(ushort *)(param_2 + 0x12) << 8),
               (ulong)(byte)param_2[0x1f] |
               (long)(int)((uint)(byte)param_2[0x1d] << 0x10 | (uint)(byte)param_2[0x1c] << 0x18 |
                          (uint)(byte)param_2[0x1e] << 8),(byte)param_2[10] >> 5,
               uVar2 >> 0x10 | uVar2 << 0x10);
    if ((ushort)(*(ushort *)(param_2 + 8) >> 8 | *(ushort *)(param_2 + 8) << 8) != 0xd) break;
    bVar1 = param_2[10];
    goto LAB_ffffff80083bd04c;
  case -0x78:
  case -0x76:
  case -0x71:
  case -0x6d:
    uVar3 = *(ulong *)(param_1 + 0x1010);
    if (*(ulong *)(param_1 + 0x1008) < *(ulong *)(param_1 + 0x1010)) {
      uVar3 = *(ulong *)(param_1 + 0x1008);
    }
    lVar6 = param_1 + (uVar3 & 0xffffffff);
    FUN_ffffff80080d8f48
              (param_1,s_lba__llu_txlen__llu_protect__u_ffffff80087c1818,
               (ulong)(byte)param_2[3] << 0x30 | (ulong)(byte)param_2[2] << 0x38 |
               (ulong)(byte)param_2[5] << 0x20 | (ulong)(byte)param_2[4] << 0x28 |
               (long)(int)((uint)(byte)param_2[7] << 0x10 | (uint)(byte)param_2[6] << 0x18) |
               (ulong)(ushort)(*(ushort *)(param_2 + 8) >> 8 | *(ushort *)(param_2 + 8) << 8),
               (ulong)(byte)param_2[0xd] |
               (long)(int)((uint)(byte)param_2[0xb] << 0x10 | (uint)(byte)param_2[10] << 0x18 |
                          (uint)(byte)param_2[0xc] << 8),(byte)param_2[1] >> 5);
    if (*param_2 != -0x6d) break;
LAB_ffffff80083bd048:
    bVar1 = param_2[1];
LAB_ffffff80083bd04c:
    FUN_ffffff80080d8f48(param_1,s_unmap__u_ffffff80087c1838,bVar1 >> 3 & 1);
    break;
  case -0x6c:
    uVar3 = *(ulong *)(param_1 + 0x1010);
    if (*(ulong *)(param_1 + 0x1008) < *(ulong *)(param_1 + 0x1010)) {
      uVar3 = *(ulong *)(param_1 + 0x1008);
    }
    lVar6 = param_1 + (uVar3 & 0xffffffff);
    switch(param_2[1] & 0x1f) {
    case 1:
      pcVar5 = s_CLOSE_ZONE_ffffff80087c17b8;
      break;
    case 2:
      pcVar5 = s_FINISH_ZONE_ffffff80087c17c8;
      break;
    case 3:
      pcVar5 = s_OPEN_ZONE_ffffff80087c17d8;
      break;
    case 4:
      pcVar5 = s_RESET_WRITE_POINTER_ffffff80087c17e8;
      break;
    default:
      goto switchD_ffffff80083bd2dc_caseD_7;
    }
    uVar3 = (*(ulong *)(param_2 + 2) & 0xff00ff00ff00ff00) >> 8 |
            (*(ulong *)(param_2 + 2) & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    FUN_ffffff80080d8f48
              (param_1,s__s_zone__llu_all__u_ffffff80087c18f8,pcVar5,uVar3 >> 0x20 | uVar3 << 0x20,
               param_2[0xe] & 1);
    break;
  case -0x6b:
    uVar3 = *(ulong *)(param_1 + 0x1010);
    if (*(ulong *)(param_1 + 0x1008) < *(ulong *)(param_1 + 0x1010)) {
      uVar3 = *(ulong *)(param_1 + 0x1008);
    }
    lVar6 = param_1 + (uVar3 & 0xffffffff);
    if ((param_2[1] & 0x1fU) == 0) {
      uVar2 = (*(uint *)(param_2 + 10) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 10) & 0xff00ff) << 8;
      uVar3 = (*(ulong *)(param_2 + 2) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(param_2 + 2) & 0xff00ff00ff00ff) << 8;
      uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
      FUN_ffffff80080d8f48
                (param_1,s__s_zone__llu_alloc_len__u_option_ffffff80087c18c8,
                 s_REPORT_ZONES_ffffff80087c18b8,uVar3 >> 0x20 | uVar3 << 0x20,
                 uVar2 >> 0x10 | uVar2 << 0x10,param_2[0xe] & 0x3f,(byte)param_2[0xe] >> 7);
      break;
    }
switchD_ffffff80083bd2dc_caseD_7:
    FUN_ffffff80080d9128(param_1,s_UNKNOWN_ffffff80087a71b8);
    break;
  case -0x62:
    uVar3 = *(ulong *)(param_1 + 0x1010);
    if (*(ulong *)(param_1 + 0x1008) < *(ulong *)(param_1 + 0x1010)) {
      uVar3 = *(ulong *)(param_1 + 0x1008);
    }
    lVar6 = param_1 + (uVar3 & 0xffffffff);
    if ((param_2[1] & 0x1fU) == 0x10) {
      pcVar5 = s_READ_CAPACITY_16_ffffff80087c1628;
    }
    else {
      if ((param_2[1] & 0x1fU) != 0x12) goto switchD_ffffff80083bd2dc_caseD_7;
      pcVar5 = s_GET_LBA_STATUS_ffffff80087c1640;
    }
    uVar2 = (*(uint *)(param_2 + 10) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 10) & 0xff00ff) << 8;
    FUN_ffffff80080d8f48
              (param_1,s__s_lba__llu_alloc_len__u_ffffff80087c1858,pcVar5,
               (ulong)(byte)param_2[3] << 0x30 | (ulong)(byte)param_2[2] << 0x38 |
               (ulong)(byte)param_2[5] << 0x20 | (ulong)(byte)param_2[4] << 0x28 |
               (long)(int)((uint)(byte)param_2[7] << 0x10 | (uint)(byte)param_2[6] << 0x18) |
               (ulong)(ushort)(*(ushort *)(param_2 + 8) >> 8 | *(ushort *)(param_2 + 8) << 8),
               uVar2 >> 0x10 | uVar2 << 0x10);
    break;
  case -0x5d:
    uVar3 = *(ulong *)(param_1 + 0x1010);
    if (*(ulong *)(param_1 + 0x1008) < *(ulong *)(param_1 + 0x1010)) {
      uVar3 = *(ulong *)(param_1 + 0x1008);
    }
    lVar6 = param_1 + (uVar3 & 0xffffffff);
    switch(param_2[1] & 0x1f) {
    case 5:
      pcVar5 = s_REPORT_IDENTIFYING_INFORMATION_ffffff80087c1650;
      break;
    default:
      goto switchD_ffffff80083bd2dc_caseD_7;
    case 10:
      pcVar5 = s_REPORT_TARGET_PORT_GROUPS_ffffff80087c1670;
      break;
    case 0xb:
      pcVar5 = s_REPORT_ALIASES_ffffff80087c1690;
      break;
    case 0xc:
      pcVar5 = s_REPORT_SUPPORTED_OPERATION_CODES_ffffff80087c16a0;
      break;
    case 0xd:
      pcVar5 = s_REPORT_SUPPORTED_TASK_MANAGEMENT_ffffff80087c16c8;
      break;
    case 0xe:
      pcVar5 = s_REPORT_PRIORITY_ffffff80087c16f8;
      break;
    case 0xf:
      pcVar5 = s_REPORT_TIMESTAMP_ffffff80087c1708;
      break;
    case 0x10:
      pcVar5 = s_MANAGEMENT_PROTOCOL_IN_ffffff80087c1720;
    }
    goto LAB_ffffff80083bd3fc;
  case -0x5c:
    uVar3 = *(ulong *)(param_1 + 0x1010);
    if (*(ulong *)(param_1 + 0x1008) < *(ulong *)(param_1 + 0x1010)) {
      uVar3 = *(ulong *)(param_1 + 0x1008);
    }
    lVar6 = param_1 + (uVar3 & 0xffffffff);
    switch(param_2[1] & 0x1f) {
    case 6:
      pcVar5 = s_SET_IDENTIFYING_INFORMATION_ffffff80087c1738;
      break;
    default:
      goto switchD_ffffff80083bd2dc_caseD_7;
    case 10:
      pcVar5 = s_SET_TARGET_PORT_GROUPS_ffffff80087c1758;
      break;
    case 0xb:
      pcVar5 = s_CHANGE_ALIASES_ffffff80087c1770;
      break;
    case 0xe:
      pcVar5 = s_SET_PRIORITY_ffffff80087c1780;
      break;
    case 0xf:
      pcVar5 = s_SET_TIMESTAMP_ffffff80087c1790;
      break;
    case 0x10:
      pcVar5 = s_MANAGEMENT_PROTOCOL_OUT_ffffff80087c17a0;
    }
LAB_ffffff80083bd3fc:
    uVar2 = (*(uint *)(param_2 + 6) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 6) & 0xff00ff) << 8;
    FUN_ffffff80080d8f48
              (param_1,s__s_alloc_len__u_ffffff80087c18a8,pcVar5,uVar2 >> 0x10 | uVar2 << 0x10);
    break;
  case -0x58:
  case -0x56:
  case -0x51:
    uVar3 = *(ulong *)(param_1 + 0x1010);
    if (*(ulong *)(param_1 + 0x1008) < *(ulong *)(param_1 + 0x1010)) {
      uVar3 = *(ulong *)(param_1 + 0x1008);
    }
    FUN_ffffff80080d8f48
              (param_1,s_lba__llu_txlen__llu_protect__u_ffffff80087c1818,
               (ulong)(byte)param_2[5] |
               (long)(int)((uint)(byte)param_2[3] << 0x10 | (uint)(byte)param_2[2] << 0x18 |
                          (uint)(byte)param_2[4] << 8),
               (ulong)(byte)param_2[9] |
               (long)(int)((uint)(byte)param_2[7] << 0x10 | (uint)(byte)param_2[6] << 0x18 |
                          (uint)(byte)param_2[8] << 8),(byte)param_2[1] >> 5);
    FUN_ffffff80080d9400(param_1,0);
    return param_1 + (uVar3 & 0xffffffff);
  }
  FUN_ffffff80080d9400(param_1,0);
  return lVar6;
}

