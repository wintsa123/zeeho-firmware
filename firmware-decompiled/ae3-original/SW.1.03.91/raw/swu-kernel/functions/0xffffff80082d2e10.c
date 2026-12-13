// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082d2e10
// address: 0xffffff80082d2e10
// body: available
// range: 0xffffff80082d2e10-0xffffff80082d3073 inclusive
// range: 0xffffff80082d3078-0xffffff80082d3083 inclusive
// range: 0xffffff80082d3088-0xffffff80082d3093 inclusive
// range: 0xffffff80082d3098-0xffffff80082d30cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80082d2e10(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 *puVar6;
  int local_158;
  undefined1 local_154;
  char local_153;
  undefined1 local_152;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined1 local_140;
  undefined4 local_13c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_ec;
  char local_d4;
  undefined4 local_cc;
  undefined4 local_c4;
  undefined4 local_bc;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_a4;
  undefined4 local_48;
  char local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082d2be0();
  }
  else {
    puVar6 = *(undefined8 **)(param_1 + 0x48);
    if (puVar6 != (undefined8 *)0x0) {
      uVar4 = FUN_ffffff8008683c10(&DAT_ffffff8008ac1fa8);
      FUN_ffffff8008270300(&local_158,*puVar6,0x158);
      FUN_ffffff8008684008(&DAT_ffffff8008ac1fa8,uVar4);
      if (local_158 == 0) {
        uVar1 = FUN_ffffff800827cc18(param_2,s__5s_ffffff80087adb58,&DAT_ffffff80087adb38);
      }
      else {
        uVar1 = FUN_ffffff800827cc18(param_2,s__5s_ffffff80087adb58,s_COLOR_ffffff80087adb40);
      }
      if (local_28 == '\0') {
        pcVar5 = s_disable_ffffff80087aa638;
      }
      else {
        pcVar5 = s_runtime_enable_ffffff80087ab9b8 + 8;
      }
      iVar2 = FUN_ffffff800827cc18(param_2 + (ulong)uVar1,s__8s_ffffff80087adb60,pcVar5);
      iVar3 = FUN_ffffff800827cc18
                        (param_2 + (ulong)(iVar2 + uVar1),s_ch__1u__ffffff80087adb68,local_24);
      uVar1 = iVar3 + iVar2 + uVar1;
      iVar2 = FUN_ffffff800827cc18(param_2 + (ulong)uVar1,s_lyr__1u__ffffff80087adb78,local_20);
      uVar1 = iVar2 + uVar1;
      iVar2 = FUN_ffffff800827cc18(param_2 + (ulong)uVar1,s_z__1u__ffffff80087adb88,local_154);
      uVar1 = iVar2 + uVar1;
      if (local_d4 == '\0') {
        pcVar5 = s_CHANGE_DEFINITION_ffffff80087bf1f0 + 0x10;
      }
      else {
        pcVar5 = s_DEV_PM_QOS_RESUME_LATENCY_ffffff8008791b98 + 0x18;
      }
      iVar2 = FUN_ffffff800827cc18(param_2 + (ulong)uVar1,s_prem__1s__ffffff80087adb90,pcVar5);
      uVar1 = iVar2 + uVar1;
      if (local_153 == '\0') {
        pcVar5 = s_pixel_ffffff80087adb50;
      }
      else {
        pcVar5 = s_globl_ffffff80087adb48;
      }
      iVar2 = FUN_ffffff800827cc18
                        (param_2 + (ulong)uVar1,s_a__5s__3u__ffffff80087adba0,pcVar5,local_152);
      uVar1 = iVar2 + uVar1;
      iVar2 = FUN_ffffff800827cc18(param_2 + (ulong)uVar1,s_fmt__3d__ffffff80087adbb0,local_ec);
      uVar1 = iVar2 + uVar1;
      iVar2 = FUN_ffffff800827cc18
                        (param_2 + (ulong)uVar1,s_fb__4u__4u__4u__4u__4u__4u__ffffff80087adbc0,
                         local_110,uStack_10c,local_108,uStack_104,local_100,uStack_fc);
      uVar1 = iVar2 + uVar1;
      iVar2 = FUN_ffffff800827cc18
                        (param_2 + (ulong)uVar1,s_crop__4u__4u__4u__4u__ffffff80087adbe0,local_cc,
                         local_c4,local_bc,local_b4);
      uVar1 = iVar2 + uVar1;
      iVar2 = FUN_ffffff800827cc18
                        (param_2 + (ulong)uVar1,s_frame__4d__4d__4u__4u__ffffff80087adbf8,local_150,
                         uStack_14c,local_148,uStack_144);
      uVar1 = iVar2 + uVar1;
      iVar2 = FUN_ffffff800827cc18
                        (param_2 + (ulong)uVar1,s_addr__8llx__8llx__8llx__ffffff80087adc10,local_128
                         ,uStack_120,local_118);
      uVar1 = iVar2 + uVar1;
      iVar2 = FUN_ffffff800827cc18
                        (param_2 + (ulong)uVar1,s_flags_0x_8x__trd__1d__1d__ffffff80087adc30,
                         local_b0,local_140,local_13c);
      uVar1 = iVar2 + uVar1;
      iVar2 = FUN_ffffff800827cc18(param_2 + (ulong)uVar1,s_depth__2d__ffffff80087adc50,local_a4);
      uVar1 = iVar2 + uVar1;
      iVar2 = FUN_ffffff800827cc18(param_2 + (ulong)uVar1,s_transf__d__ffffff80087adc60,local_48);
      return iVar2 + uVar1;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lyr_dump_ffffff80086cc700,0x2a4);
  FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  return -1;
}

