// 功能：功能未能确认；可见将 1 写入 puVar5 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00ed9eec
// address: 0xed9eec
// body: available
// range: 0xed9eec-0xeda31b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ed9eec(undefined8 *param_1,long param_2)

{
  undefined1 *puVar1;
  void *pvVar2;
  void *pvVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 uStack0000000000000000;
  undefined1 auStack_288 [8];
  undefined *local_280;
  undefined8 local_278;
  undefined4 local_270;
  undefined *local_268;
  undefined8 local_260;
  undefined4 local_258;
  undefined *local_250;
  undefined8 local_248;
  undefined4 local_240;
  char *local_238;
  undefined8 local_230;
  undefined4 local_228;
  char *local_220;
  undefined8 local_218;
  undefined4 local_210;
  char *local_208;
  undefined8 local_200;
  undefined4 local_1f8;
  char *local_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  char *local_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  char *local_1a8;
  undefined8 local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined8 local_188;
  undefined4 local_180;
  char *local_178;
  undefined8 local_170;
  undefined4 local_168;
  char *local_160;
  undefined8 local_158;
  undefined4 local_150;
  char *local_148;
  undefined8 local_140;
  undefined4 local_138;
  char *local_130;
  undefined8 local_128;
  undefined4 local_120;
  char *local_118;
  undefined8 local_110;
  undefined4 local_108;
  char *local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined1 *local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 local_68;
  undefined4 local_60;
  char *local_58;
  undefined8 local_50;
  undefined4 local_48;
  char *local_40;
  undefined8 local_38;
  undefined4 local_30;
  char *local_28;
  undefined8 local_20;
  undefined4 local_18;
  char *local_10;
  undefined8 local_8;
  
  pvVar2 = operator_new(0xa70);
  FUN_00edbf74(pvVar2,param_1);
  *param_1 = pvVar2;
  if (param_2 == 0) {
    puVar5 = operator_new(0x18);
    pvVar3 = operator_new(0x18);
    *puVar5 = pvVar3;
    pvVar3 = operator_new(0x18);
    puVar5[1] = pvVar3;
    *(undefined1 *)(puVar5 + 2) = 1;
    FUN_0102a63c(pvVar3,&LAB_00ed90bc,&LAB_00ed90b8);
    FUN_0102a424(*puVar5,0,puVar5[1]);
    puVar6 = *(undefined8 **)((long)pvVar2 + 0x2c0);
    *(undefined8 **)((long)pvVar2 + 0x2c0) = puVar5;
    if (puVar6 != (undefined8 *)0x0) {
      if (*(char *)(puVar6 + 2) != '\0') {
        FUN_0102a4b4(*puVar6);
        operator_delete((void *)*puVar6);
        operator_delete((void *)puVar6[1]);
      }
      operator_delete(puVar6);
    }
  }
  else {
    puVar5 = *(undefined8 **)((long)pvVar2 + 0x2c0);
    *(long *)((long)pvVar2 + 0x2c0) = param_2;
    if (puVar5 != (undefined8 *)0x0) {
      if (*(char *)(puVar5 + 2) != '\0') {
        FUN_0102a4b4(*puVar5);
        operator_delete((void *)*puVar5);
        operator_delete((void *)puVar5[1]);
      }
      operator_delete(puVar5);
    }
  }
  local_1c0 = "noalias";
  local_278 = 3;
  local_280 = &DAT_012f9078;
  local_268 = &DAT_011ce8b8;
  local_270 = 1;
  local_260 = 4;
  local_258 = 2;
  local_250 = &DAT_012f9080;
  local_248 = 4;
  local_240 = 3;
  local_230 = 6;
  local_238 = "fpmath";
  local_228 = 4;
  local_218 = 5;
  local_220 = "range";
  local_210 = 5;
  local_200 = 0xb;
  local_208 = "tbaa.struct";
  local_1f8 = 6;
  local_1e8 = 0xe;
  local_1f0 = "invariant.load";
  local_1d8 = "alias.scope";
  local_1e0 = 7;
  local_1d0 = 0xb;
  local_1c8 = 8;
  local_1b0 = 9;
  local_1a8 = "nontemporal";
  local_1a0 = 0xb;
  local_198 = 10;
  local_190 = "llvm.mem.parallel_loop_access";
  local_180 = 0xb;
  local_188 = 0x1d;
  local_1b8 = 7;
  local_178 = "nonnull";
  local_b0 = 4;
  local_a0 = "section_prefix";
  local_158 = 0xf;
  local_120 = 0xf;
  local_f8 = 0xf;
  local_e0 = 5;
  local_88 = "absolute_symbol";
  local_80 = 0xf;
  local_168 = 0xc;
  local_160 = "dereferenceable";
  local_138 = 0xe;
  local_118 = "unpredictable";
  local_100 = "invariant.group";
  local_d8 = 0x12;
  local_d0 = "llvm.loop";
  local_c8 = 9;
  local_c0 = 0x13;
  local_b8 = &LAB_013010a8;
  local_98 = 0xe;
  local_a8 = 0x14;
  local_90 = 0x15;
  local_78 = 0x16;
  local_70 = "associated";
  local_170 = 7;
  local_150 = 0xd;
  local_148 = "dereferenceable_or_null";
  local_140 = 0x17;
  local_128 = 0xd;
  local_130 = "make.implicit";
  local_110 = 0xd;
  local_108 = 0x10;
  local_f0 = 0x11;
  local_e8 = "align";
  local_68 = 10;
  local_60 = 0x17;
  local_58 = "callees";
  local_50 = 7;
  local_48 = 0x18;
  local_40 = "irr_loop";
  local_38 = 8;
  local_30 = 0x19;
  local_28 = "llvm.access.group";
  local_20 = 0x11;
  local_18 = 0x1a;
  local_10 = "callback";
  local_8 = 8;
  puVar4 = auStack_288;
  do {
    puVar1 = puVar4 + 0x18;
    FUN_00ed9da0(param_1,*(undefined8 *)(puVar4 + 8),*(undefined8 *)(puVar4 + 0x10));
    puVar4 = puVar1;
  } while (&uStack0000000000000000 != puVar1);
  FUN_00edcd44(*param_1,"deopt",5);
  FUN_00edcd44(*param_1,"funclet",7);
  FUN_00edcd44(*param_1,"gc-transition",0xd);
  FUN_00edce88(*param_1,"singlethread",0xc);
  FUN_00edce88(*param_1,"",0);
  return;
}

