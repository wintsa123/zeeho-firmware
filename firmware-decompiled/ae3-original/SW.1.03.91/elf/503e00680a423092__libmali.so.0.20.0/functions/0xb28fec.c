// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x14e00 处的操作。
// rea decompile_all
// name: FUN_00b28fec
// address: 0xb28fec
// body: available
// range: 0xb28fec-0xb2a663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b28fec(long param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint local_10;
  uint local_c;
  undefined1 auStack_8 [8];
  
  *(char **)(param_1 + 0x14cd0) = "__ashldi3";
  *(char **)(param_1 + 0x14cd8) = "__ashlti3";
  *(char **)(param_1 + 0x14cc0) = "__ashlhi3";
  *(char **)(param_1 + 0x14cc8) = "__ashlsi3";
  *(char **)(param_1 + 0x14ce0) = "__lshrhi3";
  *(char **)(param_1 + 0x14ce8) = "__lshrsi3";
  *(char **)(param_1 + 0x14cf0) = "__lshrdi3";
  *(char **)(param_1 + 0x14cf8) = "__lshrti3";
  *(char **)(param_1 + 0x14d00) = "__ashrhi3";
  *(char **)(param_1 + 0x14d08) = "__ashrsi3";
  *(char **)(param_1 + 0x14d10) = "__ashrdi3";
  *(char **)(param_1 + 0x14d18) = "__ashrti3";
  *(char **)(param_1 + 0x14d20) = "__mulqi3";
  *(char **)(param_1 + 0x14d28) = "__mulhi3";
  *(char **)(param_1 + 0x14d30) = "__mulsi3";
  *(char **)(param_1 + 0x14d38) = "__muldi3";
  *(char **)(param_1 + 0x14d40) = "__multi3";
  *(char **)(param_1 + 0x14d48) = "__mulosi4";
  *(char **)(param_1 + 0x14d50) = "__mulodi4";
  *(char **)(param_1 + 0x14d58) = "__muloti4";
  *(char **)(param_1 + 0x14d60) = "__divqi3";
  *(char **)(param_1 + 0x14d68) = "__divhi3";
  *(char **)(param_1 + 0x14d70) = "__divsi3";
  *(char **)(param_1 + 0x14da8) = "__udivti3";
  *(char **)(param_1 + 0x14db0) = "__modqi3";
  *(char **)(param_1 + 0x14d78) = "__divdi3";
  *(char **)(param_1 + 0x14d80) = "__divti3";
  *(char **)(param_1 + 0x14d88) = "__udivqi3";
  *(char **)(param_1 + 0x14d90) = "__udivhi3";
  *(char **)(param_1 + 0x14d98) = "__udivsi3";
  *(char **)(param_1 + 0x14da0) = "__udivdi3";
  *(char **)(param_1 + 0x14db8) = "__modhi3";
  *(char **)(param_1 + 0x14dc0) = "__modsi3";
  *(char **)(param_1 + 0x14dc8) = "__moddi3";
  *(char **)(param_1 + 0x14dd0) = "__modti3";
  *(char **)(param_1 + 0x14dd8) = "__umodqi3";
  *(char **)(param_1 + 0x14de0) = "__umodhi3";
  *(char **)(param_1 + 0x14de8) = "__umodsi3";
  *(char **)(param_1 + 0x14df0) = "__umoddi3";
  *(char **)(param_1 + 0x14df8) = "__umodti3";
  *(char **)(param_1 + 0x14e50) = "__negsi2";
  *(char **)(param_1 + 0x14e58) = "__negdi2";
  *(char **)(param_1 + 0x14e60) = "__clzsi2";
  *(char **)(param_1 + 0x14e68) = "__clzdi2";
  *(char **)(param_1 + 0x14e70) = "__clzti2";
  *(char **)(param_1 + 0x14e78) = "__addsf3";
  *(undefined8 *)(param_1 + 0x14e00) = 0;
  *(undefined8 *)(param_1 + 0x14e08) = 0;
  *(undefined8 *)(param_1 + 0x14e10) = 0;
  *(undefined8 *)(param_1 + 0x14e18) = 0;
  *(undefined8 *)(param_1 + 0x14e20) = 0;
  *(undefined8 *)(param_1 + 0x14e28) = 0;
  *(undefined8 *)(param_1 + 0x14e30) = 0;
  *(undefined8 *)(param_1 + 0x14e38) = 0;
  *(undefined8 *)(param_1 + 0x14e40) = 0;
  *(undefined8 *)(param_1 + 0x14e48) = 0;
  *(char **)(param_1 + 0x14e80) = "__adddf3";
  *(char **)(param_1 + 0x14eb8) = "__subtf3";
  *(char **)(param_1 + 0x14ec0) = "__gcc_qsub";
  *(char **)(param_1 + 0x14eb0) = "__subxf3";
  *(char **)(param_1 + 0x14ec8) = "__mulsf3";
  *(char **)(param_1 + 0x14f28) = "fmodl";
  *(char **)(param_1 + 0x14f30) = "fmodl";
  *(char **)(param_1 + 0x14f38) = "fmodl";
  *(undefined1 **)(param_1 + 0x14f50) = &LAB_0129d7e0;
  *(undefined1 **)(param_1 + 0x14f58) = &LAB_0129d7e0;
  *(undefined1 **)(param_1 + 0x14f60) = &LAB_0129d7e0;
  *(char **)(param_1 + 0x14e88) = "__addxf3";
  *(char **)(param_1 + 0x14e90) = "__addtf3";
  *(char **)(param_1 + 0x14ea0) = "__subsf3";
  *(char **)(param_1 + 0x14ed0) = "__muldf3";
  *(char **)(param_1 + 0x14e98) = "__gcc_qadd";
  *(char **)(param_1 + 0x14ea8) = "__subdf3";
  *(undefined **)(param_1 + 0x14f48) = &DAT_011ba150;
  *(char **)(param_1 + 0x14f70) = "__powidf2";
  *(char **)(param_1 + 0x14f68) = "__powisf2";
  *(char **)(param_1 + 0x14f80) = "__powitf2";
  *(char **)(param_1 + 0x14f78) = "__powixf2";
  *(char **)(param_1 + 0x14ed8) = "__mulxf3";
  *(char **)(param_1 + 0x14ee0) = "__multf3";
  *(char **)(param_1 + 0x14ee8) = "__gcc_qmul";
  *(char **)(param_1 + 0x14ef0) = "__divsf3";
  *(char **)(param_1 + 0x14ef8) = "__divdf3";
  *(char **)(param_1 + 0x14f00) = "__divxf3";
  *(char **)(param_1 + 0x14f08) = "__divtf3";
  *(char **)(param_1 + 0x14f10) = "__gcc_qdiv";
  *(char **)(param_1 + 0x14f18) = "fmodf";
  *(undefined **)(param_1 + 0x14f20) = &DAT_0129d7c8;
  *(undefined **)(param_1 + 0x14f40) = &DAT_0129d7d8;
  *(char **)(param_1 + 0x14f88) = "__powitf2";
  *(char **)(param_1 + 0x14f90) = "sqrtf";
  *(char **)(param_1 + 0x14fa0) = "sqrtl";
  *(char **)(param_1 + 0x14fa8) = "sqrtl";
  *(char **)(param_1 + 0x14fb0) = "sqrtl";
  *(char **)(param_1 + 0x14f98) = "sqrt";
  *(undefined **)(param_1 + 0x14fc0) = &DAT_0129d830;
  *(char **)(param_1 + 0x14fc8) = "cbrtl";
  *(char **)(param_1 + 0x14fd0) = "cbrtl";
  *(char **)(param_1 + 0x14fd8) = "cbrtl";
  *(char **)(param_1 + 0x14fb8) = "cbrtf";
  *(undefined **)(param_1 + 0x14fe0) = &DAT_0129d840;
  *(undefined1 **)(param_1 + 86000) = &LAB_0129d848;
  *(undefined1 **)(param_1 + 0x14ff8) = &LAB_0129d848;
  *(char **)(param_1 + 0x14fe8) = "log";
  *(undefined1 **)(param_1 + 0x15000) = &LAB_0129d848;
  *(char **)(param_1 + 0x15018) = "__logl_finite";
  *(char **)(param_1 + 0x15020) = "__logl_finite";
  *(char **)(param_1 + 0x15028) = "__logl_finite";
  *(char **)(param_1 + 0x15040) = "log2l";
  *(char **)(param_1 + 0x15048) = "log2l";
  *(char **)(param_1 + 0x15050) = "log2l";
  *(char **)(param_1 + 0x15010) = "__log_finite";
  *(char **)(param_1 + 0x15008) = "__logf_finite";
  *(char **)(param_1 + 0x15038) = "log2";
  *(char **)(param_1 + 0x15030) = "log2f";
  *(char **)(param_1 + 0x15058) = "__log2f_finite";
  *(char **)(param_1 + 0x15060) = "__log2_finite";
  *(char **)(param_1 + 0x15068) = "__log2l_finite";
  *(char **)(param_1 + 0x15070) = "__log2l_finite";
  *(char **)(param_1 + 0x15078) = "__log2l_finite";
  *(char **)(param_1 + 0x15080) = "log10f";
  *(char **)(param_1 + 0x15088) = "log10";
  *(char **)(param_1 + 0x15090) = "log10l";
  *(char **)(param_1 + 0x15098) = "log10l";
  *(char **)(param_1 + 0x150a0) = "log10l";
  *(char **)(param_1 + 0x150b0) = "__log10_finite";
  *(char **)(param_1 + 0x150a8) = "__log10f_finite";
  *(char **)(param_1 + 0x150b8) = "__log10l_finite";
  *(char **)(param_1 + 0x150c0) = "__log10l_finite";
  *(char **)(param_1 + 0x150c8) = "__log10l_finite";
  *(undefined **)(param_1 + 0x150d0) = &DAT_0129d900;
  *(char **)(param_1 + 0x150d8) = "exp";
  *(undefined1 **)(param_1 + 0x150e0) = &LAB_0129d908;
  *(undefined1 **)(param_1 + 0x150e8) = &LAB_0129d908;
  *(undefined1 **)(param_1 + 0x150f0) = &LAB_0129d908;
  *(char **)(param_1 + 0x15108) = "__expl_finite";
  *(char **)(param_1 + 0x15110) = "__expl_finite";
  *(char **)(param_1 + 0x15118) = "__expl_finite";
  *(char **)(param_1 + 0x15130) = "exp2l";
  *(char **)(param_1 + 0x15138) = "exp2l";
  *(char **)(param_1 + 0x15140) = "exp2l";
  *(char **)(param_1 + 0x15158) = "__exp2l_finite";
  *(char **)(param_1 + 0x15160) = "__exp2l_finite";
  *(char **)(param_1 + 0x15168) = "__exp2l_finite";
  *(char **)(param_1 + 0x150f8) = "__expf_finite";
  *(char **)(param_1 + 0x15100) = "__exp_finite";
  *(char **)(param_1 + 0x15120) = "exp2f";
  *(char **)(param_1 + 0x15128) = "exp2";
  *(char **)(param_1 + 0x15150) = "__exp2_finite";
  *(char **)(param_1 + 0x15148) = "__exp2f_finite";
  *(undefined **)(param_1 + 0x15170) = &DAT_011d2098;
  *(char **)(param_1 + 0x15178) = "sin";
  *(undefined1 **)(param_1 + 0x15180) = &LAB_011d20a0;
  *(undefined1 **)(param_1 + 0x15188) = &LAB_011d20a0;
  *(undefined1 **)(param_1 + 0x15190) = &LAB_011d20a0;
  *(undefined **)(param_1 + 0x15198) = &DAT_011d20a8;
  *(char **)(param_1 + 0x151a0) = "cos";
  *(undefined1 **)(param_1 + 0x151a8) = &LAB_011d20b0;
  *(undefined1 **)(param_1 + 0x151b0) = &LAB_011d20b0;
  *(undefined1 **)(param_1 + 0x151b8) = &LAB_011d20b0;
  *(undefined **)(param_1 + 0x151f8) = &DAT_011d20c8;
  *(char **)(param_1 + 0x15200) = "pow";
  *(undefined1 **)(param_1 + 0x15208) = &LAB_011d20d0;
  *(undefined1 **)(param_1 + 0x15210) = &LAB_011d20d0;
  *(undefined1 **)(param_1 + 0x15218) = &LAB_011d20d0;
  *(char **)(param_1 + 0x15230) = "__powl_finite";
  *(char **)(param_1 + 0x15238) = "__powl_finite";
  *(char **)(param_1 + 0x15240) = "__powl_finite";
  *(char **)(param_1 + 0x15258) = "ceill";
  *(char **)(param_1 + 0x15260) = "ceill";
  *(char **)(param_1 + 0x15268) = "ceill";
  *(char **)(param_1 + 0x15228) = "__pow_finite";
  *(char **)(param_1 + 0x15220) = "__powf_finite";
  *(char **)(param_1 + 0x15248) = "ceilf";
  *(undefined1 **)(param_1 + 0x15250) = &LAB_0128ca78;
  *(char **)(param_1 + 0x15278) = "trunc";
  *(char **)(param_1 + 0x15270) = "truncf";
  *(char **)(param_1 + 0x15280) = "truncl";
  *(char **)(param_1 + 0x15288) = "truncl";
  *(char **)(param_1 + 0x15290) = "truncl";
  *(char **)(param_1 + 0x15298) = "rintf";
  *(char **)(param_1 + 0x152a0) = "rint";
  *(char **)(param_1 + 0x152a8) = "rintl";
  *(char **)(param_1 + 0x152b0) = "rintl";
  *(char **)(param_1 + 0x152b8) = "rintl";
  *(undefined8 *)(param_1 + 0x151c0) = 0;
  *(undefined8 *)(param_1 + 0x151c8) = 0;
  *(undefined8 *)(param_1 + 0x151d0) = 0;
  *(undefined8 *)(param_1 + 0x151d8) = 0;
  *(undefined8 *)(param_1 + 0x151e0) = 0;
  *(undefined8 *)(param_1 + 0x151e8) = 0;
  *(undefined8 *)(param_1 + 0x151f0) = 0;
  *(char **)(param_1 + 0x152c0) = "nearbyintf";
  *(char **)(param_1 + 0x152d0) = "nearbyintl";
  *(char **)(param_1 + 0x152d8) = "nearbyintl";
  *(char **)(param_1 + 0x152e0) = "nearbyintl";
  *(char **)(param_1 + 0x152f8) = "roundl";
  *(char **)(param_1 + 0x15300) = "roundl";
  *(char **)(param_1 + 0x15308) = "roundl";
  *(char **)(param_1 + 0x152c8) = "nearbyint";
  *(char **)(param_1 + 0x152f0) = "round";
  *(char **)(param_1 + 0x15310) = "floorf";
  *(char **)(param_1 + 0x152e8) = "roundf";
  *(char **)(param_1 + 0x15370) = "fminl";
  *(char **)(param_1 + 0x15378) = "fminl";
  *(char **)(param_1 + 0x15380) = "fminl";
  *(char **)(param_1 + 0x15398) = "fmaxl";
  *(char **)(param_1 + 0x153a0) = "fmaxl";
  *(char **)(param_1 + 0x153a8) = "fmaxl";
  *(char **)(param_1 + 0x15348) = "copysignl";
  *(char **)(param_1 + 0x15350) = "copysignl";
  *(char **)(param_1 + 0x15358) = "copysignl";
  *(char **)(param_1 + 0x15390) = "fmax";
  *(char **)(param_1 + 0x153b8) = "__gcc_dtoq";
  *(char **)(param_1 + 0x15318) = "floor";
  *(char **)(param_1 + 0x15320) = "floorl";
  *(char **)(param_1 + 0x15328) = "floorl";
  *(char **)(param_1 + 0x15330) = "floorl";
  *(char **)(param_1 + 0x15338) = "copysignf";
  *(char **)(param_1 + 0x15340) = "copysign";
  *(char **)(param_1 + 0x15360) = "fminf";
  *(undefined1 **)(param_1 + 0x15368) = &LAB_012c2fe0;
  *(char **)(param_1 + 0x153b0) = "__gcc_stoq";
  *(char **)(param_1 + 0x15388) = "fmaxf";
  *(char **)(param_1 + 0x153c0) = "__extendxftf2";
  *(char **)(param_1 + 0x153c8) = "__extenddftf2";
  *(char **)(param_1 + 0x153d0) = "__extendsftf2";
  *(char **)(param_1 + 87000) = "__extendsfdf2";
  *(char **)(param_1 + 0x153e8) = "__gnu_f2h_ieee";
  *(char **)(param_1 + 0x153f8) = "__truncxfhf2";
  *(char **)(param_1 + 0x153e0) = "__gnu_h2f_ieee";
  *(char **)(param_1 + 0x15418) = "__truncxfsf2";
  *(char **)(param_1 + 0x153f0) = "__truncdfhf2";
  *(char **)(param_1 + 0x15420) = "__trunctfsf2";
  *(char **)(param_1 + 0x15410) = "__truncdfsf2";
  *(char **)(param_1 + 0x15400) = "__trunctfhf2";
  *(char **)(param_1 + 0x15408) = "__trunctfhf2";
  *(char **)(param_1 + 0x154a8) = "__fixtfti";
  *(char **)(param_1 + 0x154c0) = "__fixtfti";
  *(char **)(param_1 + 0x15428) = "__gcc_qtos";
  *(char **)(param_1 + 0x15430) = "__truncxfdf2";
  *(char **)(param_1 + 0x15438) = "__trunctfdf2";
  *(char **)(param_1 + 0x15440) = "__gcc_qtod";
  *(char **)(param_1 + 0x15448) = "__trunctfxf2";
  *(char **)(param_1 + 0x15450) = "__fixsfsi";
  *(char **)(param_1 + 0x15458) = "__fixsfdi";
  *(char **)(param_1 + 0x15460) = "__fixsfti";
  *(char **)(param_1 + 0x15468) = "__fixdfsi";
  *(char **)(param_1 + 0x15470) = "__fixdfdi";
  *(char **)(param_1 + 0x15478) = "__fixdfti";
  *(char **)(param_1 + 0x15480) = "__fixxfsi";
  *(char **)(param_1 + 0x15488) = "__fixxfdi";
  *(char **)(param_1 + 0x15490) = "__fixxfti";
  *(char **)(param_1 + 0x15498) = "__fixtfsi";
  *(char **)(param_1 + 0x154a0) = "__fixtfdi";
  *(char **)(param_1 + 0x154b8) = "__fixtfdi";
  *(char **)(param_1 + 0x154b0) = "__gcc_qtou";
  *(char **)(param_1 + 0x154c8) = "__fixunssfsi";
  *(char **)(param_1 + 0x154d0) = "__fixunssfdi";
  *(char **)(param_1 + 0x154d8) = "__fixunssfti";
  *(char **)(param_1 + 0x154e0) = "__fixunsdfsi";
  *(char **)(param_1 + 0x15598) = "__floattidf";
  *(char **)(param_1 + 0x154f0) = "__fixunsdfti";
  *(char **)(param_1 + 0x155a0) = "__floattixf";
  *(char **)(param_1 + 0x15500) = "__fixunsxfdi";
  *(char **)(param_1 + 0x155a8) = "__floattitf";
  *(char **)(param_1 + 0x155b0) = "__floattitf";
  *(char **)(param_1 + 0x15520) = "__fixunstfti";
  *(char **)(param_1 + 0x15538) = "__fixunstfti";
  *(char **)(param_1 + 0x155b8) = "__floatunsisf";
  *(char **)(param_1 + 0x15540) = "__floatsisf";
  *(char **)(param_1 + 0x15560) = "__gcc_itoq";
  *(char **)(param_1 + 0x155c0) = "__floatunsidf";
  *(char **)(param_1 + 0x15568) = "__floatdisf";
  *(char **)(param_1 + 0x155c8) = "__floatunsixf";
  *(char **)(param_1 + 0x15570) = "__floatdidf";
  *(char **)(param_1 + 0x155d0) = "__floatunsitf";
  *(char **)(param_1 + 0x15508) = "__fixunsxfti";
  *(char **)(param_1 + 0x15510) = "__fixunstfsi";
  *(char **)(param_1 + 0x15518) = "__fixunstfdi";
  *(char **)(param_1 + 0x15528) = "__fixunstfsi";
  *(char **)(param_1 + 0x15530) = "__fixunstfdi";
  *(char **)(param_1 + 0x15578) = "__floatdixf";
  *(char **)(param_1 + 0x155d8) = "__gcc_utoq";
  *(char **)(param_1 + 0x154e8) = "__fixunsdfdi";
  *(char **)(param_1 + 0x154f8) = "__fixunsxfsi";
  *(char **)(param_1 + 0x15548) = "__floatsidf";
  *(char **)(param_1 + 0x15550) = "__floatsixf";
  *(char **)(param_1 + 0x15558) = "__floatsitf";
  *(char **)(param_1 + 0x15580) = "__floatditf";
  *(char **)(param_1 + 0x15588) = "__floatditf";
  *(char **)(param_1 + 0x15590) = "__floattisf";
  *(char **)(param_1 + 0x155e0) = "__floatundisf";
  *(char **)(param_1 + 0x155e8) = "__floatundidf";
  *(undefined8 *)(param_1 + 0x15748) = 0;
  *(char **)(param_1 + 0x155f0) = "__floatundixf";
  *(char **)(param_1 + 0x155f8) = "__floatunditf";
  *(char **)(param_1 + 0x15600) = "__floatunditf";
  *(char **)(param_1 + 0x15608) = "__floatuntisf";
  *(char **)(param_1 + 0x15610) = "__floatuntidf";
  *(char **)(param_1 + 0x15618) = "__floatuntixf";
  *(char **)(param_1 + 0x15620) = "__floatuntitf";
  *(char **)(param_1 + 0x15628) = "__floatuntitf";
  *(char **)(param_1 + 0x15630) = "__eqsf2";
  *(char **)(param_1 + 0x15638) = "__eqdf2";
  *(char **)(param_1 + 0x15640) = "__eqtf2";
  *(char **)(param_1 + 0x15648) = "__gcc_qeq";
  *(char **)(param_1 + 0x15650) = "__nesf2";
  *(char **)(param_1 + 0x15658) = "__nedf2";
  *(char **)(param_1 + 0x15660) = "__netf2";
  *(char **)(param_1 + 0x15668) = "__gcc_qne";
  *(char **)(param_1 + 0x15670) = "__gesf2";
  *(char **)(param_1 + 0x15678) = "__gedf2";
  *(char **)(param_1 + 0x15680) = "__getf2";
  *(char **)(param_1 + 0x15688) = "__gcc_qge";
  *(char **)(param_1 + 0x15690) = "__ltsf2";
  *(char **)(param_1 + 0x15698) = "__ltdf2";
  *(char **)(param_1 + 0x156a0) = "__lttf2";
  *(char **)(param_1 + 0x156a8) = "__gcc_qlt";
  *(char **)(param_1 + 0x156b0) = "__lesf2";
  *(char **)(param_1 + 0x156b8) = "__ledf2";
  *(char **)(param_1 + 0x156c0) = "__letf2";
  *(char **)(param_1 + 0x156c8) = "__gcc_qle";
  *(char **)(param_1 + 0x156d0) = "__gtsf2";
  *(char **)(param_1 + 0x156d8) = "__gtdf2";
  *(char **)(param_1 + 0x156e0) = "__gttf2";
  *(char **)(param_1 + 0x156e8) = "__gcc_qgt";
  *(char **)(param_1 + 0x15838) = "__sync_fetch_and_add_8";
  *(char **)(param_1 + 0x15760) = "__llvm_memcpy_element_unordered_atomic_4";
  *(char **)(param_1 + 0x15768) = "__llvm_memcpy_element_unordered_atomic_8";
  *(char **)(param_1 + 0x15770) = "__llvm_memcpy_element_unordered_atomic_16";
  *(char **)(param_1 + 0x156f0) = "__unordsf2";
  *(char **)(param_1 + 0x15778) = "__llvm_memmove_element_unordered_atomic_1";
  *(char **)(param_1 + 0x15710) = "__unordsf2";
  *(char **)(param_1 + 0x15780) = "__llvm_memmove_element_unordered_atomic_2";
  *(char **)(param_1 + 0x156f8) = "__unorddf2";
  *(char **)(param_1 + 0x15718) = "__unorddf2";
  *(char **)(param_1 + 0x15788) = "__llvm_memmove_element_unordered_atomic_4";
  *(char **)(param_1 + 0x15700) = "__unordtf2";
  *(char **)(param_1 + 0x15720) = "__unordtf2";
  *(char **)(param_1 + 0x15790) = "__llvm_memmove_element_unordered_atomic_8";
  *(char **)(param_1 + 0x15708) = "__gcc_qunord";
  *(char **)(param_1 + 0x15728) = "__gcc_qunord";
  *(char **)(param_1 + 0x15798) = "__llvm_memmove_element_unordered_atomic_16";
  *(char **)(param_1 + 0x15730) = "memcpy";
  *(char **)(param_1 + 0x157a0) = "__llvm_memset_element_unordered_atomic_1";
  *(char **)(param_1 + 0x15738) = "memmove";
  *(char **)(param_1 + 0x157a8) = "__llvm_memset_element_unordered_atomic_2";
  *(char **)(param_1 + 0x15740) = "memset";
  *(char **)(param_1 + 0x157b0) = "__llvm_memset_element_unordered_atomic_4";
  *(char **)(param_1 + 0x15750) = "__llvm_memcpy_element_unordered_atomic_1";
  *(char **)(param_1 + 0x157b8) = "__llvm_memset_element_unordered_atomic_8";
  *(char **)(param_1 + 0x15828) = "__sync_fetch_and_add_2";
  *(char **)(param_1 + 0x15758) = "__llvm_memcpy_element_unordered_atomic_2";
  *(char **)(param_1 + 0x15830) = "__sync_fetch_and_add_4";
  *(char **)(param_1 + 0x15840) = "__sync_fetch_and_add_16";
  *(char **)(param_1 + 0x15848) = "__sync_fetch_and_sub_1";
  *(char **)(param_1 + 0x15850) = "__sync_fetch_and_sub_2";
  *(char **)(param_1 + 0x15858) = "__sync_fetch_and_sub_4";
  *(char **)(param_1 + 0x15860) = "__sync_fetch_and_sub_8";
  *(char **)(param_1 + 88000) = "__llvm_memset_element_unordered_atomic_16";
  *(char **)(param_1 + 0x157c8) = "_Unwind_Resume";
  *(char **)(param_1 + 0x157d0) = "__sync_val_compare_and_swap_1";
  *(char **)(param_1 + 0x157d8) = "__sync_val_compare_and_swap_2";
  *(char **)(param_1 + 0x157e0) = "__sync_val_compare_and_swap_4";
  *(char **)(param_1 + 0x157e8) = "__sync_val_compare_and_swap_8";
  *(char **)(param_1 + 0x157f0) = "__sync_val_compare_and_swap_16";
  *(char **)(param_1 + 0x157f8) = "__sync_lock_test_and_set_1";
  *(char **)(param_1 + 0x15800) = "__sync_lock_test_and_set_2";
  *(char **)(param_1 + 0x15808) = "__sync_lock_test_and_set_4";
  *(char **)(param_1 + 0x15810) = "__sync_lock_test_and_set_8";
  *(char **)(param_1 + 0x15818) = "__sync_lock_test_and_set_16";
  *(char **)(param_1 + 0x15820) = "__sync_fetch_and_add_1";
  *(char **)(param_1 + 0x15868) = "__sync_fetch_and_sub_16";
  *(char **)(param_1 + 0x15870) = "__sync_fetch_and_and_1";
  *(char **)(param_1 + 0x15878) = "__sync_fetch_and_and_2";
  *(char **)(param_1 + 0x15880) = "__sync_fetch_and_and_4";
  *(char **)(param_1 + 0x15888) = "__sync_fetch_and_and_8";
  *(char **)(param_1 + 0x15890) = "__sync_fetch_and_and_16";
  *(char **)(param_1 + 0x15898) = "__sync_fetch_and_or_1";
  *(char **)(param_1 + 0x158a0) = "__sync_fetch_and_or_2";
  *(char **)(param_1 + 0x158a8) = "__sync_fetch_and_or_4";
  *(char **)(param_1 + 0x158b0) = "__sync_fetch_and_or_8";
  *(char **)(param_1 + 0x158b8) = "__sync_fetch_and_or_16";
  *(char **)(param_1 + 0x158c0) = "__sync_fetch_and_xor_1";
  *(char **)(param_1 + 0x158c8) = "__sync_fetch_and_xor_2";
  *(char **)(param_1 + 0x158d0) = "__sync_fetch_and_xor_4";
  *(char **)(param_1 + 0x158d8) = "__sync_fetch_and_xor_8";
  *(char **)(param_1 + 0x158e0) = "__sync_fetch_and_xor_16";
  *(char **)(param_1 + 0x158e8) = "__sync_fetch_and_nand_1";
  *(char **)(param_1 + 0x158f0) = "__sync_fetch_and_nand_2";
  *(char **)(param_1 + 0x158f8) = "__sync_fetch_and_nand_4";
  *(char **)(param_1 + 0x15900) = "__sync_fetch_and_nand_8";
  *(char **)(param_1 + 0x15908) = "__sync_fetch_and_nand_16";
  *(char **)(param_1 + 0x15930) = "__sync_fetch_and_max_16";
  *(char **)(param_1 + 0x15968) = "__sync_fetch_and_min_2";
  *(char **)(param_1 + 0x15970) = "__sync_fetch_and_min_4";
  *(char **)(param_1 + 0x15910) = "__sync_fetch_and_max_1";
  *(char **)(param_1 + 0x15918) = "__sync_fetch_and_max_2";
  *(char **)(param_1 + 0x15920) = "__sync_fetch_and_max_4";
  *(char **)(param_1 + 0x15928) = "__sync_fetch_and_max_8";
  *(char **)(param_1 + 0x15950) = "__sync_fetch_and_umax_8";
  *(char **)(param_1 + 0x15958) = "__sync_fetch_and_umax_16";
  *(char **)(param_1 + 0x15960) = "__sync_fetch_and_min_1";
  *(char **)(param_1 + 0x159a8) = "__sync_fetch_and_umin_16";
  *(char **)(param_1 + 0x15938) = "__sync_fetch_and_umax_1";
  *(char **)(param_1 + 0x15940) = "__sync_fetch_and_umax_2";
  *(char **)(param_1 + 0x15948) = "__sync_fetch_and_umax_4";
  *(char **)(param_1 + 0x15978) = "__sync_fetch_and_min_8";
  *(char **)(param_1 + 0x15980) = "__sync_fetch_and_min_16";
  *(char **)(param_1 + 0x15988) = "__sync_fetch_and_umin_1";
  *(char **)(param_1 + 0x15990) = "__sync_fetch_and_umin_2";
  *(char **)(param_1 + 0x15998) = "__sync_fetch_and_umin_4";
  *(char **)(param_1 + 0x159a0) = "__sync_fetch_and_umin_8";
  *(char **)(param_1 + 0x159b0) = "__atomic_load";
  *(char **)(param_1 + 0x159b8) = "__atomic_load_1";
  *(char **)(param_1 + 0x159c0) = "__atomic_load_2";
  *(char **)(param_1 + 0x159c8) = "__atomic_load_4";
  *(char **)(param_1 + 0x159d0) = "__atomic_load_8";
  *(char **)(param_1 + 0x159d8) = "__atomic_load_16";
  *(char **)(param_1 + 0x159e0) = "__atomic_store";
  *(char **)(param_1 + 0x159e8) = "__atomic_store_1";
  *(char **)(param_1 + 0x159f0) = "__atomic_store_2";
  *(char **)(param_1 + 0x159f8) = "__atomic_store_4";
  *(char **)(param_1 + 0x15a00) = "__atomic_store_8";
  *(char **)(param_1 + 0x15a08) = "__atomic_store_16";
  *(char **)(param_1 + 0x15a10) = "__atomic_exchange";
  *(char **)(param_1 + 0x15a18) = "__atomic_exchange_1";
  *(char **)(param_1 + 0x15a80) = "__atomic_fetch_add_4";
  *(char **)(param_1 + 0x15a20) = "__atomic_exchange_2";
  *(char **)(param_1 + 0x15a28) = "__atomic_exchange_4";
  *(char **)(param_1 + 0x15a30) = "__atomic_exchange_8";
  *(char **)(param_1 + 0x15a38) = "__atomic_exchange_16";
  *(char **)(param_1 + 0x15a78) = "__atomic_fetch_add_2";
  *(char **)(param_1 + 0x15a90) = "__atomic_fetch_add_16";
  *(char **)(param_1 + 0x15a40) = "__atomic_compare_exchange";
  *(char **)(param_1 + 0x15a48) = "__atomic_compare_exchange_1";
  *(char **)(param_1 + 0x15a50) = "__atomic_compare_exchange_2";
  *(char **)(param_1 + 0x15a58) = "__atomic_compare_exchange_4";
  *(char **)(param_1 + 0x15a60) = "__atomic_compare_exchange_8";
  *(char **)(param_1 + 0x15a68) = "__atomic_compare_exchange_16";
  *(char **)(param_1 + 0x15a70) = "__atomic_fetch_add_1";
  *(char **)(param_1 + 0x15a88) = "__atomic_fetch_add_8";
  *(char **)(param_1 + 0x15a98) = "__atomic_fetch_sub_1";
  *(char **)(param_1 + 0x15ae0) = "__atomic_fetch_and_16";
  *(char **)(param_1 + 0x15ae8) = "__atomic_fetch_or_1";
  *(char **)(param_1 + 0x15af0) = "__atomic_fetch_or_2";
  *(char **)(param_1 + 0x15af8) = "__atomic_fetch_or_4";
  *(char **)(param_1 + 0x15b00) = "__atomic_fetch_or_8";
  *(char **)(param_1 + 0x15b08) = "__atomic_fetch_or_16";
  *(char **)(param_1 + 0x15b10) = "__atomic_fetch_xor_1";
  *(char **)(param_1 + 0x15b18) = "__atomic_fetch_xor_2";
  *(char **)(param_1 + 0x15b20) = "__atomic_fetch_xor_4";
  *(char **)(param_1 + 0x15aa0) = "__atomic_fetch_sub_2";
  *(char **)(param_1 + 0x15aa8) = "__atomic_fetch_sub_4";
  *(char **)(param_1 + 0x15ab0) = "__atomic_fetch_sub_8";
  *(char **)(param_1 + 0x15ab8) = "__atomic_fetch_sub_16";
  *(char **)(param_1 + 0x15ac0) = "__atomic_fetch_and_1";
  *(char **)(param_1 + 0x15ac8) = "__atomic_fetch_and_2";
  *(char **)(param_1 + 0x15ad0) = "__atomic_fetch_and_4";
  *(char **)(param_1 + 0x15ad8) = "__atomic_fetch_and_8";
  *(char **)(param_1 + 0x15b28) = "__atomic_fetch_xor_8";
  *(char **)(param_1 + 0x15b68) = "__llvm_deoptimize";
  *(char **)(param_1 + 0x15b58) = "__atomic_fetch_nand_16";
  *(char **)(param_1 + 0x15b60) = "__stack_chk_fail";
  *(char **)(param_1 + 0x15b30) = "__atomic_fetch_xor_16";
  *(char **)(param_1 + 0x15b38) = "__atomic_fetch_nand_1";
  *(char **)(param_1 + 0x15b40) = "__atomic_fetch_nand_2";
  *(char **)(param_1 + 0x15b48) = "__atomic_fetch_nand_4";
  *(char **)(param_1 + 0x15b50) = "__atomic_fetch_nand_8";
  *(undefined8 *)(param_1 + 0x15b70) = 0;
  memset((void *)(param_1 + 0x162d0),0,0x758);
  uVar4 = *(uint *)(param_2 + 0x14);
  if (((uVar4 & 0xfffffffb) == 3 || uVar4 - 0x1b < 2) || (uVar4 == 0xb)) {
    *(char **)(param_1 + 0x153e8) = "__truncsfhf2";
    *(char **)(param_1 + 0x153e0) = "__extendhfsf2";
    iVar3 = *(int *)(param_2 + 8);
    if (iVar3 == 3) {
      *(char **)(param_1 + 0x15748) = "bzero";
LAB_00b2a4b0:
      iVar3 = *(int *)(param_2 + 8);
LAB_00b2a4b4:
      if (iVar3 == 0x1e) goto LAB_00b2a3b4;
      uVar4 = *(uint *)(param_2 + 0x14);
      if ((uVar4 & 0xfffffff7) != 3) goto LAB_00b2a4cc;
      if (uVar4 == 0xb) {
        FUN_0100fe70(param_2,&local_10,&local_c,auStack_8);
        if (local_10 == 10) {
          if (local_c == 9) goto LAB_00b2a574;
          bVar1 = local_c < 9;
        }
        else {
          bVar1 = local_10 < 10;
        }
LAB_00b2a570:
        if (bVar1) goto LAB_00b2a3b4;
      }
      else {
        FUN_0100fe70(param_2,&local_10,&local_c,auStack_8);
        if (local_10 != 0xd) {
          bVar1 = local_10 < 0xd;
          goto LAB_00b2a570;
        }
      }
LAB_00b2a574:
      cVar2 = FUN_01010d28(param_2);
      if (cVar2 == '\0') goto LAB_00b2a3b4;
    }
    else {
      if ((iVar3 < 3) || (1 < iVar3 - 0x1eU)) goto LAB_00b2a4b4;
      uVar4 = *(uint *)(param_2 + 0x14);
      if ((uVar4 & 0xfffffff7) == 3) {
        if (uVar4 == 0xb) {
          FUN_0100fe70(param_2,&local_10,&local_c,auStack_8);
          if (local_10 != 10) goto LAB_00b2a5b0;
          if ((local_c != 6) && (local_c < 6)) goto LAB_00b2a4b0;
        }
        else {
          FUN_0100fe70(param_2,&local_10,&local_c,auStack_8);
          if (local_10 != 10) {
LAB_00b2a5b0:
            if (local_10 < 10) goto LAB_00b2a4b0;
          }
        }
        *(char **)(param_1 + 0x15748) = "__bzero";
        iVar3 = *(int *)(param_2 + 8);
        goto LAB_00b2a4b4;
      }
      if (iVar3 == 0x1e) goto LAB_00b2a3b4;
LAB_00b2a4cc:
      if ((((uVar4 == 7) || (uVar4 == 0x1b)) &&
          (FUN_0100fe70(param_2,&local_10,&local_c,auStack_8), local_10 != 7)) && (local_10 < 7))
      goto LAB_00b2a3b4;
    }
    *(char **)(param_1 + 0x151f0) = "__sincos_stret";
    *(char **)(param_1 + 0x151e8) = "__sincosf_stret";
    if (*(int *)(param_2 + 0xc) == 0xe) {
      *(undefined4 *)(param_1 + 0x16564) = 0x44;
      *(undefined4 *)(param_1 + 0x16568) = 0x44;
    }
  }
LAB_00b2a3b4:
  if ((5 < *(int *)(param_2 + 0x18) - 1U) && (iVar3 = *(int *)(param_2 + 0x14), iVar3 != 6)) {
    if (*(int *)(param_2 + 0x18) != 10) goto LAB_00b2a42c;
    FUN_0100fc94(param_2,&local_10,&local_c,auStack_8);
    cVar2 = FUN_01010d28(param_2);
    if ((cVar2 == '\0') && (local_10 < 9)) {
      iVar3 = *(int *)(param_2 + 0x14);
      goto LAB_00b2a42c;
    }
  }
  *(char **)(param_1 + 0x151c0) = "sincosf";
  *(char **)(param_1 + 0x151d0) = "sincosl";
  *(char **)(param_1 + 0x151c8) = "sincos";
  *(char **)(param_1 + 0x151d8) = "sincosl";
  *(char **)(param_1 + 0x151e0) = "sincosl";
  iVar3 = *(int *)(param_2 + 0x14);
LAB_00b2a42c:
  if (iVar3 == 0xd) {
    *(undefined8 *)(param_1 + 0x15b60) = 0;
  }
  return;
}

