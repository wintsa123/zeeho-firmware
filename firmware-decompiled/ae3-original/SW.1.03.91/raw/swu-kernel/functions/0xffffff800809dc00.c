// 功能：功能未能确认；函数体调用了 FUN_ffffff800809daf8、FUN_ffffff800809db90。
// rea decompile_all
// name: FUN_ffffff800809dc00
// address: 0xffffff800809dc00
// body: available
// range: 0xffffff800809dc00-0xffffff800809e0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800809dc00(undefined8 param_1,int param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int local_4c;
  
  local_4c = 0;
  FUN_ffffff8008014090();
  lVar11 = (&DAT_ffffff80089be8c8)[param_2];
  FUN_ffffff800809daf8(param_1,s_cpu___d_ffffff800878caa8,param_2);
  puVar7 = (undefined8 *)(&DAT_ffffff800897f1c0 + lVar11);
  do {
    uVar6 = 0;
    FUN_ffffff800809daf8(param_1,s_clock__d__ffffff800878cab8,local_4c);
    FUN_ffffff800809daf8(param_1,s__base___pK_ffffff800878cac8,puVar7);
    FUN_ffffff800809daf8(param_1,s__index___d_ffffff800878cae0,*(undefined4 *)(puVar7 + 1));
    FUN_ffffff800809daf8(param_1,s__resolution___u_nsecs_ffffff800878caf8,DAT_ffffff80089bd9b0);
    FUN_ffffff800809daf8(param_1,s__get_time__ffffff800878cb18);
    FUN_ffffff800809db90(param_1,puVar7[4]);
    FUN_ffffff800809daf8(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
    FUN_ffffff800809daf8(param_1,s__offset___Lu_nsecs_ffffff800878cb28,puVar7[5]);
    FUN_ffffff800809daf8(param_1,s_active_timers__ffffff800878cb48);
    lVar8 = puVar7[5];
    uVar4 = FUN_ffffff8008683c10(*puVar7);
    lVar12 = puVar7[3];
    while (uVar10 = 0, lVar12 != 0) {
      while( true ) {
        lVar2 = *(long *)(lVar12 + 0x18);
        lVar1 = *(long *)(lVar12 + 0x20);
        uVar6 = uVar6 + 1;
        uVar3 = *(undefined1 *)(lVar12 + 0x38);
        uVar9 = *(undefined8 *)(lVar12 + 0x28);
        FUN_ffffff8008684008(*puVar7,uVar4);
        uVar5 = uVar10 & 0xffffffff;
        uVar10 = 0;
        FUN_ffffff800809daf8(param_1,s___d__ffffff800878cb58,uVar5);
        FUN_ffffff800809db90(param_1,lVar12);
        FUN_ffffff800809daf8(param_1,s_4_s__partition_table_beyond_EOD__ffffff80087a49b1 + 0x1f);
        FUN_ffffff800809db90(param_1,uVar9);
        FUN_ffffff800809daf8(param_1,s___S__02x_ffffff800878cb60,uVar3);
        FUN_ffffff800809daf8(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
        FUN_ffffff800809daf8
                  (param_1,s___expires_at__Lu__Lu_nsecs__in___ffffff800878cb70,lVar1,lVar2,
                   lVar1 - (param_3 + lVar8),lVar2 - (param_3 + lVar8));
        uVar4 = FUN_ffffff8008683c10(*puVar7);
        lVar12 = puVar7[3];
        if (lVar12 == 0 || uVar6 == 0) break;
        do {
          uVar10 = uVar10 + 1;
          lVar12 = FUN_ffffff8008279070(lVar12);
        } while (lVar12 != 0 && uVar10 < uVar6);
        if (lVar12 == 0) goto LAB_ffffff800809de3c;
      }
    }
LAB_ffffff800809de3c:
    local_4c = local_4c + 1;
    FUN_ffffff8008684008(*puVar7,uVar4);
    puVar7 = puVar7 + 8;
    if (local_4c == 4) {
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_nsecs_ffffff800878cbb8,s_expires_next_ffffff800878cba8,
                 *(undefined8 *)(&DAT_ffffff800897f1a0 + lVar11));
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_ffffff800878cbe0,s_hres_active_ffffff800878cbd0,
                 (byte)(&DAT_ffffff800897f19e)[lVar11] >> 1 & 1);
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_ffffff800878cbe0,s_nr_events_ffffff800878cbf0,
                 *(undefined4 *)(&DAT_ffffff800897f1b0 + lVar11));
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_ffffff800878cbe0,s_nr_retries_ffffff800878cc00,
                 *(undefined4 *)(&DAT_ffffff800897f1b4 + lVar11));
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_ffffff800878cbe0,s_nr_hangs_ffffff800878cc10,
                 *(undefined4 *)(&DAT_ffffff800897f1b8 + lVar11));
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_ffffff800878cbe0,s_max_hang_time_ffffff800878cc20,
                 *(undefined4 *)(&DAT_ffffff800897f1bc + lVar11));
      lVar11 = FUN_ffffff80080a4948(param_2);
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_ffffff800878cbe0,s_nohz_mode_ffffff800878cc30,
                 *(undefined4 *)(lVar11 + 0x48));
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_nsecs_ffffff800878cbb8,s_last_tick_ffffff800878cc40,
                 *(undefined8 *)(lVar11 + 0x50));
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_ffffff800878cbe0,s_tick_stopped_ffffff800878cc50,
                 (long)*(int *)(lVar11 + 0x5c));
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_ffffff800878cbe0,s_idle_jiffies_ffffff800878cc60,
                 *(undefined8 *)(lVar11 + 0x60));
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_ffffff800878cbe0,s_idle_calls_ffffff800878cc70,
                 *(undefined8 *)(lVar11 + 0x68));
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_ffffff800878cbe0,s_idle_sleeps_ffffff800878cc80,
                 *(undefined8 *)(lVar11 + 0x70));
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_nsecs_ffffff800878cbb8,s_idle_entrytime_ffffff800878cc90,
                 *(undefined8 *)(lVar11 + 0x80));
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_nsecs_ffffff800878cbb8,s_idle_waketime_ffffff800878cca0,
                 *(undefined8 *)(lVar11 + 0x88));
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_nsecs_ffffff800878cbb8,s_idle_exittime_ffffff800878ccb0,
                 *(undefined8 *)(lVar11 + 0x90));
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_nsecs_ffffff800878cbb8,s_idle_sleeptime_ffffff800878ccc0,
                 *(undefined8 *)(lVar11 + 0x98));
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_nsecs_ffffff800878cbb8,s_iowait_sleeptime_ffffff800878ccd0,
                 *(undefined8 *)(lVar11 + 0xa0));
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_ffffff800878cbe0,s_last_jiffies_ffffff800878cce8,
                 *(undefined8 *)(lVar11 + 0xb0));
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_ffffff800878cbe0,s_next_timer_ffffff800878ccf8,
                 *(undefined8 *)(lVar11 + 0xb8));
      FUN_ffffff800809daf8
                (param_1,s____15s___Lu_nsecs_ffffff800878cbb8,s_idle_expires_ffffff800878cd08,
                 *(undefined8 *)(lVar11 + 0xc0));
      FUN_ffffff800809daf8(param_1,s_jiffies___Lu_ffffff800878cd18,DAT_ffffff80089b6a80);
      FUN_ffffff800809daf8(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
      return;
    }
  } while( true );
}

