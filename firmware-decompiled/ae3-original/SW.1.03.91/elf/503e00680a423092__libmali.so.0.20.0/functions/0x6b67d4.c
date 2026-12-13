// 功能：功能未能确认；可见对 std::string::string、memcpy 的调用。
// rea decompile_all
// name: FUN_006b67d4
// address: 0x6b67d4
// body: available
// range: 0x6b67d4-0x6b981f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006b8c6c) */
/* WARNING: Removing unreachable block (ram,0x006b8c2c) */
/* WARNING: Removing unreachable block (ram,0x006b8c4c) */
/* WARNING: Removing unreachable block (ram,0x006b8c0c) */
/* WARNING: Removing unreachable block (ram,0x006b8bfc) */
/* WARNING: Removing unreachable block (ram,0x006b7764) */
/* WARNING: Removing unreachable block (ram,0x006b93ec) */
/* WARNING: Removing unreachable block (ram,0x006b9400) */
/* WARNING: Removing unreachable block (ram,0x006b7774) */
/* WARNING: Removing unreachable block (ram,0x006b93ac) */
/* WARNING: Removing unreachable block (ram,0x006b93c0) */
/* WARNING: Removing unreachable block (ram,0x006b7788) */
/* WARNING: Removing unreachable block (ram,0x006b93cc) */
/* WARNING: Removing unreachable block (ram,0x006b93e0) */
/* WARNING: Removing unreachable block (ram,0x006b779c) */
/* WARNING: Removing unreachable block (ram,0x006b932c) */
/* WARNING: Removing unreachable block (ram,0x006b9340) */
/* WARNING: Removing unreachable block (ram,0x006b77b0) */
/* WARNING: Removing unreachable block (ram,0x006b934c) */
/* WARNING: Removing unreachable block (ram,0x006b9360) */
/* WARNING: Removing unreachable block (ram,0x006b77c4) */
/* WARNING: Removing unreachable block (ram,0x006b936c) */
/* WARNING: Removing unreachable block (ram,0x006b9380) */
/* WARNING: Removing unreachable block (ram,0x006b77d8) */
/* WARNING: Removing unreachable block (ram,0x006b938c) */
/* WARNING: Removing unreachable block (ram,0x006b93a0) */
/* WARNING: Removing unreachable block (ram,0x006b77ec) */
/* WARNING: Removing unreachable block (ram,0x006b922c) */
/* WARNING: Removing unreachable block (ram,0x006b9240) */
/* WARNING: Removing unreachable block (ram,0x006b7800) */
/* WARNING: Removing unreachable block (ram,0x006b924c) */
/* WARNING: Removing unreachable block (ram,0x006b9260) */
/* WARNING: Removing unreachable block (ram,0x006b7814) */
/* WARNING: Removing unreachable block (ram,0x006b926c) */
/* WARNING: Removing unreachable block (ram,0x006b9280) */
/* WARNING: Removing unreachable block (ram,0x006b7828) */
/* WARNING: Removing unreachable block (ram,0x006b928c) */
/* WARNING: Removing unreachable block (ram,0x006b92a0) */
/* WARNING: Removing unreachable block (ram,0x006b783c) */
/* WARNING: Removing unreachable block (ram,0x006b92ac) */
/* WARNING: Removing unreachable block (ram,0x006b92c0) */
/* WARNING: Removing unreachable block (ram,0x006b7850) */
/* WARNING: Removing unreachable block (ram,0x006b92cc) */
/* WARNING: Removing unreachable block (ram,0x006b92e0) */
/* WARNING: Removing unreachable block (ram,0x006b7864) */
/* WARNING: Removing unreachable block (ram,0x006b92ec) */
/* WARNING: Removing unreachable block (ram,0x006b9300) */
/* WARNING: Removing unreachable block (ram,0x006b7878) */
/* WARNING: Removing unreachable block (ram,0x006b930c) */
/* WARNING: Removing unreachable block (ram,0x006b9320) */
/* WARNING: Removing unreachable block (ram,0x006b788c) */
/* WARNING: Removing unreachable block (ram,0x006b8dc4) */
/* WARNING: Removing unreachable block (ram,0x006b8dd8) */
/* WARNING: Removing unreachable block (ram,0x006b78a0) */
/* WARNING: Removing unreachable block (ram,0x006b8e2c) */
/* WARNING: Removing unreachable block (ram,0x006b8e40) */
/* WARNING: Removing unreachable block (ram,0x006b78b4) */
/* WARNING: Removing unreachable block (ram,0x006b8e6c) */
/* WARNING: Removing unreachable block (ram,0x006b8e80) */
/* WARNING: Removing unreachable block (ram,0x006b78c8) */
/* WARNING: Removing unreachable block (ram,0x006b8e8c) */
/* WARNING: Removing unreachable block (ram,0x006b8ea0) */
/* WARNING: Removing unreachable block (ram,0x006b78dc) */
/* WARNING: Removing unreachable block (ram,0x006b8eac) */
/* WARNING: Removing unreachable block (ram,0x006b8ec0) */
/* WARNING: Removing unreachable block (ram,0x006b78f0) */
/* WARNING: Removing unreachable block (ram,0x006b8ecc) */
/* WARNING: Removing unreachable block (ram,0x006b8ee0) */
/* WARNING: Removing unreachable block (ram,0x006b7904) */
/* WARNING: Removing unreachable block (ram,0x006b8eec) */
/* WARNING: Removing unreachable block (ram,0x006b8f00) */
/* WARNING: Removing unreachable block (ram,0x006b7918) */
/* WARNING: Removing unreachable block (ram,0x006b8f0c) */
/* WARNING: Removing unreachable block (ram,0x006b8f20) */
/* WARNING: Removing unreachable block (ram,0x006b792c) */
/* WARNING: Removing unreachable block (ram,0x006b8f2c) */
/* WARNING: Removing unreachable block (ram,0x006b8f40) */
/* WARNING: Removing unreachable block (ram,0x006b7940) */
/* WARNING: Removing unreachable block (ram,0x006b8f4c) */
/* WARNING: Removing unreachable block (ram,0x006b8f60) */
/* WARNING: Removing unreachable block (ram,0x006b7954) */
/* WARNING: Removing unreachable block (ram,0x006b916c) */
/* WARNING: Removing unreachable block (ram,0x006b9180) */
/* WARNING: Removing unreachable block (ram,0x006b7968) */
/* WARNING: Removing unreachable block (ram,0x006b918c) */
/* WARNING: Removing unreachable block (ram,0x006b91a0) */
/* WARNING: Removing unreachable block (ram,0x006b797c) */
/* WARNING: Removing unreachable block (ram,0x006b91ac) */
/* WARNING: Removing unreachable block (ram,0x006b91c0) */
/* WARNING: Removing unreachable block (ram,0x006b7990) */
/* WARNING: Removing unreachable block (ram,0x006b91cc) */
/* WARNING: Removing unreachable block (ram,0x006b91e0) */
/* WARNING: Removing unreachable block (ram,0x006b79a4) */
/* WARNING: Removing unreachable block (ram,0x006b91ec) */
/* WARNING: Removing unreachable block (ram,0x006b9200) */
/* WARNING: Removing unreachable block (ram,0x006b79b8) */
/* WARNING: Removing unreachable block (ram,0x006b920c) */
/* WARNING: Removing unreachable block (ram,0x006b9220) */
/* WARNING: Removing unreachable block (ram,0x006b79cc) */
/* WARNING: Removing unreachable block (ram,0x006b90ac) */
/* WARNING: Removing unreachable block (ram,0x006b90c0) */
/* WARNING: Removing unreachable block (ram,0x006b79e0) */
/* WARNING: Removing unreachable block (ram,0x006b90cc) */
/* WARNING: Removing unreachable block (ram,0x006b90e0) */
/* WARNING: Removing unreachable block (ram,0x006b79f4) */
/* WARNING: Removing unreachable block (ram,0x006b90ec) */
/* WARNING: Removing unreachable block (ram,0x006b9100) */
/* WARNING: Removing unreachable block (ram,0x006b7a08) */
/* WARNING: Removing unreachable block (ram,0x006b910c) */
/* WARNING: Removing unreachable block (ram,0x006b9120) */
/* WARNING: Removing unreachable block (ram,0x006b7a1c) */
/* WARNING: Removing unreachable block (ram,0x006b8e4c) */
/* WARNING: Removing unreachable block (ram,0x006b8e60) */
/* WARNING: Removing unreachable block (ram,0x006b7a30) */
/* WARNING: Removing unreachable block (ram,0x006b7a44) */
/* WARNING: Removing unreachable block (ram,0x006b8c1c) */
/* WARNING: Removing unreachable block (ram,0x006b8c5c) */
/* WARNING: Removing unreachable block (ram,0x006b8c3c) */
/* WARNING: Removing unreachable block (ram,0x006b8c7c) */
/* WARNING: Removing unreachable block (ram,0x006b7a54) */
/* WARNING: Removing unreachable block (ram,0x006b940c) */
/* WARNING: Removing unreachable block (ram,0x006b9420) */
/* WARNING: Removing unreachable block (ram,0x006b7a58) */
/* WARNING: Removing unreachable block (ram,0x006b912c) */
/* WARNING: Removing unreachable block (ram,0x006b9140) */
/* WARNING: Removing unreachable block (ram,0x006b7a6c) */
/* WARNING: Removing unreachable block (ram,0x006b914c) */
/* WARNING: Removing unreachable block (ram,0x006b9160) */
/* WARNING: Removing unreachable block (ram,0x006b7a80) */
/* WARNING: Removing unreachable block (ram,0x006b902c) */
/* WARNING: Removing unreachable block (ram,0x006b9040) */
/* WARNING: Removing unreachable block (ram,0x006b7a94) */
/* WARNING: Removing unreachable block (ram,0x006b904c) */
/* WARNING: Removing unreachable block (ram,0x006b9060) */
/* WARNING: Removing unreachable block (ram,0x006b7aa8) */
/* WARNING: Removing unreachable block (ram,0x006b906c) */
/* WARNING: Removing unreachable block (ram,0x006b9080) */
/* WARNING: Removing unreachable block (ram,0x006b7abc) */
/* WARNING: Removing unreachable block (ram,0x006b908c) */
/* WARNING: Removing unreachable block (ram,0x006b90a0) */
/* WARNING: Removing unreachable block (ram,0x006b7ad0) */
/* WARNING: Removing unreachable block (ram,0x006b942c) */
/* WARNING: Removing unreachable block (ram,0x006b9440) */
/* WARNING: Removing unreachable block (ram,0x006b7ae4) */
/* WARNING: Removing unreachable block (ram,0x006b944c) */
/* WARNING: Removing unreachable block (ram,0x006b9460) */
/* WARNING: Removing unreachable block (ram,0x006b7af8) */
/* WARNING: Removing unreachable block (ram,0x006b946c) */
/* WARNING: Removing unreachable block (ram,0x006b9480) */
/* WARNING: Removing unreachable block (ram,0x006b7b0c) */
/* WARNING: Removing unreachable block (ram,0x006b948c) */
/* WARNING: Removing unreachable block (ram,0x006b94a0) */
/* WARNING: Removing unreachable block (ram,0x006b7b20) */
/* WARNING: Removing unreachable block (ram,0x006b94ac) */
/* WARNING: Removing unreachable block (ram,0x006b94c0) */
/* WARNING: Removing unreachable block (ram,0x006b7b34) */
/* WARNING: Removing unreachable block (ram,0x006b94cc) */
/* WARNING: Removing unreachable block (ram,0x006b94e0) */
/* WARNING: Removing unreachable block (ram,0x006b7b48) */
/* WARNING: Removing unreachable block (ram,0x006b94ec) */
/* WARNING: Removing unreachable block (ram,0x006b9500) */
/* WARNING: Removing unreachable block (ram,0x006b7b5c) */
/* WARNING: Removing unreachable block (ram,0x006b950c) */
/* WARNING: Removing unreachable block (ram,0x006b9520) */
/* WARNING: Removing unreachable block (ram,0x006b7b70) */
/* WARNING: Removing unreachable block (ram,0x006b952c) */
/* WARNING: Removing unreachable block (ram,0x006b9540) */
/* WARNING: Removing unreachable block (ram,0x006b7b84) */
/* WARNING: Removing unreachable block (ram,0x006b954c) */
/* WARNING: Removing unreachable block (ram,0x006b9560) */
/* WARNING: Removing unreachable block (ram,0x006b7b98) */
/* WARNING: Removing unreachable block (ram,0x006b8f6c) */
/* WARNING: Removing unreachable block (ram,0x006b8f80) */
/* WARNING: Removing unreachable block (ram,0x006b7bac) */
/* WARNING: Removing unreachable block (ram,0x006b8f8c) */
/* WARNING: Removing unreachable block (ram,0x006b8fa0) */
/* WARNING: Removing unreachable block (ram,0x006b7bc0) */
/* WARNING: Removing unreachable block (ram,0x006b8fac) */
/* WARNING: Removing unreachable block (ram,0x006b8fc0) */
/* WARNING: Removing unreachable block (ram,0x006b7bd4) */
/* WARNING: Removing unreachable block (ram,0x006b8fcc) */
/* WARNING: Removing unreachable block (ram,0x006b8fe0) */
/* WARNING: Removing unreachable block (ram,0x006b7be8) */
/* WARNING: Removing unreachable block (ram,0x006b8fec) */
/* WARNING: Removing unreachable block (ram,0x006b9000) */
/* WARNING: Removing unreachable block (ram,0x006b7bfc) */
/* WARNING: Removing unreachable block (ram,0x006b900c) */
/* WARNING: Removing unreachable block (ram,0x006b9020) */
/* WARNING: Removing unreachable block (ram,0x006b7c10) */
/* WARNING: Removing unreachable block (ram,0x006b7c24) */

void FUN_006b67d4(long param_1,uint *param_2,long param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  void *__src;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;
  undefined2 *puVar9;
  uint uVar10;
  ulong uVar11;
  int iVar12;
  size_t __n;
  ulong uVar13;
  allocator aaStack_238 [8];
  long local_230;
  long local_228;
  long local_220;
  long local_218;
  long local_210;
  long local_208;
  long local_200;
  long local_1f8;
  long local_1f0;
  long local_1e8;
  long local_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  long local_188;
  long local_180;
  long local_178;
  long local_170;
  long local_168;
  long local_160;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  std::string::string((string *)&local_100,"Reserved",(allocator *)&local_80);
  std::string::string((string *)&local_f8,"Reserved",(allocator *)&local_80);
  std::string::string((string *)&local_f0,"Reserved",(allocator *)&local_80);
  std::string::string((string *)&local_e8,"Reserved",(allocator *)&local_80);
  std::string::string((string *)&local_e0,"DT",(allocator *)&local_80);
  std::string::string((string *)&local_d8,"DT",(allocator *)&local_80);
  std::string::string((string *)&local_d0,"DT",(allocator *)&local_80);
  std::string::string((string *)&local_c8,"DT",(allocator *)&local_80);
  std::string::string((string *)&local_c0,"Reserved",(allocator *)&local_80);
  std::string::string((string *)&local_b8,"Reserved",(allocator *)&local_80);
  std::string::string((string *)&local_b0,"Reserved",(allocator *)&local_80);
  std::string::string((string *)&local_a8,"Reserved",(allocator *)&local_80);
  std::string::string((string *)&local_a0,"IX(I,S):",(allocator *)&local_80);
  std::string::string((string *)&local_98,"IX(S):",(allocator *)&local_80);
  std::string::string((string *)&local_90,"IX(I):",(allocator *)&local_80);
  std::string::string((string *)&local_88,"",(allocator *)&local_80);
  std::string::string((string *)&local_1c0,"Reserved",(allocator *)&local_80);
  std::string::string((string *)&local_1b8,"Reserved",(allocator *)&local_80);
  std::string::string((string *)&local_1b0,"FETCH_SP",(allocator *)&local_80);
  std::string::string((string *)&local_1a8,"TEX_SP",(allocator *)&local_80);
  std::string::string((string *)&local_1a0,"GRDESC_DER",(allocator *)&local_80);
  std::string::string((string *)&local_198,"GRDESC",(allocator *)&local_80);
  std::string::string((string *)&local_190,"FETCH",(allocator *)&local_80);
  std::string::string((string *)&local_188,"TEX",(allocator *)&local_80);
  std::string::string((string *)&local_230,"-",(allocator *)&local_80);
  std::string::string((string *)&local_228,"TexelOffset",(allocator *)&local_80);
  std::string::string((string *)&local_220,"",(allocator *)&local_80);
  std::string::string((string *)&local_218,"NoBias",(allocator *)&local_80);
  std::string::string((string *)&local_210,"",(allocator *)&local_80);
  std::string::string((string *)&local_208,"NoClamp",(allocator *)&local_80);
  std::string::string((string *)&local_200,"",(allocator *)&local_80);
  std::string::string((string *)&local_1f8,"Shadow",(allocator *)&local_80);
  std::string::string((string *)&local_1f0,"",(allocator *)&local_80);
  std::string::string((string *)&local_1e8,"ArrayEnable",(allocator *)&local_80);
  std::string::string((string *)&local_1e0,"CubeMap",(allocator *)&local_80);
  std::string::string((string *)&local_1d8,"1D",(allocator *)&local_80);
  std::string::string((string *)&local_1d0,"2D",(allocator *)&local_80);
  std::string::string((string *)&local_1c8,"3D",(allocator *)&local_80);
  std::string::string((string *)&local_180,"Reserved",(allocator *)&local_80);
  std::string::string((string *)&local_178,"Reserved",(allocator *)&local_80);
  std::string::string((string *)&local_170,"Reserved",(allocator *)&local_80);
  std::string::string((string *)&local_168,"GRdesc",(allocator *)&local_80);
  std::string::string((string *)&local_160,"LOD-explicit",(allocator *)&local_80);
  std::string::string((string *)&local_158,"LOD-bias-low-clamp",(allocator *)&local_80);
  std::string::string((string *)&local_150,"LOD-0",(allocator *)&local_80);
  std::string::string((string *)&local_148,"LOD",(allocator *)&local_80);
  std::string::string((string *)&local_140,"Reserved",(allocator *)&local_80);
  std::string::string((string *)&local_138,"Single",(allocator *)&local_80);
  std::string::string((string *)&local_130,"Weights",(allocator *)&local_80);
  std::string::string((string *)&local_128,"G:rgba",(allocator *)&local_80);
  std::string::string((string *)&local_120,"G:red",(allocator *)&local_80);
  std::string::string((string *)&local_118,"G:green",(allocator *)&local_80);
  std::string::string((string *)&local_110,"G:blue",(allocator *)&local_80);
  std::string::string((string *)&local_108,"G:alpha",(allocator *)&local_80);
  std::string::string((string *)&local_80,"F16",aaStack_238);
  std::string::string((string *)&local_78,"F16.clamp_0_inf",aaStack_238);
  std::string::string((string *)&local_70,"F16.clamp_m1_1",aaStack_238);
  std::string::string((string *)&local_68,"F16.clamp_0_1",aaStack_238);
  std::string::string((string *)&local_60,"F32",aaStack_238);
  std::string::string((string *)&local_58,"F32.clamp_0_inf",aaStack_238);
  std::string::string((string *)&local_50,"F32.clamp_m1_1",aaStack_238);
  std::string::string((string *)&local_48,"F32.clamp_0_1",aaStack_238);
  std::string::string((string *)&local_40,"Reserved",aaStack_238);
  std::string::string((string *)&local_38,"Reserved",aaStack_238);
  std::string::string((string *)&local_30,"Reserved",aaStack_238);
  std::string::string((string *)&local_28,"Reserved",aaStack_238);
  std::string::string((string *)&local_20,"UINT16",aaStack_238);
  std::string::string((string *)&local_18,"SINT16",aaStack_238);
  std::string::string((string *)&local_10,"UINT32",aaStack_238);
  std::string::string((string *)&local_8,"SINT32",aaStack_238);
  uVar10 = *param_2;
  if (uVar10 != 0x53f) {
    if (uVar10 < 0x540) {
      if (uVar10 != 0x482) {
        if (uVar10 < 0x483) {
          if ((uVar10 != 0x1c4) && (uVar10 != 0x41c)) goto LAB_006b6dd0;
        }
        else if ((uVar10 != 0x49b) && (uVar10 != 0x505)) goto LAB_006b6dd0;
      }
    }
    else if (uVar10 != 0x5f1) {
      if (uVar10 < 0x5f2) {
        if ((uVar10 != 0x574) && (uVar10 != 0x5be)) goto LAB_006b6dd0;
      }
      else if ((uVar10 != 0x643) && (uVar10 != 0x797)) goto LAB_006b6dd0;
    }
  }
  uVar11 = *(ulong *)(*(long *)(param_2 + 4) + 0x58);
  if (*(char *)(*(long *)(param_2 + 4) + 0x50) == '\x02') {
    if (*(char **)(param_3 + 0x10) == *(char **)(param_3 + 0x18)) {
      lVar4 = FUN_0101f278(param_3," ",1);
      pcVar6 = *(char **)(lVar4 + 0x18);
    }
    else {
      **(char **)(param_3 + 0x18) = ' ';
      pcVar6 = (char *)(*(long *)(param_3 + 0x18) + 1);
      *(char **)(param_3 + 0x18) = pcVar6;
      lVar4 = param_3;
    }
    pcVar8 = *(char **)(lVar4 + 0x10);
    __n = *(size_t *)(*(long *)(param_1 + 0x10) + 0x38);
    __src = *(void **)(*(long *)(param_1 + 0x10) + 0x30);
    if ((ulong)((long)pcVar8 - (long)pcVar6) < __n) {
      lVar4 = FUN_0101f278(lVar4,__src,__n);
      pcVar6 = *(char **)(lVar4 + 0x18);
      pcVar8 = *(char **)(lVar4 + 0x10);
    }
    else if (__n != 0) {
      memcpy(pcVar6,__src,__n);
      pcVar8 = *(char **)(lVar4 + 0x10);
      pcVar6 = (char *)(*(long *)(lVar4 + 0x18) + __n);
      *(char **)(lVar4 + 0x18) = pcVar6;
    }
    if (pcVar6 == pcVar8) {
      FUN_0101f278(lVar4," ",1);
    }
    else {
      *pcVar6 = ' ';
      *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
    }
    uVar10 = (uint)uVar11;
    if (((uVar11 >> 0xb & 1) == 0) && (((uint)(uVar11 >> 2) & 3) == 1)) {
      if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(char **)(param_3 + 0x18)) < 0xc) {
        lVar4 = FUN_0101f278(param_3,"[DUALTEX|PS:",0xc);
      }
      else {
        builtin_strncpy(*(char **)(param_3 + 0x18),"[DUALTEX|PS:",0xc);
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 0xc;
        lVar4 = param_3;
      }
      lVar4 = FUN_0101f034(lVar4,uVar10 & 3);
      if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(undefined4 **)(lVar4 + 0x18)) < 4) {
        lVar4 = FUN_0101f278(lVar4,&DAT_01220570,4);
      }
      else {
        **(undefined4 **)(lVar4 + 0x18) = 0x3a49507c;
        *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 4;
      }
      lVar4 = FUN_0101f034(lVar4,uVar11 >> 4 & 3);
      if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(undefined4 **)(lVar4 + 0x18)) < 4) {
        lVar4 = FUN_0101f278(lVar4,&DAT_01220578,4);
      }
      else {
        **(undefined4 **)(lVar4 + 0x18) = 0x3a53537c;
        *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 4;
      }
      lVar4 = FUN_0101f034(lVar4,uVar11 >> 6 & 3);
      if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(undefined4 **)(lVar4 + 0x18)) < 4) {
        lVar4 = FUN_0101f278(lVar4,&DAT_01220580,4);
      }
      else {
        **(undefined4 **)(lVar4 + 0x18) = 0x3a49537c;
        *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 4;
      }
      lVar4 = FUN_0101f034(lVar4,uVar11 >> 8 & 3);
      if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(undefined2 **)(lVar4 + 0x18)) < 2) {
        lVar4 = FUN_0101f278(lVar4,&DAT_01220588,2);
      }
      else {
        **(undefined2 **)(lVar4 + 0x18) = 0x727c;
        *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 2;
      }
      lVar4 = FUN_0101f034(lVar4,uVar11 >> 0xc & 0x3f);
      if (*(char **)(lVar4 + 0x18) == *(char **)(lVar4 + 0x10)) {
        FUN_0101f278(lVar4,"|",1);
      }
      else {
        **(char **)(lVar4 + 0x18) = '|';
        *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
      }
      lVar4 = FUN_0101f278(param_3,(&local_80)[uVar11 >> 0x19 & 7],
                           *(undefined8 *)((&local_80)[uVar11 >> 0x19 & 7] + -0x18));
      if (*(char **)(lVar4 + 0x18) == *(char **)(lVar4 + 0x10)) {
        FUN_0101f278(lVar4,"|",1);
      }
      else {
        **(char **)(lVar4 + 0x18) = '|';
        *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
      }
      pcVar6 = *(char **)(param_3 + 0x18);
      uVar10 = 0;
      do {
        if ((1 << (ulong)(uVar10 & 0x1f) & (uint)(uVar11 >> 0x1c) & 0xf) == 0) {
          if (*(char **)(param_3 + 0x10) == pcVar6) {
            FUN_0101f278(param_3,"0",1);
            pcVar6 = *(char **)(param_3 + 0x18);
          }
          else {
            *pcVar6 = '0';
            pcVar6 = (char *)(*(long *)(param_3 + 0x18) + 1);
            *(char **)(param_3 + 0x18) = pcVar6;
          }
        }
        else if (*(char **)(param_3 + 0x10) == pcVar6) {
          FUN_0101f278(param_3,"1",1);
          pcVar6 = *(char **)(param_3 + 0x18);
        }
        else {
          *pcVar6 = '1';
          pcVar6 = (char *)(*(long *)(param_3 + 0x18) + 1);
          *(char **)(param_3 + 0x18) = pcVar6;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 != 4);
      if (*(char **)(param_3 + 0x10) == pcVar6) {
        lVar4 = FUN_0101f278(param_3,"|",1);
      }
      else {
        *pcVar6 = '|';
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 1;
        lVar4 = param_3;
      }
      lVar4 = FUN_0101f278(lVar4,(&local_80)[uVar11 >> 0x12 & 7],
                           *(undefined8 *)((&local_80)[uVar11 >> 0x12 & 7] + -0x18));
      if (*(char **)(lVar4 + 0x18) == *(char **)(lVar4 + 0x10)) {
        FUN_0101f278(lVar4,"|",1);
      }
      else {
        **(char **)(lVar4 + 0x18) = '|';
        *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
      }
      pcVar6 = *(char **)(param_3 + 0x18);
      uVar10 = 0;
      do {
        if ((1 << (ulong)(uVar10 & 0x1f) & (uint)(uVar11 >> 0x15) & 0xf) == 0) {
          if (*(char **)(param_3 + 0x10) == pcVar6) {
            FUN_0101f278(param_3,"0",1);
            pcVar6 = *(char **)(param_3 + 0x18);
          }
          else {
            *pcVar6 = '0';
            pcVar6 = (char *)(*(long *)(param_3 + 0x18) + 1);
            *(char **)(param_3 + 0x18) = pcVar6;
          }
        }
        else if (*(char **)(param_3 + 0x10) == pcVar6) {
          FUN_0101f278(param_3,"1",1);
          pcVar6 = *(char **)(param_3 + 0x18);
        }
        else {
          *pcVar6 = '1';
          pcVar6 = (char *)(*(long *)(param_3 + 0x18) + 1);
          *(char **)(param_3 + 0x18) = pcVar6;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 != 4);
    }
    else {
      if (*(char **)(param_3 + 0x10) == *(char **)(param_3 + 0x18)) {
        FUN_0101f278(param_3,"[",1);
      }
      else {
        **(char **)(param_3 + 0x18) = '[';
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 1;
      }
      uVar1 = uVar10 & 0xf;
      uVar13 = uVar11 >> 4 & 0x7f;
      if ((uVar11 >> 0xb & 1) == 0) {
        if (uVar1 != 0xf) {
          FUN_0101f278(param_3,(&local_100)[uVar1],*(undefined8 *)((&local_100)[uVar1] + -0x18));
          if (uVar1 - 0xc < 3) {
            FUN_0101f034(param_3,uVar13);
          }
          if (*(char **)(param_3 + 0x18) == *(char **)(param_3 + 0x10)) {
            FUN_0101f278(param_3,"|",1);
          }
          else {
            **(char **)(param_3 + 0x18) = '|';
            *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 1;
          }
        }
      }
      else {
        puVar9 = *(undefined2 **)(param_3 + 0x18);
        if ((ulong)(*(long *)(param_3 + 0x10) - (long)puVar9) < 3) {
          lVar4 = FUN_0101f278(param_3,&DAT_01220590,3);
        }
        else {
          *puVar9 = 0x5853;
          *(undefined1 *)(puVar9 + 1) = 0x3a;
          *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 3;
          lVar4 = param_3;
        }
        lVar4 = FUN_0101f034(lVar4,(ulong)uVar1);
        if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(undefined4 **)(lVar4 + 0x18)) < 4) {
          lVar4 = FUN_0101f278(lVar4,&DAT_01220598,4);
        }
        else {
          **(undefined4 **)(lVar4 + 0x18) = 0x3a58497c;
          *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 4;
        }
        lVar4 = FUN_0101f034(lVar4,uVar13);
        if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(char **)(lVar4 + 0x18)) < 8) {
          FUN_0101f278(lVar4,"|SIMode|",8);
        }
        else {
          builtin_strncpy(*(char **)(lVar4 + 0x18),"|SIMode|",8);
          *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 8;
        }
      }
      uVar13 = uVar11 >> 0xc & 7;
      FUN_0101f278(param_3,(&local_1c0)[uVar13],*(undefined8 *)((&local_1c0)[uVar13] + -0x18));
      iVar12 = (int)uVar13;
      if (iVar12 - 6U < 2) {
        if ((uVar11 >> 0xf & 1) != 0) {
          uVar5 = FUN_005debd0(param_3,"|");
          FUN_0101f278(uVar5,local_228,*(undefined8 *)(local_228 + -0x18));
        }
        if ((uVar11 & 0x10000) != 0) {
          uVar5 = FUN_005debd0(param_3,"|");
          FUN_0101f278(uVar5,local_1f8,*(undefined8 *)(local_1f8 + -0x18));
        }
      }
      else {
        if ((uVar11 >> 0xf & 1) != 0) {
          if (*(char **)(param_3 + 0x10) == *(char **)(param_3 + 0x18)) {
            lVar4 = FUN_0101f278(param_3,"|",1);
          }
          else {
            **(char **)(param_3 + 0x18) = '|';
            *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 1;
            lVar4 = param_3;
          }
          FUN_0101f278(lVar4,local_218,*(undefined8 *)(local_218 + -0x18));
        }
        if ((uVar11 & 0x10000) != 0) {
          if (*(char **)(param_3 + 0x10) == *(char **)(param_3 + 0x18)) {
            lVar4 = FUN_0101f278(param_3,"|",1);
          }
          else {
            **(char **)(param_3 + 0x18) = '|';
            *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 1;
            lVar4 = param_3;
          }
          FUN_0101f278(lVar4,local_208,*(undefined8 *)(local_208 + -0x18));
        }
      }
      if ((uVar10 >> 0x11 & 1) != 0) {
        if (*(char **)(param_3 + 0x10) == *(char **)(param_3 + 0x18)) {
          lVar4 = FUN_0101f278(param_3,"|",1);
        }
        else {
          **(char **)(param_3 + 0x18) = '|';
          *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 1;
          lVar4 = param_3;
        }
        FUN_0101f278(lVar4,local_1e8,*(undefined8 *)(local_1e8 + -0x18));
      }
      if (*(char **)(param_3 + 0x10) == *(char **)(param_3 + 0x18)) {
        lVar4 = FUN_0101f278(param_3,"|",1);
      }
      else {
        **(char **)(param_3 + 0x18) = '|';
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 1;
        lVar4 = param_3;
      }
      uVar13 = uVar11 >> 0x14 & 7;
      FUN_0101f278(lVar4,(&local_1e0)[uVar11 >> 0x12 & 3],
                   *(undefined8 *)((&local_1e0)[uVar11 >> 0x12 & 3] + -0x18));
      pcVar6 = *(char **)(param_3 + 0x18);
      if (iVar12 == 6) {
        if (*(char **)(param_3 + 0x10) == pcVar6) {
          lVar4 = FUN_0101f278(param_3,"|",1);
        }
        else {
          *pcVar6 = '|';
          *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 1;
          lVar4 = param_3;
        }
        FUN_0101f278(lVar4,(&local_140)[uVar13],*(undefined8 *)((&local_140)[uVar13] + -0x18));
      }
      else {
        if (*(char **)(param_3 + 0x10) == pcVar6) {
          lVar4 = FUN_0101f278(param_3,"|",1);
        }
        else {
          *pcVar6 = '|';
          *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 1;
          lVar4 = param_3;
        }
        FUN_0101f278(lVar4,(&local_180)[uVar13],*(undefined8 *)((&local_180)[uVar13] + -0x18));
      }
      if (*(char **)(param_3 + 0x10) == *(char **)(param_3 + 0x18)) {
        lVar4 = FUN_0101f278(param_3,"|",1);
      }
      else {
        **(char **)(param_3 + 0x18) = '|';
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 1;
        lVar4 = param_3;
      }
      lVar4 = FUN_0101f278(lVar4,(&local_80)[uVar11 >> 0x18 & 0xf],
                           *(undefined8 *)((&local_80)[uVar11 >> 0x18 & 0xf] + -0x18));
      if (*(char **)(lVar4 + 0x10) == *(char **)(lVar4 + 0x18)) {
        FUN_0101f278(lVar4,"|",1);
      }
      else {
        **(char **)(lVar4 + 0x18) = '|';
        *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
      }
      pcVar6 = *(char **)(param_3 + 0x18);
      uVar10 = 0;
      do {
        if ((1 << (ulong)(uVar10 & 0x1f) & (uint)(uVar11 >> 0x1c) & 0xf) == 0) {
          if (*(char **)(param_3 + 0x10) == pcVar6) {
            FUN_0101f278(param_3,"0",1);
            pcVar6 = *(char **)(param_3 + 0x18);
          }
          else {
            *pcVar6 = '0';
            pcVar6 = (char *)(*(long *)(param_3 + 0x18) + 1);
            *(char **)(param_3 + 0x18) = pcVar6;
          }
        }
        else if (*(char **)(param_3 + 0x10) == pcVar6) {
          FUN_0101f278(param_3,"1",1);
          pcVar6 = *(char **)(param_3 + 0x18);
        }
        else {
          *pcVar6 = '1';
          pcVar6 = (char *)(*(long *)(param_3 + 0x18) + 1);
          *(char **)(param_3 + 0x18) = pcVar6;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 != 4);
    }
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)pcVar6) < 2) {
      FUN_0101f278(param_3,&DAT_012205b0,2);
    }
    else {
      pcVar6[0] = ']';
      pcVar6[1] = '\n';
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
  }
LAB_006b6dd0:
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_8 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  if ((allocator *)(local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_10 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
    }
  }
  if ((allocator *)(local_18 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_18 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_18 + -0x18));
    }
  }
  if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_20 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
    }
  }
  if ((allocator *)(local_28 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_28 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_28 + -0x18));
    }
  }
  if ((allocator *)(local_30 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_30 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_30 + -0x18));
    }
  }
  if ((allocator *)(local_38 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_38 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_38 + -0x18));
    }
  }
  if ((allocator *)(local_40 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_40 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_40 + -0x18));
    }
  }
  if ((allocator *)(local_48 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_48 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_48 + -0x18));
    }
  }
  if ((allocator *)(local_50 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_50 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_50 + -0x18));
    }
  }
  if ((allocator *)(local_58 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_58 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_58 + -0x18));
    }
  }
  if ((allocator *)(local_60 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_60 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_60 + -0x18));
    }
  }
  if ((allocator *)(local_68 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_68 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_68 + -0x18));
    }
  }
  if ((allocator *)(local_70 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_70 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_70 + -0x18));
    }
  }
  if ((allocator *)(local_78 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_78 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_78 + -0x18));
    }
  }
  if ((allocator *)(local_80 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_80 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_80 + -0x18));
    }
  }
  if ((allocator *)(local_108 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_108 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_108 + -0x18));
    }
  }
  if ((allocator *)(local_110 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_110 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_110 + -0x18));
    }
  }
  if ((allocator *)(local_118 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_118 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_118 + -0x18));
    }
  }
  if ((allocator *)(local_120 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_120 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_120 + -0x18));
    }
  }
  if ((allocator *)(local_128 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_128 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_128 + -0x18));
    }
  }
  if ((allocator *)(local_130 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_130 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_130 + -0x18));
    }
  }
  if ((allocator *)(local_138 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_138 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_138 + -0x18));
    }
  }
  if ((allocator *)(local_140 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_140 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_140 + -0x18));
    }
  }
  if ((allocator *)(local_148 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_148 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_148 + -0x18));
    }
  }
  if ((allocator *)(local_150 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_150 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_150 + -0x18));
    }
  }
  if ((allocator *)(local_158 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_158 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_158 + -0x18));
    }
  }
  if ((allocator *)(local_160 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_160 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_160 + -0x18));
    }
  }
  if ((allocator *)(local_168 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_168 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_168 + -0x18));
    }
  }
  if ((allocator *)(local_170 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_170 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_170 + -0x18));
    }
  }
  if ((allocator *)(local_178 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_178 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_178 + -0x18));
    }
  }
  if ((allocator *)(local_180 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_180 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_180 + -0x18));
    }
  }
  if ((allocator *)(local_1c8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_1c8 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c8 + -0x18));
    }
  }
  if ((allocator *)(local_1d0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_1d0 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1d0 + -0x18));
    }
  }
  if ((allocator *)(local_1d8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_1d8 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1d8 + -0x18));
    }
  }
  if ((allocator *)(local_1e0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_1e0 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1e0 + -0x18));
    }
  }
  if ((allocator *)(local_1e8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_1e8 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1e8 + -0x18));
    }
  }
  if ((allocator *)(local_1f0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_1f0 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1f0 + -0x18));
    }
  }
  if ((allocator *)(local_1f8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_1f8 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1f8 + -0x18));
    }
  }
  if ((allocator *)(local_200 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_200 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_200 + -0x18));
    }
  }
  if ((allocator *)(local_208 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_208 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_208 + -0x18));
    }
  }
  if ((allocator *)(local_210 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_210 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_210 + -0x18));
    }
  }
  if ((allocator *)(local_218 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_218 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_218 + -0x18));
    }
  }
  if ((allocator *)(local_220 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_220 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_220 + -0x18));
    }
  }
  if ((allocator *)(local_228 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_228 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_228 + -0x18));
    }
  }
  if ((allocator *)(local_230 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_230 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_230 + -0x18));
    }
  }
  if ((allocator *)(local_188 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_188 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_188 + -0x18));
    }
  }
  if ((allocator *)(local_190 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_190 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_190 + -0x18));
    }
  }
  if ((allocator *)(local_198 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_198 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_198 + -0x18));
    }
  }
  if ((allocator *)(local_1a0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_1a0 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1a0 + -0x18));
    }
  }
  if ((allocator *)(local_1a8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_1a8 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1a8 + -0x18));
    }
  }
  if ((allocator *)(local_1b0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_1b0 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1b0 + -0x18));
    }
  }
  if ((allocator *)(local_1b8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_1b8 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1b8 + -0x18));
    }
  }
  if ((allocator *)(local_1c0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_1c0 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c0 + -0x18));
    }
  }
  if ((allocator *)(local_88 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_88 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_88 + -0x18));
    }
  }
  if ((allocator *)(local_90 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_90 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_90 + -0x18));
    }
  }
  if ((allocator *)(local_98 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_98 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_98 + -0x18));
    }
  }
  if ((allocator *)(local_a0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_a0 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_a0 + -0x18));
    }
  }
  if ((allocator *)(local_a8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_a8 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_a8 + -0x18));
    }
  }
  if ((allocator *)(local_b0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_b0 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_b0 + -0x18));
    }
  }
  if ((allocator *)(local_b8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_b8 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_b8 + -0x18));
    }
  }
  if ((allocator *)(local_c0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_c0 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_c0 + -0x18));
    }
  }
  if ((allocator *)(local_c8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_c8 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_c8 + -0x18));
    }
  }
  if ((allocator *)(local_d0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_d0 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_d0 + -0x18));
    }
  }
  if ((allocator *)(local_d8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_d8 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_d8 + -0x18));
    }
  }
  if ((allocator *)(local_e0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_e0 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_e0 + -0x18));
    }
  }
  if ((allocator *)(local_e8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_e8 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_e8 + -0x18));
    }
  }
  if ((allocator *)(local_f0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_f0 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_f0 + -0x18));
    }
  }
  if ((allocator *)(local_f8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_f8 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_f8 + -0x18));
    }
  }
  if ((allocator *)(local_100 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_100 + -8);
    do {
      iVar12 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_100 + -0x18));
    }
  }
  return;
}

