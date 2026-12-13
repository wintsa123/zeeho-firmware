// 功能：功能未能确认；可见对 operator_delete__、SUB84 的调用。
// rea decompile_all
// name: FUN_0064e0c0
// address: 0x64e0c0
// body: available
// range: 0x64e0c0-0x655763 inclusive
// range: 0x655bc0-0x65b17b inclusive
// range: 0x65b210-0x65b2af inclusive
// range: 0x65b688-0x65cbb7 inclusive
// range: 0x65cbd8-0x65d28b inclusive
// range: 0x65d344-0x65d41b inclusive
// range: 0x65d524-0x65d707 inclusive
// range: 0x65d710-0x65d7bb inclusive
// range: 0x65d7c4-0x65d977 inclusive
// range: 0x65dcb0-0x65dcdf inclusive
// range: 0x65dd10-0x65ddf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0065d3fc) */
/* WARNING: Removing unreachable block (ram,0x0065dcc8) */
/* WARNING: Removing unreachable block (ram,0x0065d26c) */
/* WARNING: Removing unreachable block (ram,0x0065dd30) */
/* WARNING: Removing unreachable block (ram,0x0065d278) */
/* WARNING: Removing unreachable block (ram,0x0065d408) */
/* WARNING: Removing unreachable block (ram,0x0065d7f8) */

long * FUN_0064e0c0(long param_1,ulong *param_2,long *param_3)

{
  byte bVar1;
  bool bVar2;
  ushort *puVar3;
  undefined1 uVar4;
  char *pcVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  long *plVar21;
  long *plVar22;
  int iVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 *puVar26;
  long lVar27;
  int iVar28;
  long *plVar29;
  ulong uVar30;
  int iVar31;
  ulong uVar32;
  ulong *puVar33;
  ulong *puVar34;
  long lVar35;
  ulong uVar36;
  long *plVar37;
  long *plVar38;
  undefined4 *local_1e8;
  uint *local_1e0;
  uint *local_1d8;
  undefined4 *local_1d0;
  uint local_158;
  undefined4 local_154;
  uint local_150;
  undefined4 local_14c;
  uint local_148;
  undefined4 local_144;
  uint local_140;
  uint local_13c;
  undefined4 local_138;
  uint local_134;
  undefined4 local_130;
  uint local_12c;
  uint local_128;
  undefined4 local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  undefined4 local_108;
  uint local_104;
  undefined4 local_100;
  uint local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  ulong *local_a8;
  ulong *local_a0;
  ulong *local_98;
  ulong *local_90;
  ulong *local_88;
  ulong *local_80;
  ulong *local_78;
  ulong *local_70;
  ulong *local_68;
  uint local_60;
  undefined4 local_5c;
  ulong uStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  ulong **local_40;
  undefined8 local_38;
  undefined8 local_30;
  char *local_28;
  ulong local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  puVar33 = (ulong *)param_3[7];
  bVar6 = false;
  plVar29 = (long *)puVar33[2];
  if (*(char *)((long)plVar29 + 0xdd) != '\0') {
    bVar6 = *(int *)(*(long *)(param_1 + 0x16a58) + 0x2c8) == 2;
  }
  if (*(code **)(*plVar29 + 0x28) == (code *)&LAB_005c41c4) {
    lVar35 = plVar29[0x34];
  }
  else {
    lVar35 = (**(code **)(*plVar29 + 0x28))(plVar29);
    puVar33 = (ulong *)param_3[7];
  }
  uVar19 = FUN_00ec4f80(*puVar33);
  uVar32 = puVar33[5];
  local_38 = (ushort *)param_2[9];
  if (local_38 != (ushort *)0x0) {
    FUN_00ef4498(&local_38,local_38,2);
  }
  puVar20 = *(undefined8 **)(lVar35 + 0x48);
  if (puVar20 == (undefined8 *)0x0) {
    puVar20 = operator_new(0x70);
    *puVar20 = 0;
    puVar20[1] = 0;
    puVar20[2] = 0;
    puVar20[3] = 0;
    puVar20[4] = 0;
    puVar20[5] = 0;
    FUN_006d1eec(puVar20 + 6,0xffffffff);
    *(undefined4 *)(puVar20 + 0xb) = 0x10;
    puVar20[7] = 0;
    *(undefined1 *)((long)puVar20 + 100) = 1;
    puVar20[8] = 0;
    puVar20[9] = 0;
    *(undefined4 *)((long)puVar20 + 0x54) = 7;
    *(undefined4 *)(puVar20 + 0xc) = 0;
    puVar20[0xd] = 0;
    *(undefined8 **)(lVar35 + 0x48) = puVar20;
  }
  puVar20[2] = param_3;
  *(ulong **)(*(long *)(lVar35 + 0x48) + 0x18) = param_2;
  lVar27 = *(long *)(lVar35 + 0x48);
  plVar21 = (long *)(lVar27 + 0x20);
  if (plVar21 == &local_38) {
LAB_0064e1c4:
    *(long *)(lVar27 + 0x28) = lVar35;
    *(undefined1 *)(*(long *)(lVar35 + 0x48) + 100) = 1;
    *(ulong *)(*(long *)(lVar35 + 0x48) + 0x38) = uVar32;
    *(undefined8 *)(*(long *)(lVar35 + 0x48) + 0x40) = uVar19;
    *(long *)(*(long *)(lVar35 + 0x48) + 0x68) = *(long *)(lVar35 + 0x48);
    puVar20 = *(undefined8 **)(lVar35 + 0x48);
    if (local_38 != (ushort *)0x0) {
      FUN_00ef1b74(&local_38);
    }
  }
  else {
    if (*(long *)(lVar27 + 0x20) != 0) {
      FUN_00ef1b74(plVar21);
    }
    *(ushort **)(lVar27 + 0x20) = local_38;
    if (local_38 != (ushort *)0x0) {
      FUN_00ef4498(plVar21,local_38,2);
      lVar27 = *(long *)(lVar35 + 0x48);
      goto LAB_0064e1c4;
    }
    *(long *)(*(long *)(lVar35 + 0x48) + 0x28) = lVar35;
    *(undefined1 *)(*(long *)(lVar35 + 0x48) + 100) = 1;
    *(ulong *)(*(long *)(lVar35 + 0x48) + 0x38) = uVar32;
    *(undefined8 *)(*(long *)(lVar35 + 0x48) + 0x40) = uVar19;
    *(long *)(*(long *)(lVar35 + 0x48) + 0x68) = *(long *)(lVar35 + 0x48);
    puVar20 = *(undefined8 **)(lVar35 + 0x48);
  }
  uVar9 = *(ushort *)param_2[3];
  if (uVar9 == 0xdd) {
    uVar30 = param_2[5];
    plVar22 = (long *)param_3[1];
    plVar29 = (long *)FUN_00a51e34(puVar33,param_3[5]);
    lVar35 = uVar30 + 0x20;
    plVar21 = (long *)FUN_00a51e34(puVar33,param_3[5]);
    FUN_00a26f50(puVar33 + 0x28,plVar29);
    lVar27 = *plVar22;
    *plVar29 = lVar27;
    plVar29[1] = (long)plVar22;
    *(long **)(lVar27 + 8) = plVar29;
    *plVar22 = (long)plVar29;
    FUN_00a26f50(puVar33 + 0x28,plVar21);
    lVar27 = *plVar22;
    *plVar21 = lVar27;
    plVar21[1] = (long)plVar22;
    *(long **)(lVar27 + 8) = plVar21;
    *plVar22 = (long)plVar21;
    lVar27 = plVar21[4];
    local_90 = param_2;
    FUN_0062bcf8();
    if ((ulong *)(param_3 + 3) != local_90) {
      FUN_006483c0(plVar21 + 2,lVar27,param_3 + 2);
    }
    FUN_00a27740(plVar21,param_3);
    uVar19 = FUN_006315c8(puVar20,0x3ac,&local_68);
    uVar19 = FUN_00602700(uVar19,lVar35,0);
    FUN_00631698(uVar19,0);
    FUN_006315c8(puVar20,0x2d0,&local_38);
    uVar19 = FUN_00630aec(0x3f800000);
    FUN_00631698(uVar19,0);
    uVar19 = FUN_0063128c(puVar20,0x1b0);
    FUN_0062efb8(uVar19,(ulong)local_68 & 0xffffffff);
    uVar19 = FUN_00630aec(0x41000000);
    FUN_0062bd34(uVar19,plVar21);
    uVar19 = FUN_00631698(uVar19,0);
    FUN_00631698(uVar19,0x53);
    uVar19 = FUN_0063128c(puVar20,0x3db);
    FUN_0062bd34(uVar19,plVar29);
    uVar19 = FUN_00631698(uVar19,0);
    FUN_00631698(uVar19,0);
    FUN_00a270f0(param_3,plVar29,0xffffffff);
    FUN_00a270f0(param_3,plVar21,0xffffffff);
    *(long **)(puVar20[0xd] + 0x10) = plVar29;
    plVar22 = (long *)plVar29[4];
    if (plVar22 == plVar29 + 3) {
      plVar22 = (long *)0x0;
    }
    *(long **)(puVar20[0xd] + 0x18) = plVar22;
    uVar19 = FUN_006315c8(puVar20,0x388,&local_14c);
    uVar19 = FUN_0062efb8(uVar19,(ulong)local_68 & 0xffffffff);
    uVar19 = FUN_0062e534(uVar19,1);
    FUN_00631698(uVar19,0);
    uVar19 = FUN_006315c8(puVar20,0x3bf,&local_50);
    uVar19 = FUN_0062efb8(uVar19,(ulong)local_68 & 0xffffffff);
    FUN_00631698(uVar19,0);
    uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
    FUN_00633264(puVar20,uVar14,local_14c);
    uVar19 = FUN_0063128c(puVar20,0x3db);
    FUN_0062bd34(uVar19,plVar21);
    uVar19 = FUN_00631698(uVar19,0);
    FUN_00631698(uVar19,0);
    FUN_00a270f0(plVar29,plVar21,0xffffffff);
    local_154 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
    local_150 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
    *(long **)(puVar20[0xd] + 0x10) = plVar21;
    plVar22 = (long *)plVar21[4];
    if (plVar22 == plVar21 + 3) {
      plVar22 = (long *)0x0;
    }
    *(long **)(puVar20[0xd] + 0x18) = plVar22;
    FUN_00631000(puVar20,local_154,(ulong)local_68 & 0xffffffff,param_3,(ulong)local_50 & 0xffffffff
                 ,plVar29);
    FUN_00631000(puVar20,local_150,(ulong)local_38 & 0xffffffff,param_3,uVar14,plVar29);
    uVar19 = FUN_006315c8(puVar20,0x1e8,&local_148);
    uVar19 = FUN_0062efb8(uVar19,local_154);
    uVar19 = FUN_0062e534(uVar19,0x31b8aa3b);
    uVar19 = FUN_0062e534(uVar19,0x3b400000);
    FUN_00631698(uVar19,0x40);
    uVar19 = FUN_006315c8(puVar20,0x37a,&local_144);
    uVar19 = FUN_0062efb8(uVar19,local_148);
    uVar19 = FUN_00632ec4(uVar19,0x3b400000,0x72);
    FUN_00631698(uVar19,0);
    uVar19 = FUN_006315c8(puVar20,0x1e8,&local_140);
    uVar19 = FUN_0062efb8(uVar19,local_144);
    uVar19 = FUN_0062e534(uVar19,0xcd318000);
    uVar19 = FUN_0062efb8(uVar19,local_154);
    FUN_00631698(uVar19,0);
    uVar19 = FUN_006315c8(puVar20,0x388,&local_13c);
    uVar19 = FUN_0062efb8(uVar19,local_154);
    uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
    FUN_00631698(uVar19,0);
    uVar19 = FUN_006315c8(puVar20,0x1e8,&local_138);
    uVar19 = FUN_0062efb8(uVar19,local_144);
    uVar19 = FUN_0062e534(uVar19,0x475e8083);
    uVar19 = FUN_0062efb8(uVar19,local_140);
    FUN_00631698(uVar19,0x42);
    uVar19 = FUN_006315c8(puVar20,0x1e8,&local_134);
    uVar19 = FUN_0062efb8(uVar19,local_138);
    uVar19 = FUN_0062e534(uVar19,0x3e2aaacd);
    uVar19 = FUN_0062e534(uVar19,0x3f00010e);
    FUN_00631698(uVar19,0);
    uVar19 = FUN_006315c8(puVar20,0x389,&local_130);
    uVar19 = FUN_0062efb8(uVar19,local_148);
    FUN_00631698(uVar19,0);
    uVar19 = FUN_006315c8(puVar20,0x239,&local_12c);
    uVar19 = FUN_0062efb8(uVar19,local_138);
    uVar19 = FUN_0062efb8(uVar19,local_134);
    FUN_00631698(uVar19,0);
    uVar19 = FUN_006315c8(puVar20,0x1a8,&local_128);
    uVar19 = FUN_0062efb8(uVar19,local_148);
    uVar19 = FUN_0062e534(uVar19,0x3b400010);
    FUN_00631698(uVar19,0);
    uVar19 = FUN_006315c8(puVar20,0x1e8,&local_124);
    uVar19 = FUN_0062efb8(uVar19,local_138);
    uVar19 = FUN_0062efb8(uVar19,local_12c);
    uVar19 = FUN_0062efb8(uVar19,local_138);
    FUN_00631698(uVar19,0);
    uVar19 = FUN_006315c8(puVar20,0x285,&local_120);
    uVar19 = FUN_0062efb8(uVar19,local_128);
    uVar19 = FUN_0062e534(uVar19,4);
    FUN_00631698(uVar19,0);
    uVar19 = FUN_006315c8(puVar20,0x2de,&local_11c);
    uVar19 = FUN_0062efb8(uVar19,local_124);
    uVar19 = FUN_0062efb8(uVar19,local_130);
    uVar19 = FUN_0062efb8(uVar19,local_130);
    uVar19 = FUN_0062efb8(uVar19,local_120);
    FUN_00631698(uVar19,0x41);
    uVar19 = FUN_006315c8(puVar20,0x265,&local_118);
    uVar19 = FUN_0062efb8(uVar19,local_13c);
    uVar19 = FUN_0062efb8(uVar19,local_11c);
    FUN_00631698(uVar19,0x6e);
    uVar19 = FUN_006315c8(puVar20,0x239,&local_114);
    uVar19 = FUN_0062efb8(uVar19,local_118);
    uVar19 = FUN_0062efb8(uVar19,local_150);
    FUN_00631698(uVar19,0);
    uVar19 = FUN_00631560(puVar20,0x2ff,uVar30);
    uVar19 = FUN_00602700(uVar19,lVar35,0);
    uVar10 = local_114;
LAB_0064eed0:
    uVar19 = FUN_0062efb8(uVar19,uVar10);
    uVar19 = FUN_0062e534(uVar19,0x80000000);
    FUN_00631698(uVar19,0x3a);
    FUN_00a5a078(param_2);
    param_3 = plVar21;
    goto LAB_0064f170;
  }
  uVar10 = (uint)uVar9;
  if (uVar9 < 0xde) {
    if (uVar9 == 0xbb) {
      uVar32 = param_2[5];
      lVar35 = uVar32 + 0x20;
      uVar19 = FUN_006315c8(puVar20,0x386,&local_154);
      uVar19 = FUN_00602700(uVar19,lVar35,0);
      FUN_00631698(uVar19,0);
      uVar19 = FUN_006315c8(puVar20,0x143,&local_150);
      uVar19 = FUN_00602700(uVar19,lVar35,0);
      FUN_00631698(uVar19,0);
      uVar19 = FUN_006315c8(puVar20,0x239,&local_14c);
      uVar19 = FUN_0062efb8(uVar19,local_154);
      uVar19 = FUN_0062efb8(uVar19,local_150);
      FUN_00631698(uVar19,0);
      uVar19 = FUN_006315c8(puVar20,0x266,&local_148);
      uVar19 = FUN_00602700(uVar19,lVar35,0);
      FUN_00631698(uVar19,0);
      uVar19 = FUN_006315c8(puVar20,0x239,&local_144);
      uVar19 = FUN_0062efb8(uVar19,local_14c);
      uVar19 = FUN_0062efb8(uVar19,local_14c);
      FUN_00631698(uVar19,0);
      uVar19 = FUN_006315c8(puVar20,0x317,&local_140);
      uVar19 = FUN_0062efb8(uVar19,local_148);
      uVar19 = FUN_0062efb8(uVar19,local_148);
      FUN_00631698(uVar19,0);
      uVar19 = FUN_006315c8(puVar20,0x228,&local_13c);
      uVar19 = FUN_00602700(uVar19,lVar35,0);
      uVar19 = FUN_0062efb8(uVar19,local_144);
      uVar19 = FUN_0062efb8(uVar19,local_140);
      FUN_00631698(uVar19,0x67);
      uVar19 = FUN_006315c8(puVar20,0x388,&local_138);
      uVar19 = FUN_0062efb8(uVar19,local_14c);
      uVar19 = FUN_0062efb8(uVar19,local_148);
      FUN_00631698(uVar19,0);
      uVar19 = FUN_006315c8(puVar20,0x239,&local_134);
      uVar19 = FUN_0062efb8(uVar19,local_138);
      uVar19 = FUN_0062efb8(uVar19,local_138);
      FUN_00631698(uVar19,0);
      uVar19 = FUN_006315c8(puVar20,0x3dc,&local_130);
      uVar19 = FUN_0062e534(uVar19,0);
      uVar19 = FUN_0062efb8(uVar19,local_140);
      FUN_00631698(uVar19,0);
      uVar19 = FUN_006315c8(puVar20,0x228,&local_12c);
      uVar19 = FUN_0062efb8(uVar19,local_134);
      uVar19 = FUN_0062e534(uVar19,0x3eaaaaab);
      uVar19 = FUN_0062efb8(uVar19,local_130);
      FUN_00631698(uVar19,0);
      uVar19 = FUN_006315c8(puVar20,0x2de,&local_128);
      uVar19 = FUN_0062efb8(uVar19,local_13c);
      uVar19 = FUN_0062ed24(uVar19,local_13c);
      uVar19 = FUN_0062e534(uVar19,0);
      uVar19 = FUN_0062efb8(uVar19,local_140);
      FUN_00631698(uVar19,0);
      uVar19 = FUN_006315c8(puVar20,0x388,&local_124);
      uVar19 = FUN_00602700(uVar19,lVar35,0);
      uVar19 = FUN_0062efb8(uVar19,local_140);
      FUN_00631698(uVar19,0);
      uVar19 = FUN_006315c8(puVar20,0x1e8,&local_120);
      uVar19 = FUN_0062efb8(uVar19,local_13c);
      uVar19 = FUN_0062efb8(uVar19,local_128);
      uVar19 = FUN_0062efb8(uVar19,local_124);
      FUN_00631698(uVar19,0);
      uVar19 = FUN_00631560(puVar20,0x2de,uVar32);
      uVar19 = FUN_0062efb8(uVar19,local_12c);
      uVar19 = FUN_0062efb8(uVar19,local_120);
      uVar19 = FUN_0062efb8(uVar19,local_13c);
      uVar19 = FUN_0062e534(uVar19,0);
      FUN_00631698(uVar19,0x6d);
      FUN_00a5a078(param_2);
      goto LAB_0064f170;
    }
    if (0xbb < uVar9) {
      if (uVar9 == 0xcb) {
        uVar32 = param_2[5];
        FUN_00647bc4(puVar20,*(undefined4 *)(uVar32 + 0x24),*(undefined4 *)(uVar32 + 100),
                     *(undefined4 *)(uVar32 + 4));
        FUN_00a5a078(param_2);
        goto LAB_0064f170;
      }
      if (uVar9 < 0xcc) {
        if (uVar9 == 0xc3) {
          plVar22 = (long *)param_3[1];
          uVar30 = param_2[5];
          plVar29 = (long *)FUN_00a51e34(puVar33,param_3[5]);
          lVar35 = uVar30 + 0x60;
          plVar21 = (long *)FUN_00a51e34(puVar33,param_3[5]);
          FUN_00a26f50(puVar33 + 0x28,plVar29);
          lVar27 = *plVar22;
          *plVar29 = lVar27;
          plVar29[1] = (long)plVar22;
          *(long **)(lVar27 + 8) = plVar29;
          *plVar22 = (long)plVar29;
          FUN_00a26f50(puVar33 + 0x28,plVar21);
          lVar27 = *plVar22;
          plVar21[1] = (long)plVar22;
          *plVar21 = lVar27;
          *(long **)(lVar27 + 8) = plVar21;
          *plVar22 = (long)plVar21;
          lVar27 = plVar21[4];
          local_80 = param_2;
          FUN_0062bcf8();
          if ((ulong *)(param_3 + 3) != local_80) {
            FUN_006483c0(plVar21 + 2,lVar27,param_3 + 2);
          }
          FUN_00a27740(plVar21,param_3);
          uVar19 = FUN_006315c8(puVar20,0x310,&local_154);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x26d,&local_150);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2de,&local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          uVar19 = FUN_0062ed24(uVar19,local_154);
          uVar19 = FUN_0062e534(uVar19,0x3f800000);
          uVar19 = FUN_0062e534(uVar19,0);
          FUN_00631698(uVar19,0x6d);
          uVar19 = FUN_006315c8(puVar20,799,&local_148);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_144);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x26d,&local_140);
          uVar19 = FUN_00602700(uVar19,uVar30 + 0x20,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x334,&local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_140);
          uVar19 = FUN_0062efb8(uVar19,local_144);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,799,&local_138);
          uVar19 = FUN_00602700(uVar19,uVar30 + 0x20,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2de,&local_134);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          uVar19 = FUN_0062ed24(uVar19,local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_140);
          uVar19 = FUN_0062e534(uVar19,0);
          FUN_00631698(uVar19,0x6d);
          uVar19 = FUN_006315c8(puVar20,0x1a8,&local_130);
          uVar19 = FUN_0062efb8(uVar19,local_138);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x334,&local_50);
          uVar19 = FUN_0062efb8(uVar19,local_134);
          uVar19 = FUN_0062efb8(uVar19,local_144);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_0063128c(puVar20,0x298);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_50 & 0xffffffff);
          FUN_0062bd34(uVar19,plVar21);
          uVar19 = FUN_00631698(uVar19,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_0063128c(puVar20,0x3db);
          FUN_0062bd34(uVar19,plVar29);
          uVar19 = FUN_00631698(uVar19,0);
          FUN_00631698(uVar19,0);
          FUN_00a270f0(param_3,plVar29,0xffffffff);
          FUN_00a270f0(param_3,plVar21,0xffffffff);
          *(long **)(puVar20[0xd] + 0x10) = plVar29;
          plVar22 = (long *)plVar29[4];
          if (plVar22 == plVar29 + 3) {
            plVar22 = (long *)0x0;
          }
          *(long **)(puVar20[0xd] + 0x18) = plVar22;
          uVar19 = FUN_006315c8(puVar20,0x2de,&local_128);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          uVar19 = FUN_0062ed24(uVar19,(ulong)local_50 & 0xffffffff);
          uVar19 = FUN_0062efb8(uVar19,local_134);
          uVar19 = FUN_0062e534(uVar19,0);
          FUN_00631698(uVar19,0x6d);
          uVar19 = FUN_006315c8(puVar20,0x334,&local_124);
          uVar19 = FUN_0062efb8(uVar19,local_128);
          uVar19 = FUN_0062efb8(uVar19,local_144);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x3f6,&local_38);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_50 & 0xffffffff);
          uVar19 = FUN_0062efb8(uVar19,local_124);
          FUN_00631698(uVar19,0x8a);
          uVar19 = FUN_0063128c(puVar20,0x3db);
          FUN_0062bd34(uVar19,plVar21);
          uVar19 = FUN_00631698(uVar19,0);
          FUN_00631698(uVar19,0);
          FUN_00a270f0(plVar29,plVar21,0xffffffff);
          *(long **)(puVar20[0xd] + 0x10) = plVar21;
          plVar22 = (long *)plVar21[4];
          if (plVar22 == plVar21 + 3) {
            plVar22 = (long *)0x0;
          }
          *(long **)(puVar20[0xd] + 0x18) = plVar22;
          local_12c = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          FUN_00631000(puVar20,local_12c,(ulong)local_50 & 0xffffffff,param_3,
                       (ulong)local_38 & 0xffffffff,plVar29);
          uVar19 = FUN_00631560(puVar20,0x272,uVar30);
          uVar19 = FUN_0062efb8(uVar19,local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_12c);
          param_3 = plVar21;
          goto LAB_0064eba0;
        }
        if (uVar9 < 0xc4) {
          if (uVar9 < 0xc1) {
            if (uVar9 < 0xbf) {
              if (uVar9 != 0xbd) {
                if (0xbd < uVar9) goto LAB_00652194;
                goto LAB_00652a6c;
              }
              uVar32 = param_2[5];
              lVar35 = uVar32 + 0x20;
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_154);
              uVar19 = FUN_00602700(uVar19,lVar35,5);
              uVar19 = FUN_0062e534(uVar19,0x31b8aa3b);
              uVar19 = FUN_0062e534(uVar19,0x3b400000);
              FUN_00631698(uVar19,0x40);
              uVar19 = FUN_006315c8(puVar20,0x37a,&local_150);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              uVar19 = FUN_00632ec4(uVar19,0x3b400000,0x72);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_14c);
              uVar19 = FUN_0062efb8(uVar19,local_150);
              uVar19 = FUN_0062e534(uVar19,0xcd318000);
              uVar19 = FUN_00602700(uVar19,lVar35,5);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1a8,&local_148);
              uVar19 = FUN_0062e534(uVar19,0x3b3ffff0);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_144);
              uVar19 = FUN_0062efb8(uVar19,local_150);
              uVar19 = FUN_0062e534(uVar19,0x475e8083);
              uVar19 = FUN_0062efb8(uVar19,local_14c);
              FUN_00631698(uVar19,0x42);
              uVar19 = FUN_006315c8(puVar20,0x389,&local_140);
              uVar19 = FUN_0062efb8(uVar19,local_148);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_13c);
              uVar19 = FUN_0062efb8(uVar19,local_144);
              uVar19 = FUN_0062e534(uVar19,0x3e2aaacd);
              uVar19 = FUN_0062e534(uVar19,0x3f00010e);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x389,&local_138);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x239,&local_134);
              uVar19 = FUN_0062efb8(uVar19,local_144);
              uVar19 = FUN_0062efb8(uVar19,local_13c);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1a8,&local_130);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              uVar19 = FUN_0062e534(uVar19,0x3b400010);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_12c);
              uVar19 = FUN_0062efb8(uVar19,local_144);
              uVar19 = FUN_0062efb8(uVar19,local_134);
              uVar19 = FUN_0062efb8(uVar19,local_144);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x285,&local_128);
              uVar19 = FUN_0062efb8(uVar19,local_130);
              uVar19 = FUN_0062e534(uVar19,4);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x2de,&local_124);
              uVar19 = FUN_0062efb8(uVar19,local_12c);
              uVar19 = FUN_0062efb8(uVar19,local_138);
              uVar19 = FUN_0062efb8(uVar19,local_138);
              uVar19 = FUN_0062efb8(uVar19,local_128);
              FUN_00631698(uVar19,0x41);
              uVar19 = FUN_006315c8(puVar20,0x37a,&local_120);
              uVar19 = FUN_0062ed24(uVar19,local_13c);
              uVar19 = FUN_0062e534(uVar19,0x3f80010e);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x239,&local_11c);
              uVar19 = FUN_0062efb8(uVar19,local_144);
              uVar19 = FUN_0062ed24(uVar19,local_120);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x265,&local_118);
              uVar19 = FUN_0062efb8(uVar19,local_124);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              FUN_00631698(uVar19,0x6e);
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_114);
              uVar19 = FUN_0062efb8(uVar19,local_144);
              uVar19 = FUN_0062ed24(uVar19,local_11c);
              uVar19 = FUN_0062ed24(uVar19,local_144);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x285,&local_110);
              uVar19 = FUN_0062efb8(uVar19,local_148);
              uVar19 = FUN_0062e534(uVar19,4);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x2de,&local_10c);
              uVar19 = FUN_0062efb8(uVar19,local_114);
              uVar19 = FUN_0062efb8(uVar19,local_140);
              uVar19 = FUN_0062efb8(uVar19,local_140);
              uVar19 = FUN_0062efb8(uVar19,local_110);
              FUN_00631698(uVar19,0x41);
              uVar19 = FUN_00631560(puVar20,0x37a,uVar32);
              uVar19 = FUN_0062efb8(uVar19,local_118);
              uVar32 = (ulong)local_10c;
            }
            else {
              uVar32 = param_2[5];
              lVar35 = uVar32 + 0x20;
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_154);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              uVar19 = FUN_0062e534(uVar19,0x3f22f983);
              uVar19 = FUN_0062e534(uVar19,0x49400000);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x37a,&local_150);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              uVar19 = FUN_00632ec4(uVar19,0x49400000,0x72);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_14c);
              uVar19 = FUN_0062efb8(uVar19,local_150);
              uVar19 = FUN_0062e534(uVar19,0xbfc90fdb);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x375,&local_148);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x282,&local_140);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              FUN_00631698(uVar19,0);
              if (uVar9 == 0xbf) {
                uVar19 = FUN_006315c8(puVar20,0x228,&local_138);
                uVar19 = FUN_00603298(uVar19,local_14c,5);
                uVar19 = FUN_0062ed24(uVar19,local_140);
                uVar19 = FUN_0062e534(uVar19,0xfffffffffffffffa);
                FUN_00631698(uVar19,0);
              }
              else {
                uVar19 = FUN_006315c8(puVar20,0x228,&local_130);
                uVar19 = FUN_0062efb8(uVar19,local_14c);
                uVar19 = FUN_0062efb8(uVar19,local_14c);
                uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
                FUN_00631698(uVar19,0);
                uVar19 = FUN_006315c8(puVar20,0x239,&local_138);
                uVar19 = FUN_0062efb8(uVar19,local_130);
                uVar19 = FUN_0062ed24(uVar19,local_140);
                FUN_00631698(uVar19,0);
              }
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_134);
              uVar19 = FUN_0062efb8(uVar19,local_14c);
              uVar19 = FUN_0062ed24(uVar19,local_148);
              uVar19 = FUN_0062efb8(uVar19,local_138);
              FUN_00631698(uVar19,0x42);
              uVar19 = FUN_00631560(puVar20,0x37a,uVar32);
              uVar19 = FUN_0062efb8(uVar19,local_134);
              uVar32 = (ulong)local_140;
            }
            goto LAB_0064f5d0;
          }
          if (uVar9 != 0xc1) {
            if (uVar9 == 0xc2) {
              local_38 = (ushort *)0x0;
              uVar32 = param_2[5];
              local_28 = (char *)0x0;
              local_20 = 0;
              local_18 = 0;
              uStack_10 = 0;
              local_8 = 0;
              lVar35 = FUN_00fcdc28();
              if (*(long *)(*(long *)(uVar32 + 0x50) + 0x20) == lVar35) {
                FUN_00fd4a20(&local_50,*(long *)(uVar32 + 0x50) + 0x20);
              }
              else {
                FUN_00fd1234();
              }
              if ((uint)local_48 < 0x41) {
                uVar14 = (undefined4)local_50;
              }
              else {
                uVar30 = *local_50;
                operator_delete__(local_50);
                uVar14 = (int)uVar30;
              }
              FUN_00647724(&local_38,uVar14,&local_68,&local_50);
              uVar19 = FUN_006315c8(puVar20,0x2d0,&local_148);
              uVar19 = FUN_0062e534(uVar19,(ulong)local_68 & 0xffffffff);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x2d0,&local_144);
              uVar19 = FUN_0062e534(uVar19,(ulong)local_50 & 0xffffffff);
              FUN_00631698(uVar19,0);
              FUN_00647684(puVar20,*(undefined4 *)(uVar32 + 0x24),local_148,local_144,
                           *(undefined4 *)(uVar32 + 4));
              FUN_00a5a078(param_2);
            }
            goto LAB_0064f170;
          }
          local_38 = (ushort *)0x0;
          uVar32 = param_2[5];
          local_28 = (char *)0x0;
          local_20 = 0;
          local_18 = 0;
          uStack_10 = 0;
          local_8 = 0;
          FUN_00647184(&local_38,*(undefined4 *)(uVar32 + 0x50),&local_50);
          uVar19 = FUN_006315c8(puVar20,0x2d0,&local_144);
          uVar19 = FUN_0062e534(uVar19,(ulong)local_50 & 0xffffffff);
          FUN_00631698(uVar19,0);
LAB_00654c10:
          FUN_006470c8(puVar20,*(undefined4 *)(uVar32 + 0x24),local_144,*(undefined4 *)(uVar32 + 4))
          ;
          FUN_00a5a078(param_2);
          goto LAB_0064f170;
        }
        if (uVar9 == 199) {
          uVar32 = param_2[5];
          lVar35 = uVar32 + 0x20;
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_154);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          uVar19 = FUN_0062e534(uVar19,0x32549a78);
          uVar19 = FUN_0062e534(uVar19,0x3b400000);
          FUN_00631698(uVar19,0x40);
          uVar19 = FUN_006315c8(puVar20,0x37a,&local_150);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar19 = FUN_0062e534(uVar19,0xbb400000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2de,&local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          uVar19 = FUN_0062e534(uVar19,0xcc9a4000);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          uVar19 = FUN_0062e534(uVar19,2);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1a8,&local_148);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar19 = FUN_0062e534(uVar19,0x3b400000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_144);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          uVar19 = FUN_0062e534(uVar19,0x487b2bd8);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          FUN_00631698(uVar19,0x42);
          uVar19 = FUN_006315c8(puVar20,0x3b7,&local_140);
          uVar19 = FUN_0062efb8(uVar19,local_144);
          uVar19 = FUN_0062e534(uVar19,0xfffffffffffffffe);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_140);
          uVar19 = FUN_0062e534(uVar19,0x400237f1);
          uVar19 = FUN_0062e534(uVar19,0x4029aa93);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x389,&local_138);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_134);
          uVar19 = FUN_0062efb8(uVar19,local_140);
          uVar19 = FUN_0062efb8(uVar19,local_13c);
          uVar19 = FUN_0062e534(uVar19,0x40135d8e);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x239,&local_130);
          uVar19 = FUN_0062efb8(uVar19,local_140);
          uVar19 = FUN_0062efb8(uVar19,local_134);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x285,&local_12c);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          uVar19 = FUN_0062e534(uVar19,4);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2de,&local_d4);
          uVar19 = FUN_0062efb8(uVar19,local_130);
          uVar19 = FUN_0062efb8(uVar19,local_138);
          uVar19 = FUN_0062efb8(uVar19,local_138);
          uVar10 = local_12c;
        }
        else {
          if (199 < uVar9) {
            if (uVar9 == 0xc9) {
              FUN_006478c8(puVar20,*(undefined4 *)(param_2[5] + 0x24),
                           *(undefined4 *)(param_2[5] + 4));
              FUN_00a5a078(param_2);
            }
            else if (uVar9 < 0xca) {
              uVar32 = param_2[5];
              lVar35 = uVar32 + 0x20;
              uVar19 = FUN_006315c8(puVar20,0x228,&local_154);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              uVar19 = FUN_0062e534(uVar19,0x40549a78);
              uVar19 = FUN_0062e534(uVar19,0x18);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x207,&local_150);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_00631560(puVar20,0x337,uVar32);
              uVar19 = FUN_0062efb8(uVar19,local_150);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              FUN_00631698(uVar19,0);
              FUN_00a5a078(param_2);
            }
            else {
              FUN_00647adc(puVar20,*(undefined4 *)(param_2[5] + 0x24),
                           *(undefined4 *)(param_2[5] + 4),*(undefined1 *)((long)plVar29 + 0xdd));
              FUN_00a5a078(param_2);
            }
            goto LAB_0064f170;
          }
          if (uVar9 == 0xc5) {
            uVar32 = param_2[5];
            FUN_00646fd0(puVar20,*(undefined4 *)(uVar32 + 100),&local_144);
            goto LAB_00654c10;
          }
          if (uVar9 < 0xc6) {
            uVar32 = param_2[5];
            FUN_00647340(puVar20,*(undefined4 *)(uVar32 + 100),&local_148,&local_144);
            FUN_00647684(puVar20,*(undefined4 *)(uVar32 + 0x24),local_148,local_144,
                         *(undefined4 *)(uVar32 + 4));
            FUN_00a5a078(param_2);
            goto LAB_0064f170;
          }
          uVar32 = param_2[5];
          lVar35 = uVar32 + 0x20;
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_154);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          uVar19 = FUN_0062e534(uVar19,0x31b8aa3b);
          uVar19 = FUN_0062e534(uVar19,0x3b400000);
          FUN_00631698(uVar19,0x40);
          uVar19 = FUN_006315c8(puVar20,0x37a,&local_150);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar19 = FUN_00632ec4(uVar19,0x3b400000,0x72);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          uVar19 = FUN_0062e534(uVar19,0xcd318000);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_148);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          uVar19 = FUN_0062e534(uVar19,0x475e8083);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          FUN_00631698(uVar19,0x42);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_144);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          uVar19 = FUN_0062e534(uVar19,0x3e2aaacd);
          uVar19 = FUN_0062e534(uVar19,0x3f00010e);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x389,&local_140);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x239,&local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          uVar19 = FUN_0062efb8(uVar19,local_144);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1a8,&local_138);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar19 = FUN_0062e534(uVar19,0x3b400000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_134);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          uVar19 = FUN_0062efb8(uVar19,local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x285,&local_d8);
          uVar19 = FUN_0062efb8(uVar19,local_138);
          uVar19 = FUN_0062e534(uVar19,4);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2de,&local_d4);
          uVar19 = FUN_0062efb8(uVar19,local_134);
          uVar19 = FUN_0062efb8(uVar19,local_140);
          uVar19 = FUN_0062efb8(uVar19,local_140);
          uVar10 = local_d8;
        }
        uVar19 = FUN_0062efb8(uVar19,uVar10);
        FUN_00631698(uVar19,0x41);
        uVar19 = FUN_00631560(puVar20,0x265,uVar32);
        uVar10 = local_d4;
LAB_0064ea4c:
        uVar19 = FUN_0062efb8(uVar19,uVar10);
        uVar19 = FUN_00602700(uVar19,lVar35,0);
        FUN_00631698(uVar19,0x6e);
        FUN_00a5a078(param_2);
        goto LAB_0064f170;
      }
      if (uVar9 == 0xd4) {
        FUN_00647ca8(puVar20,*(undefined4 *)(param_2[5] + 0x24),*(undefined4 *)(param_2[5] + 4),
                     bVar6);
        FUN_00a5a078(param_2);
        goto LAB_0064f170;
      }
      if (uVar9 < 0xd5) {
        if (uVar9 == 0xd0) {
          uVar32 = param_2[5];
          lVar35 = uVar32 + 0x20;
          uVar19 = FUN_006315c8(puVar20,0x26d,&local_154);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x68);
          uVar19 = FUN_006315c8(puVar20,0x1d6,&local_150);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x83);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          uVar19 = FUN_0062e534(uVar19,0xbf800000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1d6,&local_148);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x70);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_144);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062e534(uVar19,0xbe800000);
          uVar19 = FUN_0062e534(uVar19,0x3eaaaaab);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,799,&local_140);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x68);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_144);
          uVar19 = FUN_0062e534(uVar19,0xbf000000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x151,&local_138);
          uVar19 = FUN_0062efb8(uVar19,local_140);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_134);
          uVar19 = FUN_0062efb8(uVar19,local_138);
          uVar19 = FUN_0062e534(uVar19,0x3f317218);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_130);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_13c);
          uVar19 = FUN_0062e534(uVar19,0x3f800000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_12c);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_130);
          uVar19 = FUN_0062efb8(uVar19,local_134);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_00631560(puVar20,0x239,uVar32);
          uVar19 = FUN_0062efb8(uVar19,local_12c);
          uVar25 = 0x3ede5bd9;
LAB_006513b4:
          uVar19 = FUN_0062e534(uVar19,uVar25);
          FUN_00631698(uVar19,0);
          FUN_00a5a078(param_2);
          goto LAB_0064f170;
        }
        if (uVar10 < 0xd1) {
          if (uVar9 == 0xcd) {
            uVar32 = param_2[5];
            lVar35 = uVar32 + 0x20;
            if (bVar6 == false) {
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_154);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              uVar19 = FUN_0062e534(uVar19,0x31b8aa3b);
              uVar19 = FUN_0062e534(uVar19,0x3b400000);
              FUN_00631698(uVar19,0x40);
              uVar19 = FUN_006315c8(puVar20,0x37a,&local_150);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              uVar19 = FUN_0062e534(uVar19,0xbb400000);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_14c);
              uVar19 = FUN_0062efb8(uVar19,local_150);
              uVar19 = FUN_0062e534(uVar19,0xcd317218);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              FUN_00631698(uVar19,0x42);
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_148);
              uVar19 = FUN_0062efb8(uVar19,local_14c);
              uVar19 = FUN_0062e534(uVar19,0x3e2aaacd);
              uVar19 = FUN_0062e534(uVar19,0x3f00010e);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x389,&local_144);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x239,&local_140);
              uVar19 = FUN_0062efb8(uVar19,local_14c);
              uVar19 = FUN_0062efb8(uVar19,local_148);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1a8,&local_13c);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              uVar19 = FUN_0062e534(uVar19,0x3b400000);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_138);
              uVar19 = FUN_0062efb8(uVar19,local_14c);
              uVar19 = FUN_0062efb8(uVar19,local_140);
              uVar19 = FUN_0062efb8(uVar19,local_14c);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x285,&local_134);
              uVar19 = FUN_0062efb8(uVar19,local_13c);
              uVar19 = FUN_0062e534(uVar19,4);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x2de,&local_130);
              uVar19 = FUN_0062efb8(uVar19,local_138);
              uVar19 = FUN_0062efb8(uVar19,local_144);
              uVar19 = FUN_0062efb8(uVar19,local_144);
              uVar19 = FUN_0062efb8(uVar19,local_134);
              FUN_00631698(uVar19,0x41);
              uVar19 = FUN_00631560(puVar20,0x265,uVar32);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              uVar19 = FUN_0062efb8(uVar19,local_130);
              FUN_00631698(uVar19,0x6e);
            }
            else {
              uVar19 = FUN_006315c8(puVar20,0x228,&local_154);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              uVar19 = FUN_0062e534(uVar19,0x3fb8aa3b);
              uVar19 = FUN_0062e534(uVar19,0x18);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x207,&local_150);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_00631560(puVar20,0x337,uVar32);
              uVar19 = FUN_0062efb8(uVar19,local_150);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              FUN_00631698(uVar19,0);
            }
            goto LAB_00650218;
          }
          if (uVar10 < 0xcd) {
            FUN_00633264(puVar20,*(undefined4 *)(param_2[5] + 4),*(undefined4 *)(param_2[5] + 0x24))
            ;
            FUN_00a5a078(param_2);
            goto LAB_0064f170;
          }
          if (uVar9 != 0xcf) goto LAB_0064f170;
          uVar32 = param_2[5];
          lVar35 = uVar32 + 0x20;
          uVar19 = FUN_006315c8(puVar20,0x26d,&local_154);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x68);
          uVar19 = FUN_006315c8(puVar20,0x1d6,&local_150);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x83);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          uVar19 = FUN_0062e534(uVar19,0xbf800000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1d6,&local_148);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x70);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_144);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062e534(uVar19,0xbe800000);
          uVar19 = FUN_0062e534(uVar19,0x3eaaaaab);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,799,&local_140);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x68);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_144);
          uVar19 = FUN_0062e534(uVar19,0xbf000000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x151,&local_138);
          uVar19 = FUN_0062efb8(uVar19,local_140);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_134);
          uVar19 = FUN_0062efb8(uVar19,local_138);
          uVar19 = FUN_0062e534(uVar19,0x3f317218);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_130);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_13c);
          uVar19 = FUN_0062e534(uVar19,0x3f800000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_00631560(puVar20,0x1e8,uVar32);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_130);
          uVar32 = (ulong)local_134;
        }
        else {
          if (uVar10 == 0xd2) {
            FUN_00632324(puVar20,*(undefined4 *)(param_2[5] + 4),*(undefined4 *)(param_2[5] + 0x24))
            ;
            FUN_00a5a078(param_2);
            goto LAB_0064f170;
          }
          if (uVar9 < 0xd3) {
            uVar32 = param_2[5];
            lVar35 = uVar32 + 0x20;
            uVar19 = FUN_006315c8(puVar20,799,&local_154);
            uVar19 = FUN_00602700(uVar19,lVar35,0);
            FUN_00631698(uVar19,0x68);
            uVar19 = FUN_006315c8(puVar20,0x1b2,&local_150);
            uVar19 = FUN_00602700(uVar19,lVar35,0);
            FUN_00631698(uVar19,0);
            FUN_006315c8(puVar20,0x30c,&local_148);
            uVar19 = FUN_00630aec(0xbf800000);
            uVar19 = FUN_00602700(uVar19,lVar35,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x151,&local_14c);
            uVar19 = FUN_0062efb8(uVar19,local_154);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_144);
            uVar19 = FUN_0062efb8(uVar19,local_150);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            uVar19 = FUN_0062efb8(uVar19,local_14c);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_00631560(puVar20,0x239,uVar32);
            uVar19 = FUN_0062efb8(uVar19,local_144);
            uVar25 = 0x3e9a209b;
            goto LAB_006513b4;
          }
          uVar32 = param_2[5];
          lVar35 = uVar32 + 0x20;
          uVar19 = FUN_006315c8(puVar20,0x26d,&local_154);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x68);
          uVar19 = FUN_006315c8(puVar20,0x1d6,&local_150);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x83);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          uVar19 = FUN_0062e534(uVar19,0xbf800000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1d6,&local_148);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x39);
          uVar19 = FUN_006315c8(puVar20,0x239,&local_144);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062e534(uVar19,0x3fb8aa3b);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_140);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062e534(uVar19,0xbe800000);
          uVar19 = FUN_0062e534(uVar19,0x3eaaaaab);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,799,&local_13c);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x68);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_138);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_140);
          uVar19 = FUN_0062e534(uVar19,0xbf000000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x151,&local_134);
          uVar19 = FUN_0062efb8(uVar19,local_13c);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_130);
          uVar19 = FUN_0062efb8(uVar19,local_144);
          uVar19 = FUN_0062efb8(uVar19,local_138);
          uVar19 = FUN_0062e534(uVar19,0x32a57060);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x37a,&local_12c);
          uVar19 = FUN_0062efb8(uVar19,local_134);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_128);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_130);
          uVar19 = FUN_0062efb8(uVar19,local_144);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_00631560(puVar20,0x37a,uVar32);
          uVar19 = FUN_0062efb8(uVar19,local_128);
          uVar32 = (ulong)local_12c;
        }
        goto LAB_0064f5d0;
      }
      if (uVar9 == 0xd8) {
        uVar14 = *(undefined4 *)(param_2[5] + 4);
        uVar15 = *(undefined4 *)(param_2[5] + 0x24);
        if (*(char *)((long)plVar29 + 0xdd) == '\0') {
          FUN_00647f88(puVar20,uVar15,uVar14);
        }
        else {
          FUN_0063128c(puVar20,0x382);
          local_30 = 0;
          local_38 = (ushort *)CONCAT44(uVar14,0x1000000);
          local_28 = (char *)0x0;
          local_20 = 0;
          FUN_00a5f49c(puVar20[1],*puVar20,&local_38);
          uVar19 = FUN_0062efb8(puVar20,uVar15);
          FUN_00631698(uVar19,0);
        }
      }
      else {
        if (0xd8 < uVar9) {
          if (uVar9 == 0xda) {
LAB_00652a6c:
            uVar30 = param_2[5];
            puVar34 = puVar33 + 0x28;
            plVar38 = (long *)param_3[1];
            lVar35 = uVar30 + 0x20;
            plVar29 = (long *)FUN_00a51e34(puVar33,param_3[5]);
            plVar21 = (long *)FUN_00a51e34(puVar33,param_3[5]);
            plVar22 = (long *)FUN_00a51e34(puVar33,param_3[5]);
            FUN_00a26f50(puVar34,plVar21);
            lVar27 = *plVar38;
            *plVar21 = lVar27;
            plVar21[1] = (long)plVar38;
            *(long **)(lVar27 + 8) = plVar21;
            *plVar38 = (long)plVar21;
            FUN_00a26f50(puVar34,plVar29);
            lVar27 = *plVar38;
            *plVar29 = lVar27;
            plVar29[1] = (long)plVar38;
            *(long **)(lVar27 + 8) = plVar29;
            *plVar38 = (long)plVar29;
            FUN_00a26f50(puVar34,plVar22);
            lVar27 = *plVar38;
            plVar22[1] = (long)plVar38;
            *plVar22 = lVar27;
            *(long **)(lVar27 + 8) = plVar22;
            *plVar38 = (long)plVar22;
            lVar27 = plVar22[4];
            local_98 = param_2;
            FUN_0062bcf8();
            if ((ulong *)(param_3 + 3) != local_98) {
              FUN_006483c0(plVar22 + 2,lVar27,param_3 + 2);
            }
            FUN_00a27740(plVar22,param_3);
            uVar19 = FUN_006315c8(puVar20,0x3ac,&local_88);
            uVar19 = FUN_00602700(uVar19,lVar35,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_0063128c(puVar20,0x1b0);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_88 & 0xffffffff);
            uVar19 = FUN_0062e534(uVar19,0x4718ae00);
            FUN_0062bd34(uVar19,plVar29);
            uVar19 = FUN_00631698(uVar19,0);
            FUN_00631698(uVar19,0x54);
            uVar19 = FUN_0063128c(puVar20,0x3db);
            FUN_0062bd34(uVar19,plVar21);
            uVar19 = FUN_00631698(uVar19,0);
            FUN_00631698(uVar19,0);
            FUN_00a270f0(param_3,plVar29,0xffffffff);
            FUN_00a270f0(param_3,plVar21,0xffffffff);
            *(long **)(puVar20[0xd] + 0x10) = plVar21;
            plVar38 = (long *)plVar21[4];
            if (plVar38 == plVar21 + 3) {
              plVar38 = (long *)0x0;
            }
            *(long **)(puVar20[0xd] + 0x18) = plVar38;
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_80);
            uVar19 = FUN_00602700(uVar19,lVar35,5);
            uVar19 = FUN_0062e534(uVar19,0x3f22f983);
            uVar19 = FUN_0062e534(uVar19,0x49400000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x3f6,&local_150);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_80 & 0xffffffff);
            uVar19 = FUN_0062e534(uVar19,0xc9400000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_14c);
            uVar19 = FUN_0062efb8(uVar19,local_150);
            uVar19 = FUN_0062e534(uVar19,0xbfc80000);
            uVar19 = FUN_00602700(uVar19,lVar35,5);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_70);
            uVar19 = FUN_0062efb8(uVar19,local_150);
            uVar19 = FUN_0062e534(uVar19,0xbc07ed51);
            uVar19 = FUN_0062efb8(uVar19,local_14c);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x239,&local_68);
            uVar19 = FUN_0062efb8(uVar19,local_150);
            uVar19 = FUN_0062e534(uVar19,0xae85a309);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_0063128c(puVar20,0x3db);
            FUN_0062bd34(uVar19,plVar22);
            uVar19 = FUN_00631698(uVar19,0);
            FUN_00631698(uVar19,0);
            FUN_00a270f0(plVar21,plVar22,0xffffffff);
            *(long **)(puVar20[0xd] + 0x10) = plVar29;
            plVar38 = (long *)plVar29[4];
            if (plVar38 == plVar29 + 3) {
              plVar38 = (long *)0x0;
            }
            *(long **)(puVar20[0xd] + 0x18) = plVar38;
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_144);
            uVar19 = FUN_00602700(uVar19,lVar35,5);
            uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 100),0);
            uVar19 = FUN_0062e534(uVar19,0x6c000000);
            FUN_00631698(uVar19,0x8c);
            uVar19 = FUN_006315c8(puVar20,0x3f6,&local_140);
            uVar19 = FUN_0062efb8(uVar19,local_144);
            uVar19 = FUN_0062e534(uVar19,0xec000000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_13c);
            uVar19 = FUN_00602700(uVar19,lVar35,5);
            uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 100),0);
            uVar19 = FUN_0062ed24(uVar19,local_140);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_134);
            uVar19 = FUN_00602700(uVar19,lVar35,5);
            uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 100),0);
            uVar19 = FUN_0062e534(uVar19,0xe0800000);
            FUN_00631698(uVar19,0x8c);
            uVar19 = FUN_006315c8(puVar20,0x3f6,&local_130);
            uVar19 = FUN_0062efb8(uVar19,local_134);
            uVar19 = FUN_0062e534(uVar19,0x60800000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_12c);
            uVar19 = FUN_00602700(uVar19,lVar35,5);
            uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 100),0);
            uVar19 = FUN_0062ed24(uVar19,local_130);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_124);
            uVar19 = FUN_00602700(uVar19,lVar35,5);
            uVar19 = FUN_00633aa4(uVar19,*(undefined4 *)(uVar30 + 100),4,0);
            uVar19 = FUN_0062e534(uVar19,0x55000000);
            FUN_00631698(uVar19,0x8c);
            uVar19 = FUN_006315c8(puVar20,0x3f6,&local_120);
            uVar19 = FUN_0062efb8(uVar19,local_124);
            uVar19 = FUN_0062e534(uVar19,0xd5000000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_11c);
            uVar19 = FUN_00602700(uVar19,lVar35,5);
            uVar19 = FUN_00633aa4(uVar19,*(undefined4 *)(uVar30 + 100),4,0);
            uVar19 = FUN_0062ed24(uVar19,local_120);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_114);
            uVar19 = FUN_00602700(uVar19,lVar35,5);
            uVar19 = FUN_00633aa4(uVar19,*(undefined4 *)(uVar30 + 100),6,0);
            uVar19 = FUN_0062efb8(uVar19,local_11c);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x3f6,&local_110);
            uVar19 = FUN_0062efb8(uVar19,local_13c);
            uVar19 = FUN_0062efb8(uVar19,local_130);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x3f6,&local_10c);
            uVar19 = FUN_0062efb8(uVar19,local_12c);
            uVar19 = FUN_0062efb8(uVar19,local_120);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x3f6,&local_78);
            uVar19 = FUN_0062efb8(uVar19,local_110);
            uVar19 = FUN_0062e534(uVar19,0x68c00000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x3f6,&local_108);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_78 & 0xffffffff);
            uVar19 = FUN_0062e534(uVar19,0xe8c00000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x3f6,&local_104);
            uVar19 = FUN_0062efb8(uVar19,local_110);
            uVar19 = FUN_0062ed24(uVar19,local_108);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x3f6,&local_100);
            uVar19 = FUN_0062efb8(uVar19,local_104);
            uVar19 = FUN_0062efb8(uVar19,local_10c);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x239,&local_50);
            uVar19 = FUN_0062efb8(uVar19,local_100);
            uVar19 = FUN_0062e534(uVar19,0x20490fdb);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x37a,&local_fc);
            uVar19 = FUN_0062ed24(uVar19,local_100);
            uVar19 = FUN_0062efb8(uVar19,local_104);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_f8);
            uVar19 = FUN_0062efb8(uVar19,local_100);
            uVar19 = FUN_0062e534(uVar19,0x20490fdb);
            uVar19 = FUN_0062ed24(uVar19,(ulong)local_50 & 0xffffffff);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x3f6,&local_f4);
            uVar19 = FUN_0062efb8(uVar19,local_fc);
            uVar19 = FUN_0062efb8(uVar19,local_10c);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x3f6,&local_f0);
            uVar19 = FUN_0062efb8(uVar19,local_f4);
            uVar19 = FUN_0062efb8(uVar19,local_114);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_38);
            uVar19 = FUN_0062efb8(uVar19,local_f0);
            uVar19 = FUN_0062e534(uVar19,0x20490fdb);
            uVar19 = FUN_0062efb8(uVar19,local_f8);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_0063128c(puVar20,0x3db);
            FUN_0062bd34(uVar19,plVar22);
            uVar19 = FUN_00631698(uVar19,0);
            FUN_00631698(uVar19,0);
            FUN_00a270f0(plVar29,plVar22,0xffffffff);
            *(long **)(puVar20[0xd] + 0x10) = plVar22;
            plVar38 = (long *)plVar22[4];
            if (plVar38 == plVar22 + 3) {
              plVar38 = (long *)0x0;
            }
            *(long **)(puVar20[0xd] + 0x18) = plVar38;
            uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
            uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
            uVar16 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
            FUN_00631000(puVar20,uVar14,(ulong)local_80 & 0xffffffff,plVar21,
                         (ulong)local_78 & 0xffffffff,plVar29);
            FUN_00631000(puVar20,uVar16,(ulong)local_70 & 0xffffffff,plVar21,
                         (ulong)local_50 & 0xffffffff,plVar29);
            FUN_00631000(puVar20,uVar15,(ulong)local_68 & 0xffffffff,plVar21,
                         (ulong)local_38 & 0xffffffff,plVar29);
            uVar19 = FUN_006315c8(puVar20,0x3ba,&local_150);
            uVar19 = FUN_0062efb8(uVar19,uVar14);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x3f6,&local_14c);
            uVar19 = FUN_0062efb8(uVar19,local_150);
            uVar19 = FUN_0062efb8(uVar19,uVar15);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x3f6,&local_148);
            uVar19 = FUN_0062efb8(uVar19,uVar16);
            uVar19 = FUN_0062efb8(uVar19,local_14c);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x239,&local_144);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x37a,&local_140);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            uVar19 = FUN_0062ed24(uVar19,uVar16);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x239,&local_13c);
            uVar19 = FUN_0062efb8(uVar19,local_144);
            uVar19 = FUN_0062e534(uVar19,0x3daaa720);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x272,&local_138);
            uVar19 = FUN_0062efb8(uVar19,local_140);
            uVar19 = FUN_0062ed24(uVar19,local_14c);
            uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2de,&local_134);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            uVar19 = FUN_0062efb8(uVar19,local_13c);
            uVar19 = FUN_0062efb8(uVar19,local_138);
            uVar19 = FUN_0062e534(uVar19,1);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x3f6,&local_130);
            uVar19 = FUN_0062ed24(uVar19,local_134);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2de,&local_12c);
            uVar19 = FUN_0062efb8(uVar19,local_144);
            uVar19 = FUN_0062efb8(uVar19,local_13c);
            uVar19 = FUN_0062ed24(uVar19,local_144);
            uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x375,&local_128);
            uVar19 = FUN_0062efb8(uVar19,uVar14);
            FUN_00631698(uVar19,0x76);
            uVar19 = FUN_006315c8(puVar20,0x282,&local_120);
            uVar19 = FUN_0062efb8(uVar19,uVar14);
            FUN_00631698(uVar19,0x76);
            if (uVar10 == 0xda) {
              uVar19 = FUN_006315c8(puVar20,0x239,&local_124);
              uVar19 = FUN_0062efb8(uVar19,local_12c);
              uVar19 = FUN_0062efb8(uVar19,local_128);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_11c);
              uVar19 = FUN_0062efb8(uVar19,local_130);
              uVar19 = FUN_0062efb8(uVar19,local_120);
              uVar19 = FUN_0062efb8(uVar19,local_124);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x3f6,&local_118);
              uVar19 = FUN_0062efb8(uVar19,local_11c);
              uVar19 = FUN_0062efb8(uVar19,local_128);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x403,&local_154);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              uVar19 = FUN_0062e534(uVar19,0x80000000);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_00631560(puVar20,0x2fd,uVar30);
              uVar19 = FUN_0062efb8(uVar19,local_118);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              FUN_00631698(uVar19,0);
            }
            else {
              uVar19 = FUN_006315c8(puVar20,0x239,&local_114);
              uVar19 = FUN_0062efb8(uVar19,local_12c);
              uVar19 = FUN_0062efb8(uVar19,local_120);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_110);
              uVar19 = FUN_0062efb8(uVar19,local_130);
              uVar19 = FUN_0062ed24(uVar19,local_128);
              uVar19 = FUN_0062efb8(uVar19,local_114);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_00631560(puVar20,0x3f6,uVar30);
              uVar19 = FUN_0062efb8(uVar19,local_110);
              uVar19 = FUN_0062efb8(uVar19,local_120);
              FUN_00631698(uVar19,0);
            }
            FUN_00a5a078(param_2);
            param_3 = plVar22;
            goto LAB_0064f170;
          }
          if (uVar9 < 0xdb) {
            FUN_00647f88(puVar20,*(undefined4 *)(param_2[5] + 0x24),*(undefined4 *)(param_2[5] + 4))
            ;
            FUN_00a5a078(param_2);
            goto LAB_0064f170;
          }
          uVar30 = param_2[5];
          lVar35 = uVar30 + 0x20;
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_154);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          uVar19 = FUN_0062e534(uVar19,0x3f22f983);
          uVar19 = FUN_0062e534(uVar19,0x49400000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x37a,&local_150);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar19 = FUN_00632ec4(uVar19,0x49400000,0x72);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          uVar19 = FUN_0062e534(uVar19,0xbfc90fdb);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x375,&local_148);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x282,&local_140);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0);
          if (uVar10 == 0xdc) {
            uVar19 = FUN_006315c8(puVar20,0x228,&local_130);
            uVar19 = FUN_0062efb8(uVar19,local_14c);
            uVar19 = FUN_0062efb8(uVar19,local_14c);
            uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
            FUN_00631698(uVar19,0);
LAB_006509d8:
            uVar19 = FUN_006315c8(puVar20,0x239,&local_144);
            uVar19 = FUN_0062efb8(uVar19,local_130);
            uVar19 = FUN_0062ed24(uVar19,local_148);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_13c);
            uVar19 = FUN_0062efb8(uVar19,local_14c);
            uVar19 = FUN_0062ed24(uVar19,local_140);
            uVar19 = FUN_0062ed24(uVar19,local_144);
            FUN_00631698(uVar19,0x42);
            uVar19 = FUN_006315c8(puVar20,0x37a,&local_50);
            uVar19 = FUN_0062ed24(uVar19,local_13c);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            FUN_00631698(uVar19,0);
            if (uVar10 == 0xdb) goto LAB_0065b7e4;
            uVar19 = FUN_006315c8(puVar20,0x239,&local_138);
            uVar19 = FUN_0062efb8(uVar19,local_130);
            uVar19 = FUN_0062ed24(uVar19,local_140);
            FUN_00631698(uVar19,0);
          }
          else {
            if (uVar10 != 0xdb) goto LAB_006509d8;
            uVar19 = FUN_006315c8(puVar20,0x228,&local_144);
            uVar19 = FUN_00603298(uVar19,local_14c,5);
            uVar19 = FUN_0062ed24(uVar19,local_148);
            uVar19 = FUN_0062e534(uVar19,0xfffffffffffffffa);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_13c);
            uVar19 = FUN_0062efb8(uVar19,local_14c);
            uVar19 = FUN_0062ed24(uVar19,local_140);
            uVar19 = FUN_0062ed24(uVar19,local_144);
            FUN_00631698(uVar19,0x42);
            uVar19 = FUN_006315c8(puVar20,0x37a,&local_50);
            uVar19 = FUN_0062ed24(uVar19,local_13c);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            FUN_00631698(uVar19,0);
LAB_0065b7e4:
            uVar19 = FUN_006315c8(puVar20,0x228,&local_138);
            uVar19 = FUN_00603298(uVar19,local_14c,5);
            uVar19 = FUN_0062ed24(uVar19,local_140);
            uVar19 = FUN_0062e534(uVar19,0xfffffffffffffffa);
            FUN_00631698(uVar19,0);
          }
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_134);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062ed24(uVar19,local_148);
          uVar19 = FUN_0062efb8(uVar19,local_138);
          FUN_00631698(uVar19,0x42);
          uVar19 = FUN_006315c8(puVar20,0x37a,&local_38);
          uVar19 = FUN_0062efb8(uVar19,local_134);
          uVar19 = FUN_0062efb8(uVar19,local_140);
          FUN_00631698(uVar19,0);
          FUN_00645098(puVar20,*(undefined4 *)(uVar30 + 4),(ulong)local_50 & 0xffffffff,
                       (ulong)local_38 & 0xffffffff,uVar32);
          FUN_00a5a078(param_2);
          goto LAB_0064f170;
        }
        if (uVar10 == 0xd6) {
          FUN_00645c04(puVar20,*(undefined4 *)(param_2[5] + 0x24),*(undefined4 *)(param_2[5] + 4),
                       *(undefined1 *)((long)plVar29 + 0xdd));
          FUN_00a5a078(param_2);
          goto LAB_0064f170;
        }
        if (0xd6 < uVar10) {
          FUN_006458b0(puVar20,*(undefined4 *)(param_2[5] + 0x24),*(undefined4 *)(param_2[5] + 4));
          FUN_00a5a078(param_2);
          goto LAB_0064f170;
        }
        uVar32 = param_2[5];
        lVar35 = uVar32 + 0x20;
        if (bVar6 == false) {
          uVar19 = FUN_006315c8(puVar20,0x26d,&local_154);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x68);
          uVar19 = FUN_006315c8(puVar20,0x1d6,&local_150);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x83);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          uVar19 = FUN_0062e534(uVar19,0xbf800000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1d6,&local_148);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x70);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_144);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062e534(uVar19,0x3eab3200);
          uVar19 = FUN_0062e534(uVar19,0xbf0003f0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,799,&local_140);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x68);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          FUN_0062efb8(uVar19,local_144);
          uVar19 = FUN_00630aec(0x3f800000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x151,&local_138);
          uVar19 = FUN_0062efb8(uVar19,local_140);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_134);
          uVar19 = FUN_0062efb8(uVar19,local_138);
          uVar19 = FUN_0062e534(uVar19,0x3f317218);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_00631560(puVar20,0x1e8,uVar32);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_134);
          FUN_00631698(uVar19,0);
        }
        else {
          uVar19 = FUN_006315c8(puVar20,799,&local_154);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x68);
          uVar19 = FUN_006315c8(puVar20,0x1b2,&local_150);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0);
          FUN_006315c8(puVar20,0x30c,&local_148);
          uVar19 = FUN_00630aec(0xbf800000);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x151,&local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_144);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_00631560(puVar20,0x239,uVar32);
          uVar19 = FUN_0062efb8(uVar19,local_144);
          uVar19 = FUN_0062e534(uVar19,0x3f317218);
          FUN_00631698(uVar19,0);
        }
      }
      goto LAB_00650218;
    }
    if (uVar9 == 0xa4) {
      FUN_00632b90(puVar20,uVar32,*(undefined4 *)(param_2[5] + 4),*(undefined4 *)(param_2[5] + 0x24)
                  );
      FUN_00a5a078(param_2);
      goto LAB_0064f170;
    }
    plVar21 = param_3;
    if (uVar9 < 0xa5) {
      if (uVar9 == 0x9b) {
        uVar32 = param_2[5];
        uVar14 = *(undefined4 *)(uVar32 + 4);
        FUN_0063128c(puVar20,0x5b6);
        local_30 = 0;
        local_38 = (ushort *)CONCAT44(uVar14,0x1000000);
        local_28 = (char *)0x0;
        local_20 = 0;
        FUN_00a5f49c(puVar20[1],*puVar20,&local_38);
        puVar26 = (undefined8 *)FUN_00602700(puVar20,uVar32 + 0x60,0);
        local_30 = 0;
        local_28 = (char *)0x0;
        local_20 = 0;
        local_38 = (ushort *)((ulong)*(uint *)(uVar32 + 0x24) << 0x20);
        FUN_00a5f49c(puVar26[1],*puVar26,&local_38);
        FUN_00a5f49c(puVar26[1],*puVar26,uVar32 + 0x40);
        FUN_005df088(puVar26 + 9);
        local_38 = (ushort *)CONCAT71(local_38._1_7_,9);
        local_30 = 0;
        local_28 = "atest_datum";
        local_20 = local_20 & 0xffffffff00000000;
        local_38 = (ushort *)(ulong)((uint)local_38 & 0xfff00000 | (uint)local_38 & 0xff | 0x100);
        FUN_00a5f49c(puVar26[1],*puVar26,&local_38);
        iVar31 = *(int *)(puVar26 + 0xb);
        if (iVar31 - 3U < 6) {
          iVar31 = iVar31 + 6;
LAB_00654dac:
          local_38 = (ushort *)puVar26[6];
          local_30._0_4_ = (uint)local_30 & 0xffff0000;
          local_30 = CONCAT44(6,(uint)local_30);
          local_28 = (char *)CONCAT44(local_28._4_4_,1);
          uVar9 = local_38[1];
          if (uVar9 == 0) {
LAB_00659990:
            local_28 = (char *)CONCAT44(local_28._4_4_,0x10);
            local_30 = CONCAT44(7,(uint)local_30);
            iVar23 = 0x10;
LAB_00654e50:
            if (iVar23 != iVar31) goto LAB_00654e58;
          }
          else {
            uVar10 = iVar31 - 1;
            if (1 < uVar10) {
              iVar23 = iVar31;
LAB_00654dec:
              bVar1 = (byte)local_38[2];
              if (bVar1 == uVar9) goto LAB_00659990;
              uVar10 = iVar23 - 3;
              if (uVar10 < 6) {
                local_30 = CONCAT62(local_30._2_6_,(ushort)bVar1);
                iVar28 = 0;
                if (*local_38 - 0x141 < 0x672) goto LAB_00654e2c;
LAB_0065cce8:
                local_28 = (char *)CONCAT44(local_28._4_4_,iVar23);
                FUN_006d21d8(&local_38);
                iVar23 = (int)local_28;
              }
              else {
                uVar10 = iVar23 - 9;
                if (uVar10 < 6) {
                  local_30 = CONCAT62(local_30._2_6_,(ushort)bVar1);
                  iVar28 = 1;
                  if (0x671 < *local_38 - 0x141) goto LAB_0065cce8;
LAB_00654e2c:
                  local_28 = (char *)CONCAT44(local_28._4_4_,iVar23);
                  uVar10 = iVar28 + (uint)bVar1 + uVar10 * 2;
                  local_30 = CONCAT62(local_30._2_6_,(short)uVar10);
                  if ((int)(uVar10 & 0xffff) < (int)(local_38[1] - 1)) goto LAB_00654e50;
                  FUN_005bcd74((long)&local_30 + 4);
                  iVar23 = (int)local_28;
                }
                if (iVar23 != 0xf) goto LAB_00659990;
                local_30 = CONCAT62(local_30._2_6_,local_38[1] - 1);
                if (*local_38 - 0x141 < 0x672) {
                  local_28 = (char *)CONCAT44(local_28._4_4_,0xf);
                  iVar23 = 0xf;
                }
                else {
                  FUN_006d1fac(&local_38);
                  iVar23 = (int)local_28;
                }
              }
              goto LAB_00654e50;
            }
            uVar11 = (uint)(byte)local_38[2];
            if ((uVar10 & 0xff) <= (uint)(byte)local_38[2]) {
              uVar11 = uVar10;
            }
            local_30 = CONCAT62(local_30._2_6_,(ushort)(byte)uVar11);
            if ((uint)(byte)local_38[2] <= (uVar11 & 0xff)) {
              local_28 = (char *)CONCAT44(local_28._4_4_,3);
              pcVar5 = local_28;
              uVar9 = local_38[1];
              local_28._0_4_ = 3;
              iVar23 = (int)local_28;
              local_28 = pcVar5;
              goto LAB_00654dec;
            }
          }
          puVar3 = local_38;
          local_38 = (ushort *)CONCAT71(local_38._1_7_,1);
          local_30 = 0;
          local_28 = (char *)0x0;
          local_38._4_4_ = SUB84(puVar3,4);
          local_38 = (ushort *)(CONCAT44(local_38._4_4_,(uint)local_38) & 0xfffffffffff000ff);
          FUN_00a5f49c(puVar26[1],*puVar26,&local_38);
        }
        else {
          iVar31 = iVar31 + 0xe;
          if ((iVar31 != 0x10) && (iVar31 != 0)) goto LAB_00654dac;
        }
LAB_00654e58:
        FUN_005df088(puVar26 + 9);
        FUN_00631698(puVar26,0);
        goto LAB_00650fc4;
      }
      if (uVar9 < 0x9c) {
        if (uVar9 == 0x97) {
          FUN_00631e8c(puVar20,uVar32,*(undefined4 *)(param_2[5] + 4),
                       *(undefined4 *)(param_2[5] + 0x24));
          FUN_00a5a078(param_2);
          goto LAB_0064f170;
        }
        if (uVar9 < 0x98) {
          if (uVar9 < 0x8e) goto LAB_0064f170;
          if (uVar9 < 0x92) {
            uVar32 = puVar33[6];
            if (uVar32 == 0) {
              uVar32 = FUN_005beb5c(puVar33 + 0xf,puVar33);
              puVar33[6] = uVar32;
            }
            uVar19 = (**(code **)(*(long *)puVar33[2] + 0x70))((long *)puVar33[2]);
            cVar8 = FUN_0062d4b0(uVar32 + 0x18);
            if (cVar8 == '\0') {
              uVar14 = FUN_005bd27c(uVar19);
              local_30 = 0;
              local_38 = (ushort *)CONCAT44(uVar14,0x2000000);
              local_28 = (char *)0x0;
              local_20 = 0;
              FUN_00a627bc(param_2,&local_38);
              local_30 = 0;
              local_38 = (ushort *)CONCAT44(uVar14,0x3000000);
              local_28 = (char *)0x0;
              local_20 = 0;
              FUN_00a627bc(param_2,&local_38);
            }
            goto LAB_0064f170;
          }
          if (uVar9 != 0x96) goto LAB_0064f170;
          lVar27 = param_3[7];
          lVar35 = *(long *)(lVar35 + 8) + 0x2480;
          if ((*(ushort *)((long)param_2 + 0x36) >> 2 & 1) == 0) {
            puVar33 = (ulong *)FUN_00a510d4(lVar27,lVar35,param_2 + 9,0);
            FUN_00a240d8(param_3 + 2,puVar33);
            uVar32 = *param_2;
            puVar33[1] = (ulong)param_2;
            *puVar33 = *puVar33 & 7 | uVar32 & 0xfffffffffffffff8;
            *(ulong **)((uVar32 & 0xfffffffffffffff8) + 8) = puVar33;
            *param_2 = (ulong)puVar33 | *param_2 & 7;
          }
          else {
            puVar33 = (ulong *)FUN_00a510d4(lVar27,lVar35,param_2 + 9,0);
            FUN_00a251c8(param_3,param_2);
          }
          FUN_00a5f49c(puVar33,lVar27,param_2[5]);
          FUN_00a5f49c(puVar33,lVar27,param_2[5] + 0x20);
          if (2 < (uint)param_2[6]) {
            uVar32 = 2;
            lVar35 = param_2[5] + 0x40;
            bVar1 = *(byte *)(param_2[5] + 0x43);
            while ((bVar1 >> 1 & 1) == 0) {
              uVar10 = (int)uVar32 + 1;
              uVar32 = (ulong)uVar10;
              local_30 = 0;
              local_38 = (ushort *)CONCAT44(*(undefined4 *)(lVar35 + 4),0x2000000);
              local_28 = (char *)0x0;
              local_20 = 0;
              FUN_00a5f49c(puVar33,lVar27,&local_38);
              if ((uint)param_2[6] <= uVar10) break;
              lVar35 = param_2[5] + uVar32 * 0x20;
              bVar1 = *(byte *)(lVar35 + 3);
            }
          }
        }
        else {
          if (uVar9 == 0x98) {
LAB_0065270c:
            uVar32 = param_2[5];
            if (uVar9 == 0x98) {
              lVar35 = uVar32 + 0x20;
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_154);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              FUN_00602700(uVar19,lVar35,0x72);
              uVar19 = FUN_00630aec(0x3f800000);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x37a,&local_150);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              uVar19 = FUN_0062e534(uVar19,0x20000000);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x3ce,&local_14c);
              uVar19 = FUN_0062efb8(uVar19,local_150);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x26d,&local_148);
              uVar19 = FUN_0062efb8(uVar19,local_150);
              FUN_00631698(uVar19,0x99);
              uVar19 = FUN_006315c8(puVar20,0x239,&local_144);
              uVar19 = FUN_0062efb8(uVar19,local_14c);
              uVar19 = FUN_0062efb8(uVar19,local_14c);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x2de,&local_140);
              uVar19 = FUN_0062efb8(uVar19,local_148);
              FUN_0062ed24(uVar19,local_144);
              uVar19 = FUN_00630aec(0x3f800000);
              uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
              FUN_00631698(uVar19,0x6d);
              uVar19 = FUN_006315c8(puVar20,799,&local_13c);
              uVar19 = FUN_0062efb8(uVar19,local_150);
              FUN_00632e24(uVar19,0x99,0x72);
              uVar19 = FUN_006315c8(puVar20,0x2de,&local_138);
              uVar19 = FUN_0062efb8(uVar19,local_140);
              uVar19 = FUN_0062efb8(uVar19,local_14c);
              uVar19 = FUN_0062efb8(uVar19,local_14c);
              uVar19 = FUN_0062efb8(uVar19,local_13c);
              FUN_00631698(uVar19,0x6d);
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_38);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              uVar19 = FUN_0062ed24(uVar19,local_138);
              uVar19 = FUN_0062efb8(uVar19,local_138);
              FUN_00631698(uVar19,0);
            }
            else {
              local_38 = (ushort *)CONCAT44(local_38._4_4_,*(undefined4 *)(uVar32 + 0x24));
            }
            local_1d8 = &local_13c;
            local_1e0 = &local_140;
            local_1e8 = &local_144;
            uVar19 = FUN_006315c8(puVar20,0x16f,&local_154);
            FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
            uVar19 = FUN_00630aec(0x3f800000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x388,&local_150);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
            uVar19 = FUN_0062efb8(uVar19,local_154);
            FUN_00631698(uVar19,0x60);
            FUN_006315c8(puVar20,0x388,&local_d8);
            uVar19 = FUN_00630aec(0x3f800000);
            uVar19 = FUN_0062efb8(uVar19,local_154);
            FUN_00631698(uVar19,0x61);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_148);
            uVar19 = FUN_00603298(uVar19,local_150,5);
            uVar19 = FUN_00603298(uVar19,local_154,0x59);
            uVar19 = FUN_00603298(uVar19,local_d8,5);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x26d,local_1e8);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,local_1e0);
            uVar19 = FUN_00603298(uVar19,local_154,0x59);
            uVar19 = FUN_006337cc(uVar19,local_d8,0x72,5);
            uVar19 = FUN_00603298(uVar19,local_150,5);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x310,local_1d8);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2de,&local_138);
            uVar19 = FUN_0062efb8(uVar19,local_144);
            FUN_0062ed24(uVar19,local_13c);
            uVar19 = FUN_00630aec(0x3f800000);
            uVar19 = FUN_0062e534(uVar19,0);
            FUN_00631698(uVar19,0x6d);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_134);
            uVar19 = FUN_0062efb8(uVar19,local_138);
            uVar19 = FUN_0062efb8(uVar19,local_13c);
            uVar19 = FUN_0062efb8(uVar19,local_13c);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,799,&local_130);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            FUN_00631698(uVar19,0x72);
            uVar19 = FUN_006315c8(puVar20,0x228,&local_12c);
            uVar19 = FUN_0062efb8(uVar19,local_140);
            uVar19 = FUN_0062efb8(uVar19,local_134);
            uVar19 = FUN_0062efb8(uVar19,local_130);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x3cf,&local_128);
            FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
            uVar19 = FUN_00630aec(0x3f800000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x239,&local_124);
            uVar19 = FUN_0062efb8(uVar19,local_12c);
            uVar19 = FUN_0062efb8(uVar19,local_12c);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_11c);
            uVar19 = FUN_0062efb8(uVar19,local_124);
            uVar19 = FUN_0062e534(uVar19,0x3e4b2a00);
            uVar19 = FUN_0062e534(uVar19,0xbeaaaaab);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_114);
            uVar19 = FUN_0062efb8(uVar19,local_124);
            FUN_0062efb8(uVar19,local_11c);
            uVar19 = FUN_00630aec(0x3f800000);
            FUN_00631698(uVar19,0);
            if (uVar9 == 0x98) {
              uVar19 = FUN_006315c8(puVar20,0x2de,&local_110);
              uVar19 = FUN_0062efb8(uVar19,local_114);
              uVar19 = FUN_0062efb8(uVar19,local_12c);
              uVar19 = FUN_0062efb8(uVar19,local_128);
              uVar19 = FUN_0062e534(uVar19,1);
              FUN_00631698(uVar19,0);
            }
            else {
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_110);
              uVar19 = FUN_0062efb8(uVar19,local_114);
              uVar19 = FUN_0062efb8(uVar19,local_12c);
              uVar19 = FUN_0062efb8(uVar19,local_128);
              FUN_00631698(uVar19,0);
            }
            uVar19 = FUN_00631560(puVar20,0x2ff,uVar32);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
            uVar10 = local_110;
            goto LAB_0064eed0;
          }
          uVar32 = param_2[5];
          lVar35 = uVar32 + 0x20;
          if (uVar9 == 0x99) {
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_154);
            uVar19 = FUN_00602700(uVar19,lVar35,0);
            FUN_00602700(uVar19,lVar35,0x72);
            uVar19 = FUN_00630aec(0x3f800000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x3ce,&local_150);
            uVar19 = FUN_0062efb8(uVar19,local_154);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x26d,&local_14c);
            uVar19 = FUN_0062efb8(uVar19,local_154);
            FUN_00631698(uVar19,0x99);
            uVar19 = FUN_006315c8(puVar20,0x228,&local_148);
            uVar19 = FUN_0062efb8(uVar19,local_14c);
            uVar19 = FUN_0062efb8(uVar19,local_150);
            uVar19 = FUN_0062e534(uVar19,0);
            FUN_00631698(uVar19,0x67);
            uVar19 = FUN_006315c8(puVar20,0x2de,&local_144);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            uVar19 = FUN_0062ed24(uVar19,local_14c);
            uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,799,&local_140);
            uVar19 = FUN_0062efb8(uVar19,local_154);
            FUN_00631698(uVar19,0x99);
            uVar19 = FUN_006315c8(puVar20,0x2de,&local_13c);
            uVar19 = FUN_00603298(uVar19,local_150,5);
            uVar19 = FUN_0062ed24(uVar19,local_144);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            uVar19 = FUN_0062efb8(uVar19,local_140);
            FUN_00631698(uVar19,0x6d);
            uVar19 = FUN_006315c8(puVar20,0x37a,&local_38);
            FUN_0062efb8(uVar19,local_13c);
            uVar19 = FUN_00630aec(0x3f800000);
            FUN_00631698(uVar19,0);
          }
          else {
            local_38 = (ushort *)CONCAT44(local_38._4_4_,*(undefined4 *)(uVar32 + 100));
          }
          local_1d0 = &local_14c;
          local_1d8 = &local_13c;
          local_1e0 = &local_140;
          local_1e8 = &local_144;
          uVar19 = FUN_006315c8(puVar20,0x16f,&local_154);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x388,&local_150);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0x60);
          uVar19 = FUN_006315c8(puVar20,0x388,local_1d0);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0x61);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_148);
          uVar19 = FUN_00603298(uVar19,local_150,5);
          uVar19 = FUN_00603298(uVar19,local_154,0x59);
          uVar19 = FUN_00603298(uVar19,local_14c,5);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x26d,local_1e8);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,local_1e0);
          uVar19 = FUN_00603298(uVar19,local_154,0x59);
          uVar19 = FUN_006337cc(uVar19,local_14c,0x72,5);
          uVar19 = FUN_00603298(uVar19,local_150,5);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x310,local_1d8);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2de,&local_138);
          uVar19 = FUN_0062efb8(uVar19,local_144);
          FUN_0062ed24(uVar19,local_13c);
          uVar19 = FUN_00630aec(0x3f800000);
          uVar19 = FUN_0062e534(uVar19,0);
          FUN_00631698(uVar19,0x6d);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_134);
          uVar19 = FUN_0062efb8(uVar19,local_138);
          uVar19 = FUN_0062efb8(uVar19,local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_13c);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,799,&local_130);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          FUN_00631698(uVar19,0x72);
          uVar19 = FUN_006315c8(puVar20,0x228,&local_12c);
          uVar19 = FUN_0062efb8(uVar19,local_140);
          uVar19 = FUN_0062efb8(uVar19,local_134);
          uVar19 = FUN_0062efb8(uVar19,local_130);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x3cf,&local_128);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x239,&local_124);
          uVar19 = FUN_0062efb8(uVar19,local_12c);
          uVar19 = FUN_0062efb8(uVar19,local_12c);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2ad,&local_120);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
          uVar19 = FUN_0062e534(uVar19,0x80000000);
          FUN_0062e534(uVar19,0xc0490fdb);
          uVar19 = FUN_00630aec(0);
          FUN_00631698(uVar19,0x53);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_11c);
          uVar19 = FUN_0062efb8(uVar19,local_124);
          uVar19 = FUN_0062e534(uVar19,0x3e4b2a00);
          uVar19 = FUN_0062e534(uVar19,0xbeaaaaab);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x37a,&local_118);
          uVar19 = FUN_0062efb8(uVar19,local_128);
          uVar19 = FUN_0062efb8(uVar19,local_120);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_114);
          uVar19 = FUN_0062efb8(uVar19,local_124);
          FUN_0062efb8(uVar19,local_11c);
          uVar19 = FUN_00630aec(0x3f800000);
          FUN_00631698(uVar19,0);
          if (uVar9 == 0x99) {
            uVar19 = FUN_006315c8(puVar20,0x2de,&local_110);
            uVar19 = FUN_0062efb8(uVar19,local_114);
            uVar19 = FUN_0062efb8(uVar19,local_12c);
            uVar19 = FUN_0062efb8(uVar19,local_118);
            uVar19 = FUN_0062e534(uVar19,1);
          }
          else {
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_110);
            uVar19 = FUN_0062efb8(uVar19,local_114);
            uVar19 = FUN_0062efb8(uVar19,local_12c);
            uVar19 = FUN_0062efb8(uVar19,local_118);
          }
          FUN_00631698(uVar19,0);
          uVar19 = FUN_00631560(puVar20,0x2ff,uVar32);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          uVar19 = FUN_0062efb8(uVar19,local_110);
          uVar19 = FUN_0062e534(uVar19,0x80000000);
          FUN_00631698(uVar19,0x3a);
        }
      }
      else {
        if (0xa0 < uVar9) {
          bVar6 = uVar9 != 0xa2;
          if (uVar9 < 0xa2) goto LAB_0064f170;
          uVar32 = puVar33[6];
          uVar14 = 5;
          if (bVar6) {
            uVar14 = 0x7d;
          }
          if (uVar32 == 0) {
            uVar32 = FUN_005beb5c(puVar33 + 0xf,puVar33);
            puVar33[6] = uVar32;
          }
          cVar8 = FUN_0062d51c(uVar32 + 0x18);
          uVar32 = param_2[5];
          uVar15 = *(undefined4 *)(uVar32 + 0x84);
          if (cVar8 == '\0') {
            uVar14 = 0x5cc;
            if (bVar6) {
              uVar14 = 0x651;
            }
            uVar16 = FUN_0064c654(param_1,puVar33,0x15);
            FUN_0063128c(puVar20,uVar14);
            FUN_0062bd74(puVar20,uVar16);
            uVar19 = FUN_00602700(puVar20,uVar32,0);
            uVar19 = FUN_0062efb8(uVar19,uVar15);
            uVar19 = FUN_00602700(uVar19,param_2[5] + 0x20,0);
            uVar19 = FUN_00602700(uVar19,param_2[5] + 0x40,0);
            FUN_00631698(uVar19,0);
          }
          else {
            FUN_0063128c(puVar20,0xf);
            FUN_0062bd74(puVar20,uVar14);
            uVar19 = FUN_00602700(puVar20,uVar32,0);
            FUN_00631698(uVar19,0);
            uVar16 = 0x4d8;
            if (bVar6) {
              uVar16 = 0x56e;
            }
            uVar18 = FUN_0064c654(param_1,puVar33,2);
            FUN_0063128c(puVar20,0xf);
            FUN_0062bd74(puVar20,uVar18);
            uVar19 = FUN_0062efb8(puVar20,uVar15);
            FUN_00631698(uVar19,0);
            uVar15 = FUN_0064c654(param_1,puVar33,0x15);
            FUN_0063128c(puVar20,uVar16);
            FUN_0062bd74(puVar20,uVar15);
            uVar19 = FUN_0062efb8(puVar20,uVar14);
            uVar19 = FUN_0062efb8(uVar19,uVar18);
            uVar19 = FUN_00602700(uVar19,param_2[5] + 0x20,0);
            uVar19 = FUN_00602700(uVar19,param_2[5] + 0x40,0);
            FUN_00631698(uVar19,0);
            lVar35 = FUN_00a24624(param_3);
            if ((**(short **)(lVar35 + 0x18) == 0x136) || (**(short **)(lVar35 + 0x18) == 0x110)) {
              local_30 = 0;
              local_28 = (char *)0x0;
              local_38 = (ushort *)CONCAT44(uVar18,0x6000000);
              local_20 = 0;
              FUN_00a627bc(lVar35,&local_38);
            }
            else {
              plVar29 = (long *)param_3[0xb];
              plVar21 = (long *)param_3[0xc];
              if (plVar29 != plVar21) {
                do {
                  lVar35 = *plVar29;
                  local_38 = (ushort *)CONCAT62(local_38._2_6_,(short)uVar18);
                  local_38 = (ushort *)CONCAT44(0xffffffff,(uint)local_38);
                  puVar26 = *(undefined8 **)(lVar35 + 0xa0);
                  if (puVar26 == *(undefined8 **)(lVar35 + 0xa8)) {
                    FUN_0060afc0(lVar35 + 0x98,&local_38);
                  }
                  else {
                    lVar27 = 0;
                    if (puVar26 != (undefined8 *)0x0) {
                      *puVar26 = local_38;
                      lVar27 = *(long *)(lVar35 + 0xa0);
                    }
                    *(long *)(lVar35 + 0xa0) = lVar27 + 8;
                  }
                  plVar29 = plVar29 + 1;
                } while (plVar21 != plVar29);
              }
            }
          }
          goto LAB_00650fc4;
        }
        if (uVar9 < 0x9f) {
          if (uVar9 == 0x9d) {
            uVar30 = param_2[5];
            local_50 = *(ulong **)(uVar30 + 0x90);
            lVar35 = uVar30 + 0x20;
            lVar27 = uVar30 + 0x60;
            local_38 = *(ushort **)(uVar30 + 0xb0);
            uVar11 = FUN_00a828cc(uVar32,&PTR_PTR_0139d0b0,"",0);
            uVar10 = *(uint *)(uVar30 + 4);
            if ((int)uVar10 < 0) {
              lVar24 = *(long *)(*(long *)(uVar32 + 0x18) + ((ulong)uVar10 & 0x7fffffff) * 0x10 + 8)
              ;
            }
            else {
              lVar24 = *(long *)(*(long *)(uVar32 + 0xf8) + (ulong)uVar10 * 8);
            }
            local_158 = uVar11;
            if (lVar24 != 0) {
              if ((*(byte *)(lVar24 + 3) & 0x81) == 0) {
LAB_00659788:
                FUN_0063128c(puVar20,0x785);
                FUN_0062bd74(puVar20,uVar11);
                uVar19 = FUN_00602700(puVar20,lVar35,0);
                uVar19 = FUN_00602700(uVar19,lVar27,0);
                FUN_00631698(uVar19,local_38._1_1_);
                FUN_0064dc1c(puVar20,*(undefined4 *)(uVar30 + 4),local_158,&local_50,1);
                goto LAB_00650218;
              }
              lVar24 = *(long *)(lVar24 + 0x18);
              if (lVar24 != 0) {
                if ((*(byte *)(lVar24 + 3) & 0x81) == 0) goto LAB_00659788;
                for (lVar24 = *(long *)(lVar24 + 0x18); lVar24 != 0;
                    lVar24 = *(long *)(lVar24 + 0x18)) {
                  if ((*(byte *)(lVar24 + 3) & 0x81) == 0) goto LAB_00659788;
                }
              }
            }
            uVar19 = 0x6b8;
          }
          else {
            if (0x9d < uVar9) {
              uVar30 = param_2[5];
              local_38 = *(ushort **)(uVar30 + 0xf0);
              uVar10 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
              local_158 = uVar10;
              FUN_0063128c(puVar20,9);
              FUN_0062bd74(puVar20,uVar10);
              FUN_00631698(puVar20,0);
              uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
              local_154 = uVar14;
              FUN_0063128c(puVar20,8);
              FUN_0062bd74(puVar20,uVar14);
              uVar19 = FUN_0062efb8(puVar20,local_158);
              uVar19 = FUN_00602700(uVar19,uVar30 + 0xa0,0);
              uVar19 = FUN_0062e534(uVar19,1);
              FUN_00631698(uVar19,0);
              uVar11 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
              uVar10 = *(uint *)(uVar30 + 4);
              if ((int)uVar10 < 0) {
                lVar35 = *(long *)(*(long *)(uVar32 + 0x18) + ((ulong)uVar10 & 0x7fffffff) * 0x10 +
                                  8);
              }
              else {
                lVar35 = *(long *)(*(long *)(uVar32 + 0xf8) + (ulong)uVar10 * 8);
              }
              local_150 = uVar11;
              if (lVar35 != 0) {
                if ((*(byte *)(lVar35 + 3) & 0x81) == 0) {
LAB_0064e58c:
                  FUN_0063128c(puVar20,0x4d2);
                  FUN_0062bd74(puVar20,uVar11);
                  uVar19 = FUN_00602700(puVar20,uVar30 + 0x20,0);
                  uVar19 = FUN_00602700(uVar19,uVar30 + 0x60,0);
                  uVar19 = FUN_0062efb8(uVar19,local_154);
                  uVar4 = local_38._1_1_;
                  FUN_00631698(uVar19,local_38._1_1_);
                  uVar19 = FUN_00631560(puVar20,0x289,uVar30);
                  uVar19 = FUN_0062e794(uVar19,local_150,0);
                  uVar19 = FUN_0062ea5c(uVar19,local_150,0);
                  FUN_00631698(uVar19,uVar4);
                  goto LAB_00650218;
                }
                lVar35 = *(long *)(lVar35 + 0x18);
                if (lVar35 != 0) {
                  if ((*(byte *)(lVar35 + 3) & 0x81) == 0) goto LAB_0064e58c;
                  for (lVar35 = *(long *)(lVar35 + 0x18); lVar35 != 0;
                      lVar35 = *(long *)(lVar35 + 0x18)) {
                    if ((*(byte *)(lVar35 + 3) & 0x81) == 0) goto LAB_0064e58c;
                  }
                }
              }
              FUN_0063128c(puVar20,0x657);
              FUN_0062bd74(puVar20,uVar11);
              uVar19 = FUN_00602700(puVar20,uVar30 + 0x20,0);
              uVar19 = FUN_00602700(uVar19,uVar30 + 0x60,0);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              FUN_00631698(uVar19,local_38._1_1_);
              goto LAB_00650218;
            }
            uVar30 = param_2[5];
            local_50 = *(ulong **)(uVar30 + 0x90);
            lVar35 = uVar30 + 0x20;
            lVar27 = uVar30 + 0x60;
            local_38 = *(ushort **)(uVar30 + 0xb0);
            uVar11 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
            uVar10 = *(uint *)(uVar30 + 4);
            if ((int)uVar10 < 0) {
              lVar24 = *(long *)(*(long *)(uVar32 + 0x18) + ((ulong)uVar10 & 0x7fffffff) * 0x10 + 8)
              ;
            }
            else {
              lVar24 = *(long *)(*(long *)(uVar32 + 0xf8) + (ulong)uVar10 * 8);
            }
            local_158 = uVar11;
            if (lVar24 != 0) {
              if ((*(byte *)(lVar24 + 3) & 0x81) == 0) {
LAB_006550e4:
                FUN_0063128c(puVar20,0x6b5);
                FUN_0062bd74(puVar20,uVar11);
                uVar19 = FUN_00602700(puVar20,lVar35,0);
                uVar19 = FUN_00602700(uVar19,lVar27,0);
                FUN_00631698(uVar19,local_38._1_1_);
                uVar19 = FUN_00631560(puVar20,0x289,uVar30);
                uVar19 = FUN_0062e794(uVar19,local_158,0);
                uVar19 = FUN_0062ea5c(uVar19,local_158,0);
                FUN_00631698(uVar19,local_50._1_1_);
                goto LAB_00650218;
              }
              lVar24 = *(long *)(lVar24 + 0x18);
              if (lVar24 != 0) {
                if ((*(byte *)(lVar24 + 3) & 0x81) == 0) goto LAB_006550e4;
                for (lVar24 = *(long *)(lVar24 + 0x18); lVar24 != 0;
                    lVar24 = *(long *)(lVar24 + 0x18)) {
                  if ((*(byte *)(lVar24 + 3) & 0x81) == 0) goto LAB_006550e4;
                }
              }
            }
            uVar19 = 0x6b3;
          }
          uVar10 = local_158;
          FUN_0063128c(puVar20,uVar19);
          FUN_0062bd74(puVar20,uVar10);
          uVar19 = FUN_00602700(puVar20,lVar35,0);
          uVar19 = FUN_00602700(uVar19,lVar27,0);
          FUN_00631698(uVar19,local_38._1_1_);
        }
        else {
          uVar30 = param_2[5];
          local_38 = *(ushort **)(uVar30 + 0xf0);
          lVar35 = uVar30 + 0x20;
          lVar27 = uVar30 + 0x60;
          cVar8 = FUN_0064dbd0(&local_38,3);
          if ((cVar8 == '\0') && (cVar8 = FUN_0064dbd0(&local_38,2), cVar8 == '\0')) {
            uVar10 = FUN_00a828cc(uVar32,&PTR_PTR_0139d0b0,"",0);
            local_158 = uVar10;
            FUN_0063128c(puVar20,9);
            FUN_0062bd74(puVar20,uVar10);
            FUN_00631698(puVar20,0);
            uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139d0b0,"",0);
            local_154 = uVar14;
            FUN_0063128c(puVar20,8);
            FUN_0062bd74(puVar20,uVar14);
            uVar19 = FUN_0062efb8(puVar20,local_158);
            uVar19 = FUN_00602700(uVar19,uVar30 + 0xa0,0);
            uVar19 = FUN_0062e534(uVar19,2);
            FUN_00631698(uVar19,0);
            cVar8 = FUN_0062fcdc(uVar32,*(undefined4 *)(uVar30 + 4));
            if (cVar8 == '\0') {
              uVar10 = FUN_00a828cc(uVar32,&PTR_PTR_0139d0b0,"",0);
              local_150 = uVar10;
              FUN_0063128c(puVar20,0xa1);
              FUN_0062bd74(puVar20,uVar10);
              uVar19 = FUN_00602700(puVar20,lVar35,0);
              uVar19 = FUN_00602700(uVar19,lVar27,0);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              uVar19 = FUN_00602700(uVar19,uVar30 + 0xe0,0);
              FUN_00631698(uVar19,0);
              uVar10 = local_150;
              goto LAB_00659964;
            }
            uVar10 = FUN_00a828cc(uVar32,&PTR_PTR_0139d0b0,"",0);
            local_150 = uVar10;
            FUN_0063128c(puVar20,0xa1);
            FUN_0062bd74(puVar20,uVar10);
            uVar19 = FUN_00602700(puVar20,lVar35,0);
            uVar19 = FUN_00602700(uVar19,lVar27,0);
            uVar19 = FUN_0062efb8(uVar19,local_154);
            uVar19 = FUN_00602700(uVar19,uVar30 + 0xe0,0);
            FUN_00631698(uVar19,0);
          }
          else {
            local_158 = FUN_00a828cc(uVar32,&PTR_PTR_0139d0b0,"",0);
            local_154 = FUN_00a828cc(uVar32,&PTR_PTR_0139d0b0,"",0);
            local_150 = FUN_00a828cc(uVar32,&PTR_PTR_0139d0b0,"",0);
            uVar14 = local_154;
            FUN_0063128c(puVar20,9);
            FUN_0062bd74(puVar20,uVar14);
            FUN_00631698(puVar20,0);
            uVar10 = local_150;
            FUN_0063128c(puVar20,8);
            FUN_0062bd74(puVar20,uVar10);
            uVar19 = FUN_0062efb8(puVar20,local_154);
            uVar19 = FUN_00602700(uVar19,uVar30 + 0xa0,0);
            uVar19 = FUN_0062e534(uVar19,1);
            FUN_00631698(uVar19,0);
            cVar8 = FUN_0062fcdc(uVar32,*(undefined4 *)(uVar30 + 4));
            uVar10 = local_158;
            if (cVar8 == '\0') {
              FUN_0063128c(puVar20,0x73c);
              FUN_0062bd74(puVar20,uVar10);
              uVar19 = FUN_00602700(puVar20,lVar35,0);
              uVar19 = FUN_00602700(uVar19,lVar27,0);
              uVar19 = FUN_0062efb8(uVar19,local_150);
              FUN_00631698(uVar19,local_38._1_1_);
              uVar10 = local_158;
LAB_00659964:
              FUN_0064dc1c(puVar20,*(undefined4 *)(uVar30 + 4),uVar10,&local_38,0);
            }
            else {
              FUN_0063128c(puVar20,0x4e0);
              FUN_0062bd74(puVar20,uVar10);
              uVar19 = FUN_00602700(puVar20,lVar35,0);
              uVar19 = FUN_00602700(uVar19,lVar27,0);
              uVar19 = FUN_0062efb8(uVar19,local_150);
              FUN_00631698(uVar19,local_38._1_1_);
            }
          }
        }
      }
    }
    else {
      if (uVar9 == 0xac) {
LAB_006536a4:
        plVar37 = (long *)param_3[1];
        local_1e0 = (uint *)param_2[5];
        puVar34 = puVar33 + 0x28;
        plVar21 = (long *)FUN_00a51e34(puVar33,param_3[5]);
        plVar22 = (long *)FUN_00a51e34(puVar33,param_3[5]);
        plVar38 = (long *)FUN_00a51e34(puVar33,param_3[5]);
        FUN_00a26f50(puVar34,plVar21);
        lVar35 = *plVar37;
        *plVar21 = lVar35;
        plVar21[1] = (long)plVar37;
        *(long **)(lVar35 + 8) = plVar21;
        *plVar37 = (long)plVar21;
        FUN_00a26f50(puVar34,plVar22);
        lVar35 = *plVar37;
        *plVar22 = lVar35;
        plVar22[1] = (long)plVar37;
        *(long **)(lVar35 + 8) = plVar22;
        *plVar37 = (long)plVar22;
        FUN_00a26f50(puVar34,plVar38);
        lVar35 = *plVar37;
        *plVar38 = lVar35;
        plVar38[1] = (long)plVar37;
        *(long **)(lVar35 + 8) = plVar38;
        *plVar37 = (long)plVar38;
        lVar35 = plVar38[4];
        local_68 = param_2;
        FUN_0062bcf8();
        if ((ulong *)(param_3 + 3) != local_68) {
          FUN_006483c0(plVar38 + 2,lVar35,param_3 + 2);
        }
        FUN_00a27740(plVar38,param_3);
        uVar19 = FUN_006315c8(puVar20,0x299,&local_154);
        uVar19 = FUN_00602700(uVar19,(long)local_1e0 + 0x20,0);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x299,&local_150);
        uVar19 = FUN_00602700(uVar19,(long)local_1e0 + 0x60U,0);
        FUN_00631698(uVar19,0);
        local_13c = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
        FUN_006458b0(puVar20,local_150,local_13c);
        uVar19 = FUN_006315c8(puVar20,0x253,&local_138);
        uVar19 = FUN_0062efb8(uVar19,local_13c);
        uVar19 = FUN_0062e534(uVar19,1);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x3ea,&local_134);
        FUN_00603298(uVar19,local_154,5);
        uVar19 = FUN_00630aec(0x4aaca9f8);
        FUN_00631698(uVar19,0x6a);
        uVar19 = FUN_0063128c(puVar20,0x345);
        uVar19 = FUN_0062efb8(uVar19,local_134);
        FUN_0062bd34(uVar19,plVar22);
        uVar19 = FUN_00631698(uVar19,0);
        FUN_00631698(uVar19,9);
        uVar19 = FUN_0063128c(puVar20,0x3db);
        FUN_0062bd34(uVar19,plVar21);
        uVar19 = FUN_00631698(uVar19,0);
        FUN_00631698(uVar19,0);
        FUN_00a270f0(param_3,plVar21,0xffffffff);
        FUN_00a270f0(param_3,plVar22,0xffffffff);
        *(long **)(puVar20[0xd] + 0x10) = plVar21;
        plVar37 = (long *)plVar21[4];
        if (plVar37 == plVar21 + 3) {
          plVar37 = (long *)0x0;
        }
        *(long **)(puVar20[0xd] + 0x18) = plVar37;
        uVar19 = FUN_006315c8(puVar20,0x1e8,&local_130);
        uVar19 = FUN_0062efb8(uVar19,local_154);
        FUN_0062efb8(uVar19,local_138);
        uVar19 = FUN_00630aec(0xc4400000);
        FUN_00631698(uVar19,0x41);
        uVar19 = FUN_006315c8(puVar20,0x1a7,&local_12c);
        uVar19 = FUN_0062efb8(uVar19,local_130);
        FUN_00631698(uVar19,0x8c);
        local_128 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
        FUN_006317a0(puVar20,0x246,local_128,*(undefined4 *)((long)local_1e0 + 100),local_12c,
                     *(undefined4 *)((long)local_1e0 + 0x24),plVar29);
        uVar19 = FUN_006315c8(puVar20,0x299,&local_124);
        uVar19 = FUN_0062efb8(uVar19,local_128);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x1e8,&local_120);
        uVar19 = FUN_0062efb8(uVar19,local_124);
        FUN_0062efb8(uVar19,local_138);
        uVar19 = FUN_00630aec(0xbf000000);
        FUN_00631698(uVar19,0x41);
        uVar19 = FUN_006315c8(puVar20,0x1a7,&local_11c);
        uVar19 = FUN_0062efb8(uVar19,local_120);
        FUN_00631698(uVar19,0x8c);
        local_118 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
        FUN_006317a0(puVar20,0x246,local_118,*(undefined4 *)((long)local_1e0 + 100),local_11c,
                     local_128,plVar29);
        uVar19 = FUN_006315c8(puVar20,0x327,&local_114);
        uVar19 = FUN_0062efb8(uVar19,local_118);
        uVar19 = FUN_00602700(uVar19,(long)local_1e0 + 0x60U,0);
        FUN_00631698(uVar19,0x53);
        uVar19 = FUN_006315c8(puVar20,0x253,&local_110);
        uVar19 = FUN_0062efb8(uVar19,local_11c);
        uVar19 = FUN_0062efb8(uVar19,local_114);
        FUN_00631698(uVar19,0);
        if (uVar10 == 0xac) {
          uVar19 = FUN_006315c8(puVar20,0x253,&local_38);
          uVar19 = FUN_0062efb8(uVar19,local_110);
          uVar19 = FUN_0062efb8(uVar19,local_12c);
          FUN_00631698(uVar19,0);
        }
        else {
          uVar19 = FUN_006315c8(puVar20,0x253,&local_108);
          uVar19 = FUN_0062efb8(uVar19,local_110);
          uVar19 = FUN_0062efb8(uVar19,local_12c);
          FUN_00631698(uVar19,0);
          uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          local_38 = (ushort *)CONCAT44(local_38._4_4_,uVar14);
          FUN_006317a0(puVar20,0x246,uVar14,local_108,*(undefined4 *)((long)local_1e0 + 100),
                       *(undefined4 *)((long)local_1e0 + 0x24),plVar29);
        }
        uVar19 = FUN_0063128c(puVar20,0x3db);
        FUN_0062bd34(uVar19,plVar38);
        uVar19 = FUN_00631698(uVar19,0);
        FUN_00631698(uVar19,0);
        FUN_00a270f0(plVar21,plVar38,0xffffffff);
        *(long **)(puVar20[0xd] + 0x10) = plVar22;
        plVar37 = (long *)plVar22[4];
        if (plVar37 == plVar22 + 3) {
          plVar37 = (long *)0x0;
        }
        *(long **)(puVar20[0xd] + 0x18) = plVar37;
        uVar19 = FUN_006315c8(puVar20,0x239,&local_10c);
        uVar19 = FUN_0062efb8(uVar19,local_154);
        uVar19 = FUN_0062efb8(uVar19,local_138);
        FUN_00631698(uVar19,0x8c);
        if (uVar10 == 0xac) {
          uVar19 = FUN_006315c8(puVar20,0x1a7,&local_50);
          uVar19 = FUN_0062efb8(uVar19,local_10c);
          FUN_00631698(uVar19,0x8c);
        }
        else {
          uVar19 = FUN_006315c8(puVar20,0x1a7,&local_104);
          uVar19 = FUN_0062efb8(uVar19,local_10c);
          FUN_00631698(uVar19,0x8c);
          uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          local_50 = (ulong *)CONCAT44(local_50._4_4_,uVar14);
          FUN_006317a0(puVar20,0x246,uVar14,local_104,*(undefined4 *)((long)local_1e0 + 100),
                       *(undefined4 *)((long)local_1e0 + 0x24),plVar29);
        }
        uVar19 = FUN_0063128c(puVar20,0x3db);
        FUN_0062bd34(uVar19,plVar38);
        uVar19 = FUN_00631698(uVar19,0);
        FUN_00631698(uVar19,0);
        FUN_00a270f0(plVar22,plVar38,0xffffffff);
        *(long **)(puVar20[0xd] + 0x10) = plVar38;
        plVar29 = (long *)plVar38[4];
        if (plVar29 == plVar38 + 3) {
          plVar29 = (long *)0x0;
        }
        *(long **)(puVar20[0xd] + 0x18) = plVar29;
        uVar15 = (uint)local_38;
        uVar14 = (undefined4)local_50;
LAB_0064fd0c:
        FUN_00631000(puVar20,*(undefined4 *)((long)local_1e0 + 4),uVar15,plVar21,uVar14,plVar22);
        FUN_00a5a078(param_2);
        param_3 = plVar38;
        goto LAB_0064f170;
      }
      if (uVar9 < 0xad) {
        if (uVar9 == 0xa8) {
LAB_0065723c:
          plVar37 = (long *)param_3[1];
          uVar30 = param_2[5];
          puVar34 = puVar33 + 0x28;
          plVar21 = (long *)FUN_00a51e34(puVar33,param_3[5]);
          lVar35 = uVar30 + 0x20;
          lVar27 = uVar30 + 0x60;
          plVar22 = (long *)FUN_00a51e34(puVar33,param_3[5]);
          plVar38 = (long *)FUN_00a51e34(puVar33,param_3[5]);
          FUN_00a26f50(puVar34,plVar21);
          lVar24 = *plVar37;
          *plVar21 = lVar24;
          plVar21[1] = (long)plVar37;
          *(long **)(lVar24 + 8) = plVar21;
          *plVar37 = (long)plVar21;
          FUN_00a26f50(puVar34,plVar22);
          lVar24 = *plVar37;
          *plVar22 = lVar24;
          plVar22[1] = (long)plVar37;
          *(long **)(lVar24 + 8) = plVar22;
          *plVar37 = (long)plVar22;
          FUN_00a26f50(puVar34,plVar38);
          lVar24 = *plVar37;
          *plVar38 = lVar24;
          plVar38[1] = (long)plVar37;
          *(long **)(lVar24 + 8) = plVar38;
          *plVar37 = (long)plVar38;
          lVar24 = plVar38[4];
          local_78 = param_2;
          FUN_0062bcf8();
          if (local_78 != (ulong *)(param_3 + 3)) {
            FUN_006483c0(plVar38 + 2,lVar24,param_3 + 2);
          }
          FUN_00a27740(plVar38,param_3);
          uVar19 = FUN_006315c8(puVar20,0x151,&local_154);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x151,&local_150);
          uVar19 = FUN_00602700(uVar19,lVar27,0);
          FUN_00631698(uVar19,0);
          local_13c = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          FUN_006458b0(puVar20,local_150,local_13c);
          uVar19 = FUN_006315c8(puVar20,0x253,&local_138);
          uVar19 = FUN_0062efb8(uVar19,local_13c);
          uVar19 = FUN_0062e534(uVar19,1);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x3ea,&local_134);
          FUN_00603298(uVar19,local_154,5);
          uVar19 = FUN_00630aec(0x4aaca9f8);
          FUN_00631698(uVar19,0x6a);
          uVar19 = FUN_0063128c(puVar20,0x345);
          uVar19 = FUN_0062efb8(uVar19,local_134);
          FUN_0062bd34(uVar19,plVar22);
          uVar19 = FUN_00631698(uVar19,0);
          FUN_00631698(uVar19,9);
          uVar19 = FUN_0063128c(puVar20,0x3db);
          FUN_0062bd34(uVar19,plVar21);
          uVar19 = FUN_00631698(uVar19,0);
          FUN_00631698(uVar19,0);
          FUN_00a270f0(param_3,plVar21,0xffffffff);
          FUN_00a270f0(param_3,plVar22,0xffffffff);
          *(long **)(puVar20[0xd] + 0x10) = plVar21;
          plVar37 = (long *)plVar21[4];
          if (plVar37 == plVar21 + 3) {
            plVar37 = (long *)0x0;
          }
          *(long **)(puVar20[0xd] + 0x18) = plVar37;
          uVar19 = FUN_006315c8(puVar20,0x18c,&local_130);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x18c,&local_12c);
          uVar19 = FUN_00602700(uVar19,lVar27,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_128);
          uVar19 = FUN_00603298(uVar19,local_154,5);
          FUN_00603298(uVar19,local_138,5);
          uVar19 = FUN_00630aec(0xc4400000);
          FUN_00631698(uVar19,0x41);
          uVar19 = FUN_006315c8(puVar20,0x1a7,&local_124);
          uVar19 = FUN_0062efb8(uVar19,local_128);
          FUN_00631698(uVar19,0x8c);
          local_120 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          FUN_006317a0(puVar20,0x246,local_120,local_12c,local_124,local_130,plVar29);
          uVar19 = FUN_006315c8(puVar20,0x299,&local_11c);
          uVar19 = FUN_0062efb8(uVar19,local_120);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_118);
          uVar19 = FUN_00603298(uVar19,local_11c,5);
          FUN_00603298(uVar19,local_138,5);
          uVar19 = FUN_00630aec(0xbf000000);
          FUN_00631698(uVar19,0x41);
          uVar19 = FUN_006315c8(puVar20,0x1a7,&local_114);
          uVar19 = FUN_0062efb8(uVar19,local_118);
          FUN_00631698(uVar19,0x8c);
          local_110 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          FUN_006317a0(puVar20,0x246,local_110,local_12c,local_114,local_120,plVar29);
          uVar19 = FUN_006315c8(puVar20,0x327,&local_10c);
          uVar19 = FUN_0062efb8(uVar19,local_110);
          uVar19 = FUN_0062efb8(uVar19,local_12c);
          FUN_00631698(uVar19,0x53);
          uVar19 = FUN_006315c8(puVar20,0x253,&local_108);
          uVar19 = FUN_0062efb8(uVar19,local_114);
          uVar19 = FUN_0062efb8(uVar19,local_10c);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x253,&local_104);
          uVar19 = FUN_0062efb8(uVar19,local_108);
          uVar19 = FUN_0062efb8(uVar19,local_124);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2fd,&local_100);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          uVar19 = FUN_00602700(uVar19,lVar27,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1a8,&local_fc);
          uVar19 = FUN_0062e534(uVar19,0);
          uVar19 = FUN_0062efb8(uVar19,local_104);
          FUN_00631698(uVar19,0);
          if (uVar10 == 0xa8) {
            uVar19 = FUN_006315c8(puVar20,0x2ad,&local_38);
            uVar19 = FUN_0062efb8(uVar19,local_100);
            uVar19 = FUN_0062e534(uVar19,0x80000000);
            uVar19 = FUN_0062efb8(uVar19,local_fc);
            uVar19 = FUN_0062efb8(uVar19,local_104);
            FUN_00631698(uVar19,0x53);
          }
          else {
            uVar19 = FUN_006315c8(puVar20,0x2ad,&local_f8);
            uVar19 = FUN_0062efb8(uVar19,local_100);
            uVar19 = FUN_0062e534(uVar19,0x80000000);
            uVar19 = FUN_0062efb8(uVar19,local_fc);
            uVar19 = FUN_0062efb8(uVar19,local_104);
            FUN_00631698(uVar19,0x53);
            uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
            local_38 = (ushort *)CONCAT44(local_38._4_4_,uVar14);
            FUN_006317a0(puVar20,0x246,uVar14,local_f8,*(undefined4 *)(uVar30 + 100),
                         *(undefined4 *)(uVar30 + 0x24),plVar29);
          }
          uVar19 = FUN_0063128c(puVar20,0x3db);
          FUN_0062bd34(uVar19,plVar38);
          uVar19 = FUN_00631698(uVar19,0);
          FUN_00631698(uVar19,0);
          FUN_00a270f0(plVar21,plVar38,0xffffffff);
          *(long **)(puVar20[0xd] + 0x10) = plVar22;
          plVar37 = (long *)plVar22[4];
          if (plVar37 == plVar22 + 3) {
            plVar37 = (long *)0x0;
          }
          *(long **)(puVar20[0xd] + 0x18) = plVar37;
          uVar19 = FUN_006315c8(puVar20,0x239,&local_f8);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar19 = FUN_0062efb8(uVar19,local_138);
          FUN_00631698(uVar19,0x8c);
          if (uVar10 == 0xa8) {
            uVar19 = FUN_006315c8(puVar20,0x207,&local_50);
            uVar19 = FUN_0062efb8(uVar19,local_f8);
            FUN_00631698(uVar19,0x8c);
          }
          else {
            uVar19 = FUN_006315c8(puVar20,0x207,&local_f4);
            uVar19 = FUN_0062efb8(uVar19,local_f8);
            FUN_00631698(uVar19,0x8c);
            uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
            local_50 = (ulong *)CONCAT44(local_50._4_4_,uVar14);
            FUN_006317a0(puVar20,0x246,uVar14,local_f4,*(undefined4 *)(uVar30 + 100),
                         *(undefined4 *)(uVar30 + 0x24),plVar29);
          }
          uVar19 = FUN_0063128c(puVar20,0x3db);
          FUN_0062bd34(uVar19,plVar38);
          uVar19 = FUN_00631698(uVar19,0);
          FUN_00631698(uVar19,0);
          FUN_00a270f0(plVar22,plVar38,0xffffffff);
          *(long **)(puVar20[0xd] + 0x10) = plVar38;
          plVar29 = (long *)plVar38[4];
          if (plVar29 == plVar38 + 3) {
            plVar29 = (long *)0x0;
          }
          *(long **)(puVar20[0xd] + 0x18) = plVar29;
          FUN_00631000(puVar20,*(undefined4 *)(uVar30 + 4),(ulong)local_38 & 0xffffffff,plVar21,
                       (ulong)local_50 & 0xffffffff,plVar22);
          FUN_00a5a078(param_2);
          param_3 = plVar38;
          goto LAB_0064f170;
        }
        if (0xa8 < uVar9) {
          if (uVar9 != 0xaa) {
            if (uVar9 < 0xab) goto LAB_00651714;
            goto LAB_00651aec;
          }
          goto LAB_00654e70;
        }
        if (uVar9 == 0xa6) {
          uVar30 = param_2[5];
          lVar35 = uVar30 + 0x60;
          uVar10 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          local_158 = uVar10;
          FUN_0063128c(puVar20,0x4a2);
          FUN_0062bd74(puVar20,uVar10);
          uVar19 = FUN_00602700(puVar20,uVar30 + 0x20,0);
          uVar19 = FUN_00602700(uVar19,uVar30 + 0x40,0);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0);
          if (*(char *)((long)plVar29 + 0xdd) == '\0') {
            uVar19 = FUN_006315c8(puVar20,0x26d,&local_150);
            uVar19 = FUN_0062e794(uVar19,local_158,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x310,&local_14c);
            uVar19 = FUN_0062e794(uVar19,local_158,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2de,&local_148);
            uVar19 = FUN_0062efb8(uVar19,local_150);
            FUN_0062ed24(uVar19,local_14c);
            uVar19 = FUN_00630aec(0x3f800000);
            uVar19 = FUN_0062e534(uVar19,0);
            FUN_00631698(uVar19,0x6d);
            uVar19 = FUN_006315c8(puVar20,0x2de,&local_144);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            uVar19 = FUN_0062efb8(uVar19,local_14c);
            uVar19 = FUN_0062efb8(uVar19,local_14c);
            uVar19 = FUN_0062ea5c(uVar19,local_158,0);
            FUN_00631698(uVar19,0x92);
          }
          else {
            uVar19 = FUN_006315c8(puVar20,0x399,&local_148);
            uVar19 = FUN_0062e794(uVar19,local_158,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x239,&local_144);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            uVar19 = FUN_0062e534(uVar19,0x3f000000);
            FUN_00631698(uVar19,0);
          }
          uVar19 = FUN_006315c8(puVar20,0x39b,&local_140);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          uVar19 = FUN_00602700(uVar19,uVar30 + 0x20,0);
          uVar19 = FUN_0062ea5c(uVar19,local_158,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_144);
          FUN_0062efb8(uVar19,local_140);
          uVar19 = FUN_00630aec(0x3f000000);
          FUN_00631698(uVar19,0x40);
          uVar19 = FUN_006315c8(puVar20,0x175,&local_138);
          uVar19 = FUN_00602700(uVar19,uVar30 + 0x40,0);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          uVar19 = FUN_0062ea5c(uVar19,local_158,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_134);
          uVar19 = FUN_0062efb8(uVar19,local_144);
          FUN_0062efb8(uVar19,local_138);
          uVar19 = FUN_00630aec(0x3f000000);
          FUN_00631698(uVar19,0x40);
          uVar10 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf30,"",0);
          local_d8 = uVar10;
          FUN_0063128c(puVar20,9);
          FUN_0062bd74(puVar20,uVar10);
          FUN_00631698(puVar20,0);
          uVar10 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf30,"",0);
          local_d4 = uVar10;
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar10);
          uVar19 = FUN_0062efb8(puVar20,local_d8);
          uVar19 = FUN_0062efb8(uVar19,local_13c);
          uVar19 = FUN_0062e534(uVar19,1);
          FUN_00631698(uVar19,0);
          uVar10 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf30,"",0);
          local_d0 = uVar10;
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar10);
          uVar19 = FUN_0062efb8(puVar20,local_d4);
          uVar19 = FUN_0062efb8(uVar19,local_134);
          uVar19 = FUN_0062e534(uVar19,3);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_00631560(puVar20,8,uVar30);
          uVar19 = FUN_0062efb8(uVar19,local_d0);
          uVar19 = FUN_0062ea5c(uVar19,local_158,0);
          uVar25 = 4;
          goto LAB_006513b4;
        }
        if (0xa6 < uVar9) goto LAB_00654688;
        uVar30 = param_2[5];
        uVar10 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
        uVar14 = *(undefined4 *)(uVar30 + 0x24);
        local_158 = uVar10;
        uVar19 = FUN_006315c8(puVar20,0x385,&local_70);
        uVar19 = FUN_0062e794(uVar19,uVar14,0);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x253,&local_68);
        uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
        uVar19 = FUN_0062e534(uVar19,0x20);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x385,&local_50);
        uVar19 = FUN_0062ea5c(uVar19,uVar14,0);
        FUN_00631698(uVar19,0x6c);
        FUN_0063128c(puVar20,0x2ff);
        local_30 = 0;
        local_38 = (ushort *)CONCAT44(uVar10,0x1000000);
        local_28 = (char *)0x0;
        local_20 = 0;
        FUN_00a5f49c(puVar20[1],*puVar20,&local_38);
        uVar19 = FUN_0062efb8(puVar20,(ulong)local_68 & 0xffffffff);
        uVar19 = FUN_0062efb8(uVar19,(ulong)local_50 & 0xffffffff);
        uVar19 = FUN_0062efb8(uVar19,(ulong)local_50 & 0xffffffff);
        FUN_00631698(uVar19,0x72);
        uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
        local_154 = uVar14;
        FUN_0063128c(puVar20,9);
        FUN_0062bd74(puVar20,uVar14);
        FUN_00631698(puVar20,0);
        uVar10 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
        local_150 = uVar10;
        FUN_0063128c(puVar20,8);
        FUN_0062bd74(puVar20,uVar10);
        uVar19 = FUN_0062efb8(puVar20,local_154);
        uVar19 = FUN_0062efb8(uVar19,local_158);
        uVar19 = FUN_0062e534(uVar19,1);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x2d0,&local_14c);
        uVar19 = FUN_0062e534(uVar19,0);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_00631560(puVar20,8,uVar30);
        uVar19 = FUN_0062efb8(uVar19,local_150);
        uVar14 = local_14c;
        goto LAB_006513ac;
      }
      if (0xb6 < uVar9) {
        if (uVar9 == 0xb8) {
          uVar30 = param_2[5];
          plVar22 = (long *)param_3[1];
          plVar29 = (long *)FUN_00a51e34(puVar33,param_3[5]);
          lVar35 = uVar30 + 0x20;
          plVar21 = (long *)FUN_00a51e34(puVar33,param_3[5]);
          FUN_00a26f50(puVar33 + 0x28,plVar29);
          lVar27 = *plVar22;
          *plVar29 = lVar27;
          plVar29[1] = (long)plVar22;
          *(long **)(lVar27 + 8) = plVar29;
          *plVar22 = (long)plVar29;
          FUN_00a26f50(puVar33 + 0x28,plVar21);
          lVar27 = *plVar22;
          *plVar21 = lVar27;
          plVar21[1] = (long)plVar22;
          *(long **)(lVar27 + 8) = plVar21;
          *plVar22 = (long)plVar21;
          lVar27 = plVar21[4];
          local_a8 = param_2;
          FUN_0062bcf8();
          if ((ulong *)(param_3 + 3) != local_a8) {
            FUN_006483c0(plVar21 + 2,lVar27,param_3 + 2);
          }
          FUN_00a27740(plVar21,param_3);
          uVar19 = FUN_006315c8(puVar20,0x3b9,&local_70);
          uVar19 = FUN_00602700(uVar19,lVar35,5);
          uVar19 = FUN_0062e534(uVar19,0x4b000000);
          FUN_00632e24(uVar19,0x53,0x6b);
          uVar19 = FUN_006315c8(puVar20,0x403,&local_150);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
          uVar19 = FUN_0062e534(uVar19,0x3eb17218);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x3d8,&local_68);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
          uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
          uVar19 = FUN_0062e534(uVar19,1);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
          FUN_00631698(uVar19,0x49);
          uVar19 = FUN_006315c8(puVar20,0x3ac,&local_50);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_0063128c(puVar20,0x1c9);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
          FUN_0062bd34(uVar19,plVar21);
          uVar19 = FUN_00631698(uVar19,0);
          FUN_00631698(uVar19,0x71);
          uVar19 = FUN_0063128c(puVar20,0x3db);
          FUN_0062bd34(uVar19,plVar29);
          uVar19 = FUN_00631698(uVar19,0);
          FUN_00631698(uVar19,0);
          FUN_00a270f0(param_3,plVar29,0xffffffff);
          FUN_00a270f0(param_3,plVar21,0xffffffff);
          *(long **)(puVar20[0xd] + 0x10) = plVar29;
          plVar22 = (long *)plVar29[4];
          if (plVar22 == plVar29 + 3) {
            plVar22 = (long *)0x0;
          }
          *(long **)(puVar20[0xd] + 0x18) = plVar22;
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_148);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00602700(uVar19,lVar35,0);
          uVar19 = FUN_00630aec(0x3f800000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x3ce,&local_144);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x26d,&local_140);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          FUN_00631698(uVar19,0x99);
          uVar19 = FUN_006315c8(puVar20,0x228,&local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_140);
          uVar19 = FUN_0062efb8(uVar19,local_144);
          uVar19 = FUN_0062e534(uVar19,0);
          FUN_00631698(uVar19,0x67);
          uVar19 = FUN_006315c8(puVar20,0x2de,&local_138);
          uVar19 = FUN_0062efb8(uVar19,local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_13c);
          uVar19 = FUN_0062ed24(uVar19,local_140);
          uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,799,&local_134);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          FUN_00631698(uVar19,0x99);
          uVar19 = FUN_006315c8(puVar20,0x2de,&local_130);
          uVar19 = FUN_00603298(uVar19,local_144,5);
          uVar19 = FUN_0062ed24(uVar19,local_138);
          uVar19 = FUN_0062efb8(uVar19,local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_134);
          FUN_00631698(uVar19,0x6d);
          uVar19 = FUN_006315c8(puVar20,0x37a,&local_12c);
          uVar19 = FUN_0062efb8(uVar19,local_130);
          uVar19 = FUN_0062e534(uVar19,1);
          FUN_00631698(uVar19,0x8b);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_128);
          uVar19 = FUN_0062efb8(uVar19,local_130);
          uVar19 = FUN_0062efb8(uVar19,local_12c);
          uVar19 = FUN_0062ed24(uVar19,local_148);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2ad,&local_124);
          uVar19 = FUN_0062efb8(uVar19,local_128);
          uVar19 = FUN_0062e534(uVar19,0x80000000);
          uVar19 = FUN_0062efb8(uVar19,local_12c);
          uVar19 = FUN_0062efb8(uVar19,local_130);
          FUN_00631698(uVar19,0x53);
          uVar19 = FUN_006315c8(puVar20,0x37a,&local_120);
          uVar19 = FUN_0062efb8(uVar19,local_124);
          uVar19 = FUN_00602700(uVar19,lVar35,5);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x228,&local_38);
          uVar19 = FUN_0062efb8(uVar19,local_120);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_50 & 0xffffffff);
          uVar19 = FUN_0062e534(uVar19,1);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_0063128c(puVar20,0x3db);
          FUN_0062bd34(uVar19,plVar21);
          uVar19 = FUN_00631698(uVar19,0);
          FUN_00631698(uVar19,0);
          FUN_00a270f0(plVar29,plVar21,0xffffffff);
          uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          local_11c = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          *(long **)(puVar20[0xd] + 0x10) = plVar21;
          plVar22 = (long *)plVar21[4];
          if (plVar22 == plVar21 + 3) {
            plVar22 = (long *)0x0;
          }
          *(long **)(puVar20[0xd] + 0x18) = plVar22;
          FUN_00631000(puVar20,uVar14,(ulong)local_38 & 0xffffffff,plVar29,
                       (ulong)local_50 & 0xffffffff,param_3);
          FUN_00632324(puVar20,local_11c,uVar14);
          uVar19 = FUN_006315c8(puVar20,0x2de,&local_118);
          FUN_0062efb8(uVar19,local_11c);
          uVar19 = FUN_00630aec(0x3f000000);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_68 & 0xffffffff);
          FUN_00631698(uVar19,0);
        }
        else {
          if (uVar9 < 0xb8) {
            uVar30 = param_2[5];
            plVar22 = (long *)param_3[1];
            plVar29 = (long *)FUN_00a51e34(puVar33,param_3[5]);
            lVar35 = uVar30 + 0x20;
            plVar21 = (long *)FUN_00a51e34(puVar33,param_3[5]);
            FUN_00a26f50(puVar33 + 0x28,plVar29);
            lVar27 = *plVar22;
            *plVar29 = lVar27;
            plVar29[1] = (long)plVar22;
            *(long **)(lVar27 + 8) = plVar29;
            *plVar22 = (long)plVar29;
            FUN_00a26f50(puVar33 + 0x28,plVar21);
            lVar27 = *plVar22;
            *plVar21 = lVar27;
            plVar21[1] = (long)plVar22;
            *(long **)(lVar27 + 8) = plVar21;
            *plVar22 = (long)plVar21;
            lVar27 = plVar21[4];
            local_a0 = param_2;
            FUN_0062bcf8();
            if ((ulong *)(param_3 + 3) != local_a0) {
              FUN_006483c0(plVar21 + 2,lVar27,param_3 + 2);
            }
            FUN_00a27740(plVar21,param_3);
            uVar19 = FUN_006315c8(puVar20,0x3b9,&local_154);
            uVar19 = FUN_00602700(uVar19,lVar35,5);
            uVar19 = FUN_0062e534(uVar19,0x44800000);
            FUN_00632e24(uVar19,0x53,0x6b);
            uVar19 = FUN_006315c8(puVar20,0x403,&local_150);
            uVar19 = FUN_0062efb8(uVar19,local_154);
            uVar19 = FUN_0062e534(uVar19,0x3f317218);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x37a,&local_50);
            FUN_00602700(uVar19,lVar35,0);
            uVar19 = FUN_00630aec(0xbf800000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_0063128c(puVar20,0x1c9);
            uVar19 = FUN_0062efb8(uVar19,local_154);
            FUN_0062bd34(uVar19,plVar21);
            uVar19 = FUN_00631698(uVar19,0);
            FUN_00631698(uVar19,0x71);
            uVar19 = FUN_0063128c(puVar20,0x3db);
            FUN_0062bd34(uVar19,plVar29);
            uVar19 = FUN_00631698(uVar19,0);
            FUN_00631698(uVar19,0);
            FUN_00a270f0(param_3,plVar29,0xffffffff);
            FUN_00a270f0(param_3,plVar21,0xffffffff);
            *(long **)(puVar20[0xd] + 0x10) = plVar29;
            plVar22 = (long *)plVar29[4];
            if (plVar22 == plVar29 + 3) {
              plVar22 = (long *)0x0;
            }
            *(long **)(puVar20[0xd] + 0x18) = plVar22;
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_148);
            uVar19 = FUN_00602700(uVar19,lVar35,0);
            FUN_00602700(uVar19,lVar35,0);
            uVar19 = FUN_00630aec(0xbf800000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x26d,&local_144);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            FUN_00631698(uVar19,0x99);
            uVar19 = FUN_006315c8(puVar20,0x3ce,&local_140);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x228,&local_13c);
            uVar19 = FUN_0062efb8(uVar19,local_144);
            uVar19 = FUN_0062efb8(uVar19,local_140);
            uVar19 = FUN_0062e534(uVar19,0);
            FUN_00631698(uVar19,0x67);
            uVar19 = FUN_006315c8(puVar20,0x2de,&local_138);
            uVar19 = FUN_0062efb8(uVar19,local_13c);
            uVar19 = FUN_0062efb8(uVar19,local_13c);
            uVar19 = FUN_0062ed24(uVar19,local_144);
            uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,799,&local_134);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            FUN_00631698(uVar19,0x99);
            uVar19 = FUN_006315c8(puVar20,0x2de,&local_130);
            uVar19 = FUN_00603298(uVar19,local_140,5);
            uVar19 = FUN_0062ed24(uVar19,local_138);
            uVar19 = FUN_0062efb8(uVar19,local_13c);
            uVar19 = FUN_0062efb8(uVar19,local_134);
            FUN_00631698(uVar19,0x6d);
            uVar19 = FUN_006315c8(puVar20,0x37a,&local_38);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_50 & 0xffffffff);
            uVar19 = FUN_0062efb8(uVar19,local_130);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_0063128c(puVar20,0x3db);
            FUN_0062bd34(uVar19,plVar21);
            uVar19 = FUN_00631698(uVar19,0);
            FUN_00631698(uVar19,0);
            FUN_00a270f0(plVar29,plVar21,0xffffffff);
            uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
            local_12c = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
            *(long **)(puVar20[0xd] + 0x10) = plVar21;
            plVar22 = (long *)plVar21[4];
            if (plVar22 == plVar21 + 3) {
              plVar22 = (long *)0x0;
            }
            *(long **)(puVar20[0xd] + 0x18) = plVar22;
            FUN_00631000(puVar20,uVar14,(ulong)local_50 & 0xffffffff,param_3,
                         (ulong)local_38 & 0xffffffff,plVar29);
            FUN_00632324(puVar20,local_12c,uVar14);
            uVar19 = FUN_00631560(puVar20,0x37a,uVar30);
            uVar19 = FUN_0062efb8(uVar19,local_12c);
            uVar32 = (ulong)local_150;
            param_3 = plVar21;
            goto LAB_0064f5d0;
          }
          if (uVar9 == 0xb9) goto LAB_0065270c;
          if (uVar9 != 0xba) goto LAB_0064f170;
          uVar30 = param_2[5];
          lVar35 = uVar30 + 0x20;
          uVar19 = FUN_006315c8(puVar20,0x37a,&local_154);
          FUN_006337cc(uVar19,*(undefined4 *)(uVar30 + 0x24),0x72,5);
          uVar19 = FUN_00630aec(0x3f800000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x3ac,&local_38);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x388,&local_150);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
          uVar19 = FUN_0062e534(uVar19,1);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x310,&local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x26d,&local_148);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2de,&local_144);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          FUN_0062ed24(uVar19,local_14c);
          uVar19 = FUN_00630aec(0x3f800000);
          uVar19 = FUN_0062e534(uVar19,0);
          FUN_00631698(uVar19,0x6d);
          uVar19 = FUN_006315c8(puVar20,799,&local_140);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_144);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x26d,&local_138);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x334,&local_134);
          uVar19 = FUN_0062efb8(uVar19,local_138);
          uVar19 = FUN_0062efb8(uVar19,local_13c);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,799,&local_130);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2de,&local_12c);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          uVar19 = FUN_0062ed24(uVar19,local_134);
          uVar19 = FUN_0062efb8(uVar19,local_138);
          uVar19 = FUN_0062e534(uVar19,0);
          FUN_00631698(uVar19,0x6d);
          uVar19 = FUN_006315c8(puVar20,0x1a8,&local_128);
          uVar19 = FUN_0062efb8(uVar19,local_130);
          uVar19 = FUN_0062efb8(uVar19,local_140);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x239,&local_124);
          uVar19 = FUN_0062efb8(uVar19,local_12c);
          uVar19 = FUN_0062efb8(uVar19,local_13c);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x272,&local_120);
          uVar19 = FUN_0062efb8(uVar19,local_134);
          uVar19 = FUN_0062efb8(uVar19,local_124);
          uVar19 = FUN_0062efb8(uVar19,local_128);
          FUN_00631698(uVar19,0);
          local_11c = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          FUN_00632324(puVar20,local_11c,local_120);
          uVar19 = FUN_006315c8(puVar20,0x388,&local_118);
          uVar19 = FUN_0062efb8(uVar19,local_11c);
          uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
          FUN_00631698(uVar19,0);
        }
        uVar19 = FUN_00631560(puVar20,0x2ff,uVar30);
        uVar19 = FUN_00602700(uVar19,lVar35,0);
        uVar10 = local_118;
        goto LAB_0064eed0;
      }
      if (0xae < uVar9) goto LAB_00655730;
      if (uVar9 != 0xad) {
        if (uVar9 != 0xae) goto LAB_0064f170;
        goto LAB_006500f4;
      }
LAB_00655020:
      uVar30 = param_2[5];
      if (*(char *)((long)plVar29 + 0xd9) == '\0') {
        param_3 = (long *)FUN_0064689c(plVar29,puVar20,uVar32,param_3,param_2,
                                       *(undefined4 *)(uVar30 + 0x24),*(undefined4 *)(uVar30 + 100),
                                       *(undefined4 *)(uVar30 + 4),uVar9 == 0x10e);
      }
      else {
        puVar34 = puVar33 + 0x28;
        plVar37 = (long *)param_3[1];
        plVar21 = (long *)FUN_00a51e34(puVar33,param_3[5]);
        plVar22 = (long *)FUN_00a51e34(puVar33,param_3[5]);
        plVar38 = (long *)FUN_00a51e34(puVar33,param_3[5]);
        FUN_00a26f50(puVar34,plVar21);
        lVar35 = *plVar37;
        *plVar21 = lVar35;
        plVar21[1] = (long)plVar37;
        *(long **)(lVar35 + 8) = plVar21;
        *plVar37 = (long)plVar21;
        FUN_00a26f50(puVar34,plVar22);
        lVar35 = *plVar37;
        *plVar22 = lVar35;
        plVar22[1] = (long)plVar37;
        *(long **)(lVar35 + 8) = plVar22;
        *plVar37 = (long)plVar22;
        FUN_00a26f50(puVar34,plVar38);
        lVar35 = *plVar37;
        *plVar38 = lVar35;
        plVar38[1] = (long)plVar37;
        *(long **)(lVar35 + 8) = plVar38;
        *plVar37 = (long)plVar38;
        lVar35 = plVar38[4];
        local_50 = param_2;
        FUN_0062bcf8();
        if ((ulong *)(param_3 + 3) != local_50) {
          FUN_006483c0(plVar38 + 2,lVar35,param_3 + 2);
        }
        FUN_00a27740(plVar38,param_3);
        uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
        uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
        uVar16 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
        uVar18 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
        uVar17 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
        uVar19 = FUN_006315c8(puVar20,0x3fd,&local_154);
        uVar19 = FUN_00602700(uVar19,uVar30 + 0x20,0);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x3fd,&local_150);
        uVar19 = FUN_00602700(uVar19,uVar30 + 0x60,0);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x314,&local_14c);
        uVar19 = FUN_0062efb8(uVar19,local_150);
        FUN_00631698(uVar19,0);
        FUN_0063128c(puVar20,0xf);
        FUN_0062bd74(puVar20,uVar14);
        uVar19 = FUN_0062e794(puVar20,local_14c,0);
        FUN_00631698(uVar19,0);
        FUN_0063128c(puVar20,0xf);
        FUN_0062bd74(puVar20,uVar15);
        uVar19 = FUN_0062ea5c(puVar20,local_14c,0);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x154,&local_148);
        uVar19 = FUN_0062efb8(uVar19,uVar14);
        uVar19 = FUN_0062efb8(uVar19,uVar15);
        FUN_00631698(uVar19,0);
        local_134 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
        FUN_006458b0(puVar20,local_148,local_134);
        FUN_0063128c(puVar20,9);
        FUN_0062bd74(puVar20,uVar17);
        FUN_00631698(puVar20,0);
        FUN_0063128c(puVar20,8);
        FUN_0062bd74(puVar20,uVar18);
        uVar19 = FUN_0062efb8(puVar20,uVar17);
        uVar19 = FUN_0062efb8(uVar19,local_134);
        uVar19 = FUN_0062e534(uVar19,1);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x2d9,&local_38);
        uVar19 = FUN_0062efb8(uVar19,uVar18);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x3ca,&local_130);
        uVar19 = FUN_0062efb8(uVar19,local_14c);
        FUN_0062ed24(uVar19,(ulong)local_38 & 0xffffffff);
        uVar19 = FUN_00630d7c(0x3ff0000000000000);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x3b8,&local_12c);
        uVar19 = FUN_0062efb8(uVar19,local_150);
        FUN_00631698(uVar19,0x72);
        uVar19 = FUN_006315c8(puVar20,0x3d5,&local_128);
        uVar19 = FUN_0062efb8(uVar19,local_130);
        uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
        uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
        uVar19 = FUN_0062efb8(uVar19,local_12c);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x1b6,&local_124);
        uVar19 = FUN_0062efb8(uVar19,local_128);
        uVar19 = FUN_0062e534(uVar19,0x80);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x174,&local_120);
        uVar19 = FUN_00603298(uVar19,local_154,5);
        uVar19 = FUN_0062e534(uVar19,0x42b8000000000000);
        FUN_00631698(uVar19,0x6a);
        FUN_0063128c(puVar20,0xf);
        FUN_0062bd74(puVar20,uVar16);
        uVar19 = FUN_0062e794(puVar20,local_120,0);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_0063128c(puVar20,0x345);
        uVar19 = FUN_0062efb8(uVar19,uVar16);
        FUN_0062bd34(uVar19,plVar22);
        uVar19 = FUN_00631698(uVar19,0);
        FUN_00631698(uVar19,9);
        uVar19 = FUN_0063128c(puVar20,0x3db);
        FUN_0062bd34(uVar19,plVar21);
        uVar19 = FUN_00631698(uVar19,0);
        FUN_00631698(uVar19,0);
        FUN_00a270f0(param_3,plVar21,0xffffffff);
        FUN_00a270f0(param_3,plVar22,0xffffffff);
        *(long **)(puVar20[0xd] + 0x10) = plVar21;
        plVar37 = (long *)plVar21[4];
        if (plVar37 == plVar21 + 3) {
          plVar37 = (long *)0x0;
        }
        *(long **)(puVar20[0xd] + 0x18) = plVar37;
        uVar19 = FUN_006315c8(puVar20,0x3ca,&local_11c);
        uVar19 = FUN_0062efb8(uVar19,local_154);
        FUN_0062efb8(uVar19,local_124);
        uVar19 = FUN_00630d7c(0xc128000000000000);
        FUN_00631698(uVar19,0x41);
        uVar19 = FUN_006315c8(puVar20,0x280,&local_118);
        uVar19 = FUN_0062efb8(uVar19,local_11c);
        FUN_00631698(uVar19,0x8c);
        local_114 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
        FUN_006317a0(puVar20,0x1aa,local_114,local_118,*(undefined4 *)(uVar30 + 100),
                     *(undefined4 *)(uVar30 + 0x24),plVar29);
        uVar19 = FUN_006315c8(puVar20,0x3fd,&local_110);
        uVar19 = FUN_0062efb8(uVar19,local_114);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x3ca,&local_10c);
        uVar19 = FUN_0062efb8(uVar19,local_110);
        FUN_0062efb8(uVar19,local_124);
        uVar19 = FUN_00630d7c(0xbfe0000000000000);
        FUN_00631698(uVar19,0x41);
        uVar19 = FUN_006315c8(puVar20,0x280,&local_108);
        uVar19 = FUN_0062efb8(uVar19,local_10c);
        FUN_00631698(uVar19,0x8c);
        local_104 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
        FUN_006317a0(puVar20,0x1aa,local_104,local_108,*(undefined4 *)(uVar30 + 100),local_114,
                     plVar29);
        uVar19 = FUN_006315c8(puVar20,0x222,&local_100);
        uVar19 = FUN_0062efb8(uVar19,local_104);
        uVar19 = FUN_00602700(uVar19,uVar30 + 0x60,0);
        FUN_00631698(uVar19,0x53);
        uVar19 = FUN_006315c8(puVar20,0x1b6,&local_fc);
        uVar19 = FUN_0062efb8(uVar19,local_108);
        uVar19 = FUN_0062efb8(uVar19,local_100);
        FUN_00631698(uVar19,0);
        if (uVar10 == 0xad) {
          uVar19 = FUN_006315c8(puVar20,0x1b6,&local_68);
          uVar19 = FUN_0062efb8(uVar19,local_fc);
          uVar19 = FUN_0062efb8(uVar19,local_118);
          FUN_00631698(uVar19,0);
        }
        else {
          uVar19 = FUN_006315c8(puVar20,0x1b6,&local_f4);
          uVar19 = FUN_0062efb8(uVar19,local_fc);
          uVar19 = FUN_0062efb8(uVar19,local_118);
          FUN_00631698(uVar19,0);
          uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          local_68 = (ulong *)CONCAT44(local_68._4_4_,uVar14);
          FUN_006317a0(puVar20,0x1aa,uVar14,local_f4,*(undefined4 *)(uVar30 + 100),
                       *(undefined4 *)(uVar30 + 0x24),plVar29);
        }
        uVar19 = FUN_0063128c(puVar20,0x3db);
        FUN_0062bd34(uVar19,plVar38);
        uVar19 = FUN_00631698(uVar19,0);
        FUN_00631698(uVar19,0);
        FUN_00a270f0(plVar21,plVar38,0xffffffff);
        *(long **)(puVar20[0xd] + 0x10) = plVar22;
        plVar37 = (long *)plVar22[4];
        if (plVar37 == plVar22 + 3) {
          plVar37 = (long *)0x0;
        }
        *(long **)(puVar20[0xd] + 0x18) = plVar37;
        uVar19 = FUN_006315c8(puVar20,0x149,&local_f8);
        uVar19 = FUN_0062efb8(uVar19,local_154);
        uVar19 = FUN_0062efb8(uVar19,local_124);
        FUN_00631698(uVar19,0x8c);
        if (uVar10 == 0xad) {
          uVar19 = FUN_006315c8(puVar20,0x280,&local_70);
          uVar19 = FUN_0062efb8(uVar19,local_f8);
          FUN_00631698(uVar19,0x8c);
        }
        else {
          uVar19 = FUN_006315c8(puVar20,0x280,&local_f0);
          uVar19 = FUN_0062efb8(uVar19,local_f8);
          FUN_00631698(uVar19,0x8c);
          uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          local_70 = (ulong *)CONCAT44(local_70._4_4_,uVar14);
          FUN_006317a0(puVar20,0x1aa,uVar14,local_f0,*(undefined4 *)(uVar30 + 100),
                       *(undefined4 *)(uVar30 + 0x24),plVar29);
        }
        uVar19 = FUN_0063128c(puVar20,0x3db);
        FUN_0062bd34(uVar19,plVar38);
        uVar19 = FUN_00631698(uVar19,0);
        FUN_00631698(uVar19,0);
        FUN_00a270f0(plVar22,plVar38,0xffffffff);
        *(long **)(puVar20[0xd] + 0x10) = plVar38;
        plVar29 = (long *)plVar38[4];
        if (plVar29 == plVar38 + 3) {
          plVar29 = (long *)0x0;
        }
        *(long **)(puVar20[0xd] + 0x18) = plVar29;
        FUN_00631000(puVar20,*(undefined4 *)(uVar30 + 4),(ulong)local_68 & 0xffffffff,plVar21,
                     (ulong)local_70 & 0xffffffff,plVar22);
        param_3 = plVar38;
      }
    }
LAB_00650218:
    FUN_00a5a078(param_2);
  }
  else {
    if (uVar9 == 0xfe) {
LAB_00651560:
      if (*(char *)((long)plVar29 + 0xd2) == '\0') {
        if (uVar9 == 0x105) {
          uVar15 = *(undefined4 *)(param_2[5] + 4);
          uVar14 = *(undefined4 *)(param_2[5] + 0x24);
          uVar16 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          FUN_0063128c(puVar20,0x587);
          FUN_0062bd74(puVar20,uVar16);
          uVar19 = FUN_0062e794(puVar20,uVar14,0);
          uVar19 = FUN_0062ea5c(uVar19,uVar14,0);
          uVar19 = FUN_0062e534(uVar19,1);
          FUN_00631698(uVar19,0);
          uVar18 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          FUN_0063128c(puVar20,0x587);
          FUN_0062bd74(puVar20,uVar18);
          uVar19 = 0;
LAB_0065ca18:
          uVar19 = FUN_0062ea5c(puVar20,uVar14,uVar19);
          uVar19 = FUN_0062e794(uVar19,uVar14,0);
          uVar19 = FUN_0062e794(uVar19,uVar16,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x252,&local_70);
          uVar19 = FUN_0062e794(uVar19,uVar18,0x57);
          uVar19 = FUN_0062e794(uVar19,uVar18,0x5b);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x323,&local_68);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x324,&local_50);
          uVar19 = FUN_0062ea5c(uVar19,uVar16,0);
          uVar19 = FUN_00633aa4(uVar19,(ulong)local_68 & 0xffffffff,0,0x57);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x324,&local_38);
          uVar19 = FUN_0062ea5c(uVar19,uVar18,0);
          uVar19 = FUN_00633aa4(uVar19,(ulong)local_68 & 0xffffffff,0,0x57);
          FUN_00631698(uVar19,0);
          uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          uVar16 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          FUN_0063128c(puVar20,9);
          FUN_0062bd74(puVar20,uVar14);
          FUN_00631698(puVar20,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar16);
          uVar19 = FUN_0062efb8(puVar20,uVar14);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_50 & 0xffffffff);
          uVar19 = FUN_0062e534(uVar19,1);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar15);
          uVar19 = FUN_0062efb8(puVar20,uVar16);
          uVar14 = (uint)local_38;
LAB_006513ac:
          uVar19 = FUN_0062efb8(uVar19,uVar14);
          uVar25 = 3;
          goto LAB_006513b4;
        }
        uVar14 = *(undefined4 *)(param_2[5] + 0x24);
        uVar15 = *(undefined4 *)(param_2[5] + 4);
        uVar16 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
        FUN_0063128c(puVar20,0x730);
        FUN_0062bd74(puVar20,uVar16);
        uVar19 = FUN_0062e794(puVar20,uVar14,0);
        uVar19 = FUN_0062ea5c(uVar19,uVar14,0);
        uVar19 = FUN_0062e534(uVar19,1);
        uVar19 = FUN_0062e794(uVar19,uVar14,0);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x17a,&local_78);
        uVar25 = 0;
LAB_00651604:
        uVar19 = FUN_0062ea5c(uVar19,uVar14,uVar25);
        uVar19 = FUN_0062e794(uVar19,uVar14,0);
        uVar19 = FUN_0062e794(uVar19,uVar16,0);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x252,&local_70);
        uVar19 = FUN_00633aa4(uVar19,(ulong)local_78 & 0xffffffff,0,0x57);
        uVar19 = FUN_00633aa4(uVar19,(ulong)local_78 & 0xffffffff,0,0x5b);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x323,&local_68);
        uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x2d6,&local_50);
        uVar19 = FUN_0062ea5c(uVar19,uVar16,0);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x1a8,&local_38);
        uVar19 = FUN_0062e534(uVar19,0);
        uVar19 = FUN_0062efb8(uVar19,(ulong)local_50 & 0xffffffff);
        FUN_00631698(uVar19,0);
        FUN_0063128c(puVar20,0x180);
        FUN_0062bd74(puVar20,uVar15);
        uVar19 = FUN_0062efb8(puVar20,(ulong)local_70 & 0xffffffff);
        uVar19 = FUN_0062efb8(uVar19,(ulong)local_68 & 0xffffffff);
        uVar19 = FUN_0062e534(uVar19,0x80000000);
        local_130 = (uint)local_38;
LAB_0064eba0:
        uVar19 = FUN_0062efb8(uVar19,local_130);
        FUN_00631698(uVar19,0x6d);
        FUN_00a5a078(param_2);
        goto LAB_0064f170;
      }
      uVar30 = param_2[5];
      uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
      FUN_0063128c(puVar20,0x587);
      FUN_0062bd74(puVar20,uVar14);
      uVar19 = FUN_0062e794(puVar20,*(undefined4 *)(uVar30 + 0x24),0);
      uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
      uVar19 = FUN_0062e534(uVar19,1);
      FUN_00631698(uVar19,0);
      uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
      FUN_0063128c(puVar20,0x47b);
      FUN_0062bd74(puVar20,uVar15);
      uVar19 = FUN_0062ea5c(puVar20,*(undefined4 *)(uVar30 + 0x24),0);
      uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
      uVar19 = FUN_0062e794(uVar19,uVar14,0);
      FUN_00631698(uVar19,0);
      uVar19 = FUN_006315c8(puVar20,0x323,&local_78);
      uVar19 = FUN_0062ea5c(uVar19,uVar15,0x59);
      FUN_00631698(uVar19,0);
      if (uVar9 != 0x105) {
        uVar19 = FUN_006315c8(puVar20,0x2d6,&local_70);
        uVar19 = FUN_0062ea5c(uVar19,uVar15,0);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x1a8,&local_68);
        uVar19 = FUN_0062e534(uVar19,0);
        uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x36c,&local_50);
        uVar19 = FUN_0062ea5c(uVar19,uVar15,0x5b);
        FUN_00631698(uVar19,0);
        uVar14 = *(undefined4 *)(uVar30 + 4);
        FUN_0063128c(puVar20,0x180);
        FUN_0062bd74(puVar20,uVar14);
        uVar19 = FUN_0062efb8(puVar20,(ulong)local_50 & 0xffffffff);
        uVar19 = FUN_0062efb8(uVar19,(ulong)local_78 & 0xffffffff);
        uVar19 = FUN_0062e534(uVar19,0x80000000);
        uVar19 = FUN_0062efb8(uVar19,(ulong)local_68 & 0xffffffff);
        FUN_00631698(uVar19,0x6d);
        goto LAB_00650218;
      }
      uVar19 = FUN_006315c8(puVar20,0x36c,&local_38);
      uVar19 = FUN_0062ea5c(uVar19,uVar15,0x57);
      FUN_00631698(uVar19,0);
      uVar19 = FUN_006315c8(puVar20,0x247,&local_80);
      uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
      uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
      FUN_00631698(uVar19,0x60);
      uVar19 = FUN_006315c8(puVar20,0x324,&local_70);
      uVar19 = FUN_0062ea5c(uVar19,uVar14,0);
      uVar19 = FUN_00603298(uVar19,(ulong)local_78 & 0xffffffff,0x57);
      FUN_00631698(uVar19,0);
      uVar19 = FUN_006315c8(puVar20,0x324,&local_68);
      uVar19 = FUN_0062efb8(uVar19,(ulong)local_80 & 0xffffffff);
      uVar19 = FUN_00603298(uVar19,(ulong)local_78 & 0xffffffff,0x57);
      FUN_00631698(uVar19,0);
      uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
      local_50 = (ulong *)CONCAT44(local_50._4_4_,uVar14);
      FUN_0063128c(puVar20,9);
      FUN_0062bd74(puVar20,uVar14);
      FUN_00631698(puVar20,0);
      uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
      FUN_0063128c(puVar20,8);
      FUN_0062bd74(puVar20,uVar14);
      uVar19 = FUN_0062efb8(puVar20,(ulong)local_50 & 0xffffffff);
      uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
      uVar19 = FUN_0062e534(uVar19,1);
      FUN_00631698(uVar19,0);
      uVar19 = FUN_00631560(puVar20,8,uVar30);
      uVar19 = FUN_0062efb8(uVar19,uVar14);
      uVar30 = (ulong)local_68 & 0xffffffff;
LAB_00651ac8:
      uVar19 = FUN_0062efb8(uVar19,uVar30);
      uVar19 = FUN_0062e534(uVar19,3);
      FUN_00631698(uVar19,0);
      goto LAB_00650218;
    }
    if (uVar9 < 0xff) {
      if (uVar9 == 0xed) {
        uVar32 = param_2[5];
        lVar35 = uVar32 + 0x20;
        uVar19 = FUN_006315c8(puVar20,0x26d,&local_154);
        uVar19 = FUN_00602700(uVar19,lVar35,0);
        FUN_00631698(uVar19,0x68);
        uVar19 = FUN_006315c8(puVar20,0x1d6,&local_150);
        uVar19 = FUN_00602700(uVar19,lVar35,0);
        FUN_00631698(uVar19,0x83);
        uVar19 = FUN_006315c8(puVar20,0x1e8,&local_14c);
        uVar19 = FUN_0062efb8(uVar19,local_154);
        uVar19 = FUN_0062efb8(uVar19,local_150);
        uVar19 = FUN_0062e534(uVar19,0xbf800000);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x1d6,&local_148);
        uVar19 = FUN_00602700(uVar19,lVar35,0);
        FUN_00631698(uVar19,0x70);
        uVar19 = FUN_006315c8(puVar20,799,&local_144);
        uVar19 = FUN_00602700(uVar19,lVar35,0);
        FUN_00631698(uVar19,0x68);
        uVar19 = FUN_006315c8(puVar20,0x151,&local_140);
        uVar19 = FUN_0062efb8(uVar19,local_144);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x239,&local_13c);
        uVar19 = FUN_0062efb8(uVar19,local_140);
        uVar19 = FUN_0062e534(uVar19,0x3fb17218);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x37a,&local_138);
        uVar19 = FUN_0062efb8(uVar19,local_14c);
        uVar19 = FUN_0062efb8(uVar19,local_148);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x2de,&local_134);
        uVar19 = FUN_0062efb8(uVar19,local_14c);
        uVar19 = FUN_0062ed24(uVar19,local_14c);
        uVar19 = FUN_0062efb8(uVar19,local_13c);
        uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_00631560(puVar20,0x37a,uVar32);
        uVar19 = FUN_0062efb8(uVar19,local_138);
        uVar32 = (ulong)local_134;
        goto LAB_0064f5d0;
      }
      if (uVar9 < 0xee) {
        if (uVar9 == 0xe5) {
          uVar32 = param_2[5];
          lVar35 = uVar32 + 0x20;
          uVar19 = FUN_006315c8(puVar20,0x323,&local_154);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x323,&local_150);
          uVar19 = FUN_00602700(uVar19,lVar35,0x59);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x29f,&local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_00631560(puVar20,0x328,uVar32);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          uVar14 = local_14c;
LAB_00653684:
          uVar19 = FUN_0062efb8(uVar19,uVar14);
          uVar19 = FUN_0062e534(uVar19,0);
          FUN_00631698(uVar19,0x67);
          FUN_00a5a078(param_2);
          goto LAB_0064f170;
        }
        if (uVar9 < 0xe6) {
          if (uVar9 == 0xe1) {
            uVar32 = param_2[5];
            lVar35 = uVar32 + 0x20;
            uVar19 = FUN_006315c8(puVar20,0x26d,&local_154);
            uVar19 = FUN_00602700(uVar19,lVar35,0);
            FUN_00631698(uVar19,0x99);
            uVar19 = FUN_006315c8(puVar20,799,&local_150);
            uVar19 = FUN_00602700(uVar19,lVar35,0);
            FUN_00631698(uVar19,0x99);
            uVar19 = FUN_006315c8(puVar20,0x382,&local_14c);
            uVar19 = FUN_0062efb8(uVar19,local_154);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_00631560(puVar20,0x228,uVar32);
            uVar19 = FUN_0062efb8(uVar19,local_154);
            uVar14 = local_14c;
LAB_00650e70:
            uVar19 = FUN_0062efb8(uVar19,uVar14);
            uVar19 = FUN_0062efb8(uVar19,local_150);
            FUN_00631698(uVar19,0x67);
            FUN_00a5a078(param_2);
            goto LAB_0064f170;
          }
          if (0xe1 < uVar9) {
            if (uVar9 != 0xe3) {
              if (uVar9 < 0xe4) {
                uVar32 = param_2[5];
                lVar35 = uVar32 + 0x20;
                uVar19 = FUN_006315c8(puVar20,0x3ce,&local_154);
                uVar19 = FUN_00602700(uVar19,lVar35,0);
                FUN_00631698(uVar19,0);
                uVar19 = FUN_006315c8(puVar20,0x26d,&local_150);
                uVar19 = FUN_00602700(uVar19,lVar35,0);
                FUN_00631698(uVar19,0x99);
                uVar19 = FUN_006315c8(puVar20,0x228,&local_14c);
                uVar19 = FUN_0062efb8(uVar19,local_150);
                uVar19 = FUN_0062efb8(uVar19,local_154);
                uVar19 = FUN_0062e534(uVar19,0);
                FUN_00631698(uVar19,0x67);
                uVar19 = FUN_006315c8(puVar20,0x2de,&local_148);
                uVar19 = FUN_0062efb8(uVar19,local_14c);
                uVar19 = FUN_0062efb8(uVar19,local_14c);
                uVar19 = FUN_0062ed24(uVar19,local_150);
                uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
                FUN_00631698(uVar19,0);
                uVar19 = FUN_006315c8(puVar20,799,&local_144);
                uVar19 = FUN_00602700(uVar19,lVar35,0);
                FUN_00631698(uVar19,0x99);
                uVar19 = FUN_006315c8(puVar20,0x2de,&local_140);
                uVar19 = FUN_00603298(uVar19,local_154,5);
                uVar19 = FUN_0062ed24(uVar19,local_148);
                uVar19 = FUN_0062efb8(uVar19,local_14c);
                uVar19 = FUN_0062efb8(uVar19,local_144);
                FUN_00632e24(uVar19,0x8c,0x6d);
                uVar19 = FUN_006315c8(puVar20,0x37a,&local_13c);
                uVar19 = FUN_0062efb8(uVar19,local_140);
                uVar19 = FUN_0062e534(uVar19,1);
                FUN_00631698(uVar19,0x8b);
                uVar19 = FUN_006315c8(puVar20,0x1e8,&local_138);
                uVar19 = FUN_0062efb8(uVar19,local_13c);
                uVar19 = FUN_0062efb8(uVar19,local_140);
                uVar19 = FUN_00602700(uVar19,lVar35,0x72);
                FUN_00631698(uVar19,0);
                uVar19 = FUN_00631560(puVar20,0x2ad,uVar32);
                uVar19 = FUN_0062efb8(uVar19,local_138);
                uVar19 = FUN_0062e534(uVar19,0x80000000);
                uVar19 = FUN_0062efb8(uVar19,local_13c);
                uVar19 = FUN_0062efb8(uVar19,local_140);
                FUN_00631698(uVar19,0x53);
                FUN_00a5a078(param_2);
                goto LAB_0064f170;
              }
              uVar32 = param_2[5];
              lVar35 = uVar32 + 0x20;
              uVar19 = FUN_006315c8(puVar20,0x3ce,&local_154);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x26d,&local_150);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              FUN_00631698(uVar19,0x99);
              uVar19 = FUN_006315c8(puVar20,0x228,&local_14c);
              uVar19 = FUN_0062efb8(uVar19,local_150);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              uVar19 = FUN_0062e534(uVar19,0);
              FUN_00631698(uVar19,0x67);
              uVar19 = FUN_006315c8(puVar20,0x2de,&local_148);
              uVar19 = FUN_0062efb8(uVar19,local_14c);
              uVar19 = FUN_0062efb8(uVar19,local_14c);
              uVar19 = FUN_0062ed24(uVar19,local_150);
              uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,799,&local_144);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              FUN_00631698(uVar19,0x99);
              uVar19 = FUN_00631560(puVar20,0x2de,uVar32);
              uVar19 = FUN_00603298(uVar19,local_154,5);
              uVar19 = FUN_0062ed24(uVar19,local_148);
              uVar19 = FUN_0062efb8(uVar19,local_14c);
              local_130 = local_144;
              goto LAB_0064eba0;
            }
            uVar32 = param_2[5];
            lVar35 = uVar32 + 0x20;
            uVar19 = FUN_006315c8(puVar20,0x323,&local_154);
            uVar19 = FUN_00602700(uVar19,lVar35,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_00631560(puVar20,0x328,uVar32);
            uVar19 = FUN_00602700(uVar19,lVar35,0);
            uVar14 = local_154;
            goto LAB_00653684;
          }
          if (uVar9 == 0xde) {
LAB_00652194:
            uVar32 = param_2[5];
            lVar35 = uVar32 + 0x20;
            uVar19 = FUN_006315c8(puVar20,0x3ac,&local_154);
            uVar19 = FUN_00602700(uVar19,lVar35,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x388,&local_150);
            uVar19 = FUN_0062efb8(uVar19,local_154);
            uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x292,&local_14c);
            uVar19 = FUN_0062efb8(uVar19,local_150);
            FUN_00631698(uVar19,0x8c);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_148);
            FUN_0062efb8(uVar19,local_14c);
            uVar19 = FUN_00630aec(0xc0000000);
            uVar19 = FUN_00602700(uVar19,lVar35,5);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x37a,&local_144);
            FUN_0062efb8(uVar19,local_148);
            uVar19 = FUN_00630aec(0x48c00000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x3ba,&local_140);
            uVar19 = FUN_0062efb8(uVar19,local_144);
            FUN_00631698(uVar19,0x91);
            uVar19 = FUN_006315c8(puVar20,0x37a,&local_13c);
            FUN_0062efb8(uVar19,local_144);
            uVar19 = FUN_00630aec(0xc8c00000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x37a,&local_138);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            uVar19 = FUN_0062ed24(uVar19,local_13c);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x272,&local_134);
            uVar19 = FUN_0062efb8(uVar19,local_140);
            uVar19 = FUN_0062ed24(uVar19,local_138);
            uVar19 = FUN_0062e534(uVar19,0xffffffffffffffe8);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_d8);
            uVar19 = FUN_0062efb8(uVar19,local_138);
            uVar19 = FUN_0062e534(uVar19,0x40490fdb);
            uVar19 = FUN_0062efb8(uVar19,local_134);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x239,&local_d4);
            uVar19 = FUN_0062efb8(uVar19,local_d8);
            uVar19 = FUN_0062efb8(uVar19,local_d8);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x239,&local_d0);
            uVar19 = FUN_0062efb8(uVar19,local_d4);
            uVar19 = FUN_0062e534(uVar19,0x3daaa720);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2de,&local_cc);
            uVar19 = FUN_0062efb8(uVar19,local_d4);
            uVar19 = FUN_0062efb8(uVar19,local_d0);
            uVar19 = FUN_0062ed24(uVar19,local_d4);
            uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x375,&local_c8);
            uVar19 = FUN_0062efb8(uVar19,local_144);
            FUN_00631698(uVar19,0x76);
            uVar19 = FUN_006315c8(puVar20,0x2de,&local_c4);
            uVar19 = FUN_0062efb8(uVar19,local_d8);
            uVar19 = FUN_0062efb8(uVar19,local_d0);
            uVar19 = FUN_0062e534(uVar19,0);
            uVar19 = FUN_0062e534(uVar19,1);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x37a,&local_c0);
            uVar19 = FUN_0062efb8(uVar19,local_d8);
            uVar19 = FUN_0062ed24(uVar19,local_c4);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x282,&local_bc);
            uVar19 = FUN_0062efb8(uVar19,local_144);
            FUN_00631698(uVar19,0x76);
            if (uVar9 == 0xbe) {
              uVar19 = FUN_006315c8(puVar20,0x239,&local_b8);
              uVar19 = FUN_0062efb8(uVar19,local_bc);
              uVar19 = FUN_0062efb8(uVar19,local_cc);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_b4);
              uVar19 = FUN_0062efb8(uVar19,local_c8);
              uVar19 = FUN_0062ed24(uVar19,local_c0);
              uVar19 = FUN_0062efb8(uVar19,local_b8);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_00631560(puVar20,0x37a,uVar32);
              uVar19 = FUN_0062efb8(uVar19,local_b4);
              uVar19 = FUN_0062efb8(uVar19,local_bc);
              FUN_00631698(uVar19,0);
            }
            else {
              uVar19 = FUN_006315c8(puVar20,0x239,&local_b8);
              uVar19 = FUN_0062efb8(uVar19,local_c8);
              uVar19 = FUN_0062efb8(uVar19,local_cc);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_b4);
              uVar19 = FUN_0062efb8(uVar19,local_bc);
              uVar19 = FUN_0062efb8(uVar19,local_c0);
              uVar19 = FUN_0062efb8(uVar19,local_b8);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x37a,&local_b0);
              uVar19 = FUN_0062efb8(uVar19,local_b4);
              uVar19 = FUN_0062efb8(uVar19,local_c8);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x403,&local_ac);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              uVar19 = FUN_0062e534(uVar19,0x80000000);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_00631560(puVar20,0x2fd,uVar32);
              uVar19 = FUN_0062efb8(uVar19,local_b0);
              uVar19 = FUN_0062efb8(uVar19,local_ac);
              FUN_00631698(uVar19,0);
            }
            goto LAB_00650218;
          }
          uVar32 = param_2[5];
          lVar35 = uVar32 + 0x20;
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_154);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          uVar19 = FUN_0062e534(uVar19,0x3f22f983);
          uVar19 = FUN_0062e534(uVar19,0x49400000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x37a,&local_150);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar19 = FUN_00632ec4(uVar19,0x49400000,0x72);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          uVar19 = FUN_0062e534(uVar19,0xbfc90fdb);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x375,&local_148);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x282,&local_140);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0);
          if (uVar9 == 0xdf) {
            uVar19 = FUN_006315c8(puVar20,0x228,&local_144);
            uVar19 = FUN_00603298(uVar19,local_14c,5);
            uVar19 = FUN_0062ed24(uVar19,local_148);
            uVar19 = FUN_0062e534(uVar19,0xfffffffffffffffa);
            FUN_00631698(uVar19,0);
          }
          else {
            uVar19 = FUN_006315c8(puVar20,0x228,&local_130);
            uVar19 = FUN_0062efb8(uVar19,local_14c);
            uVar19 = FUN_0062efb8(uVar19,local_14c);
            uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x239,&local_144);
            uVar19 = FUN_0062efb8(uVar19,local_130);
            uVar19 = FUN_0062ed24(uVar19,local_148);
            FUN_00631698(uVar19,0);
          }
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062ed24(uVar19,local_140);
          uVar19 = FUN_0062ed24(uVar19,local_144);
          FUN_00631698(uVar19,0x42);
          uVar19 = FUN_00631560(puVar20,0x37a,uVar32);
          uVar19 = FUN_0062ed24(uVar19,local_13c);
          uVar32 = (ulong)local_148;
        }
        else {
          if (uVar9 != 0xe9) {
            if (uVar9 < 0xea) {
              if (uVar9 != 0xe6) {
                uVar30 = param_2[5];
                uVar14 = 0x471;
                if (uVar9 != 0xe7) {
                  uVar14 = 0x45e;
                }
                local_144 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
                uVar19 = FUN_006315c8(puVar20,0x403,&local_158);
                uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
                uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 100),0);
                FUN_00631698(uVar19,0);
                uVar19 = FUN_006315c8(puVar20,0x403,&local_154);
                uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
                uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 100),0);
                FUN_00631698(uVar19,0);
                uVar19 = FUN_006315c8(puVar20,0x2fd,&local_150);
                uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
                uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 100),0);
                FUN_00631698(uVar19,0);
                uVar19 = FUN_006315c8(puVar20,0x2fd,&local_14c);
                uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
                uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 100),0);
                FUN_00631698(uVar19,0);
                uVar15 = local_144;
                FUN_0063128c(puVar20,uVar14);
                FUN_0062bd74(puVar20,uVar15);
                uVar19 = FUN_0062efb8(puVar20,local_150);
                uVar19 = FUN_0062efb8(uVar19,local_14c);
                uVar19 = FUN_0062e534(uVar19,1);
                FUN_00631698(uVar19,0);
                uVar19 = FUN_00631560(puVar20,0x678,uVar30);
                uVar19 = FUN_0062e794(uVar19,local_144,0);
                uVar19 = FUN_0062ea5c(uVar19,local_144,0);
                uVar19 = FUN_0062efb8(uVar19,local_158);
                uVar19 = FUN_0062efb8(uVar19,local_154);
                uVar25 = 0;
                goto LAB_006513b4;
              }
              local_1e0 = (uint *)param_2[5];
              puVar34 = puVar33 + 0x28;
              plVar29 = (long *)param_3[1];
              lVar35 = (long)local_1e0 + 0x20;
              plVar22 = (long *)FUN_00a51e34(puVar33,param_3[5]);
              plVar21 = (long *)FUN_00a51e34(puVar33,param_3[5]);
              plVar38 = (long *)FUN_00a51e34(puVar33,param_3[5]);
              FUN_00a26f50(puVar34,plVar22);
              lVar27 = *plVar29;
              *plVar22 = lVar27;
              plVar22[1] = (long)plVar29;
              *(long **)(lVar27 + 8) = plVar22;
              *plVar29 = (long)plVar22;
              FUN_00a26f50(puVar34,plVar21);
              lVar27 = *plVar29;
              *plVar21 = lVar27;
              plVar21[1] = (long)plVar29;
              *(long **)(lVar27 + 8) = plVar21;
              *plVar29 = (long)plVar21;
              FUN_00a26f50(puVar34,plVar38);
              lVar27 = *plVar29;
              plVar38[1] = (long)plVar29;
              *plVar38 = lVar27;
              *(long **)(lVar27 + 8) = plVar38;
              *plVar29 = (long)plVar38;
              lVar27 = plVar38[4];
              local_88 = param_2;
              FUN_0062bcf8();
              if ((ulong *)(param_3 + 3) != local_88) {
                FUN_006483c0(plVar38 + 2,lVar27,param_3 + 2);
              }
              FUN_00a27740(plVar38,param_3);
              uVar19 = FUN_006315c8(puVar20,0x3ac,&local_154);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_0063128c(puVar20,0x1b0);
              FUN_0062efb8(uVar19,local_154);
              uVar19 = FUN_00630aec(0x41060000);
              FUN_0062bd34(uVar19,plVar21);
              uVar19 = FUN_00631698(uVar19,0);
              FUN_00631698(uVar19,0x6a);
              uVar19 = FUN_0063128c(puVar20,0x3db);
              FUN_0062bd34(uVar19,plVar22);
              uVar19 = FUN_00631698(uVar19,0);
              FUN_00631698(uVar19,0);
              FUN_00a270f0(param_3,plVar22,0xffffffff);
              FUN_00a270f0(param_3,plVar21,0xffffffff);
              *(long **)(puVar20[0xd] + 0x10) = plVar22;
              plVar29 = (long *)plVar22[4];
              if (plVar29 == plVar22 + 3) {
                plVar29 = (long *)0x0;
              }
              *(long **)(puVar20[0xd] + 0x18) = plVar29;
              uVar19 = FUN_006315c8(puVar20,0x357,&local_150);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              FUN_00602700(uVar19,lVar35,0);
              uVar19 = FUN_00630aec(0x3f800000);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              FUN_00631698(uVar19,0x49);
              uVar19 = FUN_006315c8(puVar20,0x2ff,&local_38);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              uVar19 = FUN_0062efb8(uVar19,local_150);
              uVar19 = FUN_0062e534(uVar19,0x80000000);
              FUN_00631698(uVar19,0x3a);
              uVar19 = FUN_0063128c(puVar20,0x3db);
              FUN_0062bd34(uVar19,plVar38);
              uVar19 = FUN_00631698(uVar19,0);
              FUN_00631698(uVar19,0);
              FUN_00a270f0(plVar22,plVar38,0xffffffff);
              *(long **)(puVar20[0xd] + 0x10) = plVar21;
              plVar29 = (long *)plVar21[4];
              if (plVar29 == plVar21 + 3) {
                plVar29 = (long *)0x0;
              }
              *(long **)(puVar20[0xd] + 0x18) = plVar29;
              uVar19 = FUN_006315c8(puVar20,0x388,&local_14c);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              uVar19 = FUN_0062e534(uVar19,1);
              FUN_00631698(uVar19,0);
              local_148 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
              FUN_00633264(puVar20,local_148,local_14c);
              uVar19 = FUN_006315c8(puVar20,0x37a,&local_144);
              FUN_0062efb8(uVar19,local_148);
              uVar19 = FUN_00630aec(0x40000000);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x310,&local_140);
              uVar19 = FUN_0062efb8(uVar19,local_144);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x26d,&local_13c);
              uVar19 = FUN_0062efb8(uVar19,local_144);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x2de,&local_138);
              uVar19 = FUN_0062efb8(uVar19,local_13c);
              FUN_0062ed24(uVar19,local_140);
              uVar19 = FUN_00630aec(0x3f800000);
              uVar19 = FUN_0062e534(uVar19,0);
              FUN_00631698(uVar19,0x6d);
              uVar19 = FUN_006315c8(puVar20,799,&local_134);
              uVar19 = FUN_0062efb8(uVar19,local_144);
              FUN_00631698(uVar19,0x72);
              uVar19 = FUN_006315c8(puVar20,0x2de,&local_130);
              uVar19 = FUN_0062efb8(uVar19,local_138);
              uVar19 = FUN_0062efb8(uVar19,local_140);
              uVar19 = FUN_0062efb8(uVar19,local_140);
              uVar19 = FUN_0062efb8(uVar19,local_134);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x239,&local_12c);
              uVar19 = FUN_0062efb8(uVar19,local_130);
              uVar19 = FUN_0062efb8(uVar19,local_148);
              FUN_00631698(uVar19,0x40);
              uVar19 = FUN_006315c8(puVar20,0x37a,&local_128);
              FUN_0062ed24(uVar19,local_12c);
              uVar19 = FUN_00630aec(0x3f800000);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x37a,&local_124);
              FUN_0062ed24(uVar19,local_128);
              uVar19 = FUN_00630aec(0x3f800000);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x388,&local_120);
              uVar19 = FUN_0062efb8(uVar19,local_124);
              uVar19 = FUN_0062e534(uVar19,1);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_11c);
              uVar19 = FUN_0062efb8(uVar19,local_148);
              uVar19 = FUN_0062efb8(uVar19,local_128);
              uVar19 = FUN_0062ed24(uVar19,local_120);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_118);
              uVar19 = FUN_0062efb8(uVar19,local_11c);
              uVar19 = FUN_0062efb8(uVar19,local_130);
              uVar19 = FUN_0062efb8(uVar19,local_124);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x2ff,&local_50);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              uVar19 = FUN_0062efb8(uVar19,local_118);
              uVar19 = FUN_0062e534(uVar19,0x80000000);
              FUN_00631698(uVar19,0x3a);
              uVar19 = FUN_0063128c(puVar20,0x3db);
              FUN_0062bd34(uVar19,plVar38);
              uVar19 = FUN_00631698(uVar19,0);
              FUN_00631698(uVar19,0);
              FUN_00a270f0(plVar21,plVar38,0xffffffff);
              *(long **)(puVar20[0xd] + 0x10) = plVar38;
              plVar29 = (long *)plVar38[4];
              if (plVar29 == plVar38 + 3) {
                plVar29 = (long *)0x0;
              }
              *(long **)(puVar20[0xd] + 0x18) = plVar29;
              uVar15 = (undefined4)local_50;
              uVar14 = (uint)local_38;
              goto LAB_0064fd0c;
            }
            if (uVar9 == 0xea) {
              uVar32 = param_2[5];
              lVar35 = uVar32 + 0x20;
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_154);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              uVar19 = FUN_0062e534(uVar19,0x31b8aa3b);
              uVar19 = FUN_0062e534(uVar19,0x3b400000);
              FUN_00631698(uVar19,0x40);
              uVar19 = FUN_006315c8(puVar20,0x37a,&local_150);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              uVar19 = FUN_0062e534(uVar19,0xbb400000);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1e8,&local_14c);
              uVar19 = FUN_0062efb8(uVar19,local_150);
              uVar19 = FUN_0062e534(uVar19,0xcd317210);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              FUN_00631698(uVar19,0x42);
              uVar19 = FUN_006315c8(puVar20,0x389,&local_148);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x1a8,&local_144);
              uVar19 = FUN_0062efb8(uVar19,local_154);
              uVar19 = FUN_0062e534(uVar19,0x3b400000);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x285,&local_140);
              uVar19 = FUN_0062efb8(uVar19,local_144);
              uVar19 = FUN_0062e534(uVar19,4);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x2de,&local_13c);
              uVar19 = FUN_0062efb8(uVar19,local_14c);
              uVar19 = FUN_0062efb8(uVar19,local_148);
              uVar19 = FUN_0062efb8(uVar19,local_148);
              uVar19 = FUN_0062efb8(uVar19,local_140);
              FUN_00631698(uVar19,0x41);
              uVar19 = FUN_00631560(puVar20,0x265,uVar32);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              uVar19 = FUN_0062efb8(uVar19,local_13c);
              FUN_00631698(uVar19,0x6e);
              FUN_00a5a078(param_2);
              goto LAB_0064f170;
            }
            uVar32 = param_2[5];
            uVar19 = FUN_006315c8(puVar20,0x2d0,&local_80);
            lVar35 = uVar32 + 0x20;
            uVar19 = FUN_0062e534(uVar19,0x43200000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2d0,&local_78);
            uVar19 = FUN_0062e534(uVar19,0xffffffffffffffa0);
            FUN_00631698(uVar19,0);
            if (uVar9 == 0xec) {
              uVar19 = FUN_006315c8(puVar20,0x272,&local_154);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
            }
            else {
              uVar19 = FUN_006315c8(puVar20,0x2d0,&local_38);
              uVar19 = FUN_0062e534(uVar19,0x40549a78);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x2de,&local_154);
              uVar19 = FUN_00602700(uVar19,lVar35,0);
              uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
            }
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_80 & 0xffffffff);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_78 & 0xffffffff);
            FUN_00631698(uVar19,0x40);
            uVar19 = FUN_006315c8(puVar20,0x2d0,&local_70);
            uVar19 = FUN_0062e534(uVar19,0xffffffffffffffcf);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x388,&local_150);
            uVar19 = FUN_0062efb8(uVar19,local_154);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2d0,&local_68);
            uVar19 = FUN_0062e534(uVar19,0x58000000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_14c);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_68 & 0xffffffff);
            uVar19 = FUN_0062ed24(uVar19,local_150);
            uVar19 = FUN_0062efb8(uVar19,local_154);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x389,&local_148);
            uVar19 = FUN_0062efb8(uVar19,local_150);
            FUN_00631698(uVar19,0x96);
            uVar19 = FUN_006315c8(puVar20,0x2d0,&local_50);
            uVar19 = FUN_0062e534(uVar19,0xf800000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2d0,&local_38);
            uVar19 = FUN_0062e534(uVar19,0x3f316afe);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1e8,&local_144);
            uVar19 = FUN_0062efb8(uVar19,local_14c);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_50 & 0xffffffff);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x285,&local_140);
            uVar19 = FUN_0062efb8(uVar19,local_150);
            uVar19 = FUN_0062e534(uVar19,4);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x228,&local_13c);
            uVar19 = FUN_0062efb8(uVar19,local_148);
            uVar19 = FUN_0062efb8(uVar19,local_144);
            uVar19 = FUN_0062efb8(uVar19,local_140);
            FUN_00631698(uVar19,0x41);
            uVar19 = FUN_00631560(puVar20,0x265,uVar32);
            uVar10 = local_13c;
            goto LAB_0064ea4c;
          }
          uVar32 = param_2[5];
          uVar19 = FUN_006315c8(puVar20,0x310,&local_154);
          uVar19 = FUN_00602700(uVar19,uVar32 + 0x60,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,799,&local_150);
          uVar19 = FUN_00602700(uVar19,uVar32 + 0x60,0);
          FUN_00631698(uVar19,0x72);
          uVar19 = FUN_00631560(puVar20,0x228,uVar32);
          uVar19 = FUN_00602700(uVar19,uVar32 + 0x20,0);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar32 = (ulong)local_150;
        }
LAB_0064f5d0:
        uVar19 = FUN_0062efb8(uVar19,uVar32);
        FUN_00631698(uVar19,0);
        FUN_00a5a078(param_2);
        goto LAB_0064f170;
      }
      if (uVar9 == 0xf5) {
        uVar30 = param_2[5];
        if (*(char *)((long)plVar29 + 0xcf) != '\0') {
          uVar14 = *(undefined4 *)(uVar30 + 4);
          uVar15 = *(undefined4 *)(uVar30 + 0x24);
          uVar30 = *(ulong *)(uVar30 + 0x70);
          uVar16 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          uVar36 = uVar30 >> 0x20;
          iVar31 = (int)(uVar30 >> 0x20);
          uVar18 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          FUN_0063128c(puVar20,0xf);
          FUN_0062bd74(puVar20,uVar16);
          uVar19 = FUN_0062e794(puVar20,uVar15,0);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,0xf);
          FUN_0062bd74(puVar20,uVar18);
          uVar19 = FUN_0062ea5c(puVar20,uVar15,0);
          FUN_00631698(uVar19,0);
          uVar10 = (uint)uVar30;
          bVar7 = uVar10 == 0xffffffff;
          bVar6 = iVar31 == -1;
          if (bVar7) {
            if (bVar6) {
              uVar36 = 1;
            }
            iVar31 = (int)uVar36;
            uVar19 = FUN_006315c8(puVar20,0x2d0,&local_80);
            uVar19 = FUN_0062e534(uVar19,1);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2d0,&local_78);
            uVar19 = FUN_0062e534(uVar19,uVar36);
            FUN_00631698(uVar19,0);
            local_1d0._0_4_ = 1;
            uVar19 = FUN_006315c8(puVar20,0x2d0,&local_70);
            uVar19 = FUN_0062e534(uVar19,uVar30 & 0xffffffff);
            FUN_00631698(uVar19,0);
          }
          else {
            if (bVar6) {
              uVar19 = FUN_006315c8(puVar20,0x2d0,&local_80);
              iVar31 = 1;
              uVar19 = FUN_0062e534(uVar19,uVar30 & 0xffffffff);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x2d0,&local_78);
              uVar19 = FUN_0062e534(uVar19,1);
              FUN_00631698(uVar19,0);
            }
            else {
              uVar19 = FUN_006315c8(puVar20,0x2d0,&local_80);
              uVar19 = FUN_0062e534(uVar19,uVar30 & 0xffffffff);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x2d0,&local_78);
              uVar19 = FUN_0062e534(uVar19,uVar36);
              FUN_00631698(uVar19,0);
            }
            local_70 = (ulong *)CONCAT44(local_70._4_4_,local_80._0_4_);
            local_1d0._0_4_ = uVar10;
          }
          puVar33 = local_78;
          bVar2 = false;
          if (iVar31 != 0) {
            if (iVar31 == 1) {
              bVar2 = true;
              uVar17 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
              local_68 = (ulong *)CONCAT44(local_68._4_4_,uVar17);
              FUN_0063128c(puVar20,0xf);
              FUN_0062bd74(puVar20,uVar17);
              uVar19 = FUN_0062efb8(puVar20,uVar16);
              FUN_00631698(uVar19,0);
            }
            else {
              bVar2 = true;
              uVar19 = FUN_006315c8(puVar20,0x1cb,&local_68);
              uVar19 = FUN_0062efb8(uVar19,uVar16);
              uVar19 = FUN_0062efb8(uVar19,(ulong)puVar33 & 0xffffffff);
              FUN_00631698(uVar19,0);
            }
          }
          lVar35 = FUN_00a80f10(uVar32,uVar15);
          lVar27 = *(long *)(lVar35 + 0x28);
          if ((((((undefined **)
                  (*(ulong *)(*(long *)(uVar32 + 0x18) +
                             ((ulong)*(uint *)(lVar27 + 4) & 0x7fffffff) * 0x10) &
                  0xfffffffffffffff8) == &PTR_PTR_0139cf60) && (**(short **)(lVar35 + 0x18) == 8))
               && (*(long *)(lVar27 + 0x70) == 3)) &&
              ((lVar35 = FUN_00a80f10(uVar32,*(undefined4 *)(lVar27 + 0x44)),
               **(short **)(lVar35 + 0x18) == 0x2d0 &&
               (*(long *)(*(long *)(lVar35 + 0x28) + 0x30) == 0)))) ||
             (puVar33 = local_80, (uint)local_1d0 == 0)) {
            if (bVar2) {
              bVar2 = true;
              uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
              local_38 = (ushort *)CONCAT44(local_38._4_4_,uVar15);
              FUN_0063128c(puVar20,0xf);
              FUN_0062bd74(puVar20,uVar15);
              uVar19 = FUN_0062efb8(puVar20,(ulong)local_68 & 0xffffffff);
              FUN_00631698(uVar19,0);
            }
            else {
              bVar6 = false;
              bVar2 = false;
            }
          }
          else {
            if ((uint)local_1d0 == 1) {
              uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
              local_50 = (ulong *)CONCAT44(local_50._4_4_,uVar15);
              FUN_0063128c(puVar20,0xf);
              FUN_0062bd74(puVar20,uVar15);
              uVar19 = FUN_0062efb8(puVar20,uVar18);
              FUN_00631698(uVar19,0);
            }
            else {
              uVar19 = FUN_006315c8(puVar20,0x1cb,&local_50);
              uVar19 = FUN_0062efb8(uVar19,uVar18);
              uVar19 = FUN_0062efb8(uVar19,(ulong)puVar33 & 0xffffffff);
              FUN_00631698(uVar19,0);
            }
            if (bVar2) {
              if (bVar7 == bVar6) {
                uVar19 = 0x253;
              }
              else {
                uVar19 = 0x1a8;
                if (bVar6) {
                  bVar2 = true;
                  uVar19 = FUN_006315c8(puVar20,0x1a8,&local_38);
                  uVar19 = FUN_0062efb8(uVar19,(ulong)local_50 & 0xffffffff);
                  uVar19 = FUN_0062efb8(uVar19,(ulong)local_68 & 0xffffffff);
                  FUN_00631698(uVar19,0);
                  bVar6 = false;
                  goto LAB_00659210;
                }
              }
              bVar2 = true;
              uVar19 = FUN_006315c8(puVar20,uVar19,&local_38);
              uVar19 = FUN_0062efb8(uVar19,(ulong)local_68 & 0xffffffff);
              uVar19 = FUN_0062efb8(uVar19,(ulong)local_50 & 0xffffffff);
              FUN_00631698(uVar19,0);
            }
            else {
              bVar2 = true;
              uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
              local_38 = (ushort *)CONCAT44(local_38._4_4_,uVar15);
              FUN_0063128c(puVar20,0xf);
              FUN_0062bd74(puVar20,uVar15);
              uVar19 = FUN_0062efb8(puVar20,(ulong)local_50 & 0xffffffff);
              FUN_00631698(uVar19,0);
              bVar6 = bVar7;
            }
          }
LAB_00659210:
          uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          uVar30 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          uVar30 = uVar30 & 0xffffffff;
          if (uVar10 < 2) {
            if (uVar10 == 0) {
              FUN_0063128c(puVar20,0x2d0);
              FUN_0062bd74(puVar20,uVar15);
              uVar19 = FUN_0062e534(puVar20,0);
              FUN_00631698(uVar19,0);
            }
            else {
              FUN_0063128c(puVar20,0xf);
              FUN_0062bd74(puVar20,uVar15);
              uVar19 = FUN_0062efb8(puVar20,uVar16);
              FUN_00631698(uVar19,0);
            }
            if (bVar2) {
              if (bVar6) {
                FUN_0063128c(puVar20,0x1a8);
                FUN_0062bd74(puVar20,uVar30);
                uVar19 = FUN_0062e534(puVar20,0);
                uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
                FUN_00631698(uVar19,0);
              }
              else {
                FUN_0063128c(puVar20,0xf);
                FUN_0062bd74(puVar20,uVar30);
                uVar19 = FUN_0062efb8(puVar20,(ulong)local_38 & 0xffffffff);
                FUN_00631698(uVar19,0);
              }
            }
            else {
              FUN_0063128c(puVar20,0x2d0);
              FUN_0062bd74(puVar20,uVar30);
              uVar19 = FUN_0062e534(puVar20,0);
              FUN_00631698(uVar19,0);
            }
          }
          else {
            uVar18 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
            FUN_0063128c(puVar20,0x744);
            FUN_0062bd74(puVar20,uVar18);
            uVar19 = FUN_0062efb8(puVar20,uVar16);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
            FUN_00631698(uVar19,0);
            FUN_0063128c(puVar20,0xf);
            FUN_0062bd74(puVar20,uVar15);
            uVar19 = FUN_0062e794(puVar20,uVar18,0);
            FUN_00631698(uVar19,0);
            if (bVar2) {
              uVar19 = 0x1a8;
              if (!bVar6) {
                uVar19 = 0x253;
              }
              FUN_0063128c(puVar20,uVar19);
              FUN_0062bd74(puVar20,uVar30);
              uVar19 = FUN_0062ea5c(puVar20,uVar18,0);
              uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
              FUN_00631698(uVar19,0);
            }
            else {
              FUN_0063128c(puVar20,0xf);
              FUN_0062bd74(puVar20,uVar30);
              uVar19 = FUN_0062ea5c(puVar20,uVar18,0);
              FUN_00631698(uVar19,0);
            }
          }
          uVar16 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          uVar18 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          FUN_0063128c(puVar20,9);
          FUN_0062bd74(puVar20,uVar16);
          FUN_00631698(puVar20,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar18);
          uVar19 = FUN_0062efb8(puVar20,uVar16);
          uVar19 = FUN_0062efb8(uVar19,uVar15);
          uVar19 = FUN_0062e534(uVar19,1);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar14);
          uVar19 = FUN_0062efb8(puVar20,uVar18);
          goto LAB_00651ac8;
        }
        uVar19 = FUN_00631560(puVar20,0x3af,uVar30);
        uVar19 = FUN_00602700(uVar19,uVar30 + 0x20,0);
        uVar19 = FUN_00602700(uVar19,uVar30 + 0x60,0);
        FUN_00631698(uVar19,0);
      }
      else if (uVar9 < 0xf6) {
        if (uVar9 == 0xf1) {
          uVar32 = param_2[5];
          uVar19 = FUN_006315c8(puVar20,0x3ce,&local_154);
          uVar19 = FUN_00602700(uVar19,uVar32 + 0x20,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,799,&local_150);
          uVar19 = FUN_00602700(uVar19,uVar32 + 0x20,0);
          FUN_00632e24(uVar19,0x99,0x72);
LAB_00656ea4:
          uVar19 = FUN_00631560(puVar20,0x388,uVar32);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar32 = (ulong)local_150;
          goto LAB_0064f5d0;
        }
        if (uVar9 < 0xf2) {
          if (0xef < uVar9) {
            uVar32 = param_2[5];
            uVar19 = FUN_006315c8(puVar20,0x310,&local_154);
            uVar19 = FUN_00602700(uVar19,uVar32 + 0x20,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,799,&local_150);
            uVar19 = FUN_00602700(uVar19,uVar32 + 0x20,0);
            FUN_00631698(uVar19,0x72);
            goto LAB_00656ea4;
          }
          uVar32 = param_2[5];
          lVar35 = uVar32 + 0x20;
          uVar19 = FUN_006315c8(puVar20,799,&local_154);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x68);
          uVar19 = FUN_006315c8(puVar20,0x26d,&local_150);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x68);
          uVar19 = FUN_006315c8(puVar20,0x1d6,&local_14c);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x83);
          uVar19 = FUN_006315c8(puVar20,0x2d0,&local_68);
          uVar19 = FUN_0062e534(uVar19,0xbf800000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2de,&local_148);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_68 & 0xffffffff);
          uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1d6,&local_144);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0x39);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_140);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          uVar19 = FUN_0062ed24(uVar19,local_148);
          uVar19 = FUN_0062efb8(uVar19,local_148);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x151,&local_13c);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2d0,&local_50);
          uVar19 = FUN_0062e534(uVar19,0x4038aa3b);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1e8,&local_138);
          uVar19 = FUN_0062efb8(uVar19,local_140);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_50 & 0xffffffff);
          uVar19 = FUN_0062efb8(uVar19,local_144);
          FUN_00631698(uVar19,0);
          if (uVar9 == 0xee) {
            uVar19 = FUN_006315c8(puVar20,0x37a,&local_134);
            uVar19 = FUN_0062efb8(uVar19,local_138);
            uVar19 = FUN_0062efb8(uVar19,local_13c);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2d0,&local_38);
            uVar19 = FUN_0062e534(uVar19,0x3e9a209b);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_00631560(puVar20,0x239,uVar32);
            uVar19 = FUN_0062efb8(uVar19,local_134);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
            FUN_00631698(uVar19,0);
          }
          else {
            uVar19 = FUN_00631560(puVar20,0x37a,uVar32);
            uVar19 = FUN_0062efb8(uVar19,local_138);
            uVar19 = FUN_0062efb8(uVar19,local_13c);
            FUN_00631698(uVar19,0);
          }
        }
        else {
          if (uVar9 == 0xf3) {
            uVar30 = param_2[5];
            uVar14 = *(undefined4 *)(uVar30 + 4);
            uVar15 = *(undefined4 *)(uVar30 + 0x24);
            uVar16 = *(undefined4 *)(uVar30 + 0x44);
            uVar18 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
            FUN_0063128c(puVar20,0x678);
            FUN_0062bd74(puVar20,uVar18);
            uVar19 = FUN_0062e794(puVar20,uVar15,0);
            uVar19 = FUN_0062ea5c(uVar19,uVar15,0);
            uVar19 = FUN_0062e794(uVar19,uVar16,0);
            uVar19 = FUN_0062ea5c(uVar19,uVar16,0);
            uVar19 = FUN_0062e534(uVar19,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2fd,&local_88);
            uVar19 = FUN_0062ea5c(uVar19,uVar15,0);
            uVar19 = FUN_0062ea5c(uVar19,uVar16,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2fd,&local_80);
            uVar19 = FUN_0062ea5c(uVar19,uVar15,0);
            uVar19 = FUN_0062ea5c(uVar19,uVar18,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x403,&local_78);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_80 & 0xffffffff);
            uVar19 = FUN_00603298(uVar19,(ulong)local_88 & 0xffffffff,0x73);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2d0,&local_68);
            uVar19 = FUN_0062e534(uVar19,0x7fffffff);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2d0,&local_70);
            uVar19 = FUN_0062e534(uVar19,0xffffffff);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2d0,&local_38);
            uVar19 = FUN_0062e534(uVar19,0x80000000);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2d0,&local_50);
            uVar19 = FUN_0062e534(uVar19,0);
            FUN_00631698(uVar19,0);
            puVar34 = local_68;
            puVar33 = local_70;
            uVar17 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
            FUN_00645098(puVar20,uVar17,(ulong)puVar33 & 0xffffffff,(ulong)puVar34 & 0xffffffff,
                         uVar32);
            puVar3 = local_38;
            puVar33 = local_50;
            uVar16 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
            FUN_00645098(puVar20,uVar16,(ulong)puVar33 & 0xffffffff,(ulong)puVar3 & 0xffffffff,
                         uVar32);
            uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
            goto LAB_00657ba0;
          }
          if (uVar9 < 0xf4) {
            uVar32 = param_2[5];
            lVar35 = uVar32 + 0x20;
            uVar19 = FUN_006315c8(puVar20,0x3ce,&local_154);
            uVar19 = FUN_00602700(uVar19,lVar35,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,799,&local_150);
            uVar19 = FUN_00602700(uVar19,lVar35,0);
            FUN_00632e24(uVar19,0x99,0x72);
            uVar19 = FUN_00631560(puVar20,0x228,uVar32);
            uVar19 = FUN_00602700(uVar19,lVar35,0);
            uVar14 = local_154;
            goto LAB_00650e70;
          }
          uVar30 = param_2[5];
          uVar16 = *(undefined4 *)(uVar30 + 0x24);
          uVar18 = *(undefined4 *)(uVar30 + 0x44);
          uVar14 = *(undefined4 *)(uVar30 + 4);
          uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          FUN_0063128c(puVar20,0x678);
          local_30 = 0;
          local_38 = (ushort *)CONCAT44(uVar15,0x1000000);
          local_28 = (char *)0x0;
          local_20 = 0;
          FUN_00a5f49c(puVar20[1],*puVar20,&local_38);
          uVar19 = FUN_0062e794(puVar20,uVar16,0);
          uVar19 = FUN_0062ea5c(uVar19,uVar16,0);
          uVar19 = FUN_0062e794(uVar19,uVar18,0);
          uVar19 = FUN_0062ea5c(uVar19,uVar18,0);
          uVar19 = FUN_0062e534(uVar19,0);
          FUN_00631698(uVar19,0);
          uVar30 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          uVar30 = uVar30 & 0xffffffff;
          uVar19 = FUN_006315c8(puVar20,0x359,&local_38);
          uVar19 = FUN_0062e794(uVar19,uVar16,0);
          uVar19 = FUN_0062e794(uVar19,uVar15,0);
          FUN_00632e24(uVar19,0x54,0);
          FUN_0063128c(puVar20,0x24e);
          FUN_0062bd74(puVar20,uVar30);
          uVar19 = FUN_0062ea5c(puVar20,uVar16,0);
          uVar19 = FUN_0062ea5c(uVar19,uVar15,0);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2d0,&local_38);
          uVar19 = FUN_0062e534(uVar19,0xffffffffffffffff);
          FUN_00631698(uVar19,0);
          uVar18 = FUN_00648358(puVar20,(ulong)local_38 & 0xffffffff,(ulong)local_38 & 0xffffffff,
                                uVar32);
          uVar19 = 0;
LAB_0064f764:
          FUN_00645338(puVar20,uVar32,uVar14,uVar30,uVar15,uVar18,uVar19,0);
        }
      }
      else if (uVar9 == 0xf9) {
LAB_00654a54:
        uVar30 = param_2[5];
        uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
        local_154 = uVar14;
        FUN_0063128c(puVar20,0x5df);
        FUN_0062bd74(puVar20,uVar14);
        uVar19 = FUN_0062e794(puVar20,*(undefined4 *)(uVar30 + 0x24),0);
        uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
        uVar19 = FUN_0062e534(uVar19,0x800000);
        uVar19 = FUN_0062e534(uVar19,0);
        FUN_00631698(uVar19,0);
        uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
        uVar14 = 0x5df;
        if (uVar9 != 0x100) {
          uVar14 = 0x694;
        }
        local_14c = uVar15;
        FUN_0063128c(puVar20,uVar14);
        FUN_0062bd74(puVar20,uVar15);
        uVar19 = FUN_0062ea5c(puVar20,*(undefined4 *)(uVar30 + 0x24),0);
        uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
        uVar19 = FUN_0062e794(uVar19,local_154,0);
        uVar19 = FUN_0062e534(uVar19,0);
        FUN_00631698(uVar19,0);
        local_d8 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
        FUN_00632a08(puVar20,local_d8,local_14c);
        if (uVar9 == 0x100) {
          uVar19 = FUN_006315c8(puVar20,0x239,&local_d4);
          uVar19 = FUN_0062ea5c(uVar19,local_154,0);
          uVar19 = FUN_0062efb8(uVar19,local_d8);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x239,&local_d0);
          uVar19 = FUN_0062ea5c(uVar19,local_14c,0);
          uVar19 = FUN_0062efb8(uVar19,local_d8);
          FUN_00631698(uVar19,0);
          uVar10 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          local_cc = uVar10;
          FUN_0063128c(puVar20,9);
          FUN_0062bd74(puVar20,uVar10);
          FUN_00631698(puVar20,0);
          uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          local_c8 = uVar14;
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar14);
          uVar19 = FUN_0062efb8(puVar20,local_cc);
          uVar19 = FUN_0062efb8(uVar19,local_d4);
          uVar19 = FUN_0062e534(uVar19,1);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_00631560(puVar20,8,uVar30);
          uVar19 = FUN_0062efb8(uVar19,local_c8);
          uVar30 = (ulong)local_d0;
          goto LAB_00651ac8;
        }
        uVar19 = FUN_006315c8(puVar20,0x1a8,&local_13c);
        uVar19 = FUN_0062e534(uVar19,0);
        uVar19 = FUN_0062ea5c(uVar19,local_14c,0);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_00631560(puVar20,0x2de,uVar30);
        uVar19 = FUN_0062e794(uVar19,local_14c,0);
        uVar19 = FUN_0062efb8(uVar19,local_d8);
        uVar19 = FUN_0062e534(uVar19,0x80000000);
        uVar19 = FUN_0062efb8(uVar19,local_13c);
        FUN_00631698(uVar19,0x6d);
      }
      else {
        if (0xf9 < uVar9) {
          if (uVar9 == 0xfb) goto LAB_006565fc;
          if (0xfa < uVar9) {
            if (uVar9 == 0xfc) goto LAB_006581e8;
            if (uVar9 != 0xfd) goto LAB_0064f170;
            goto LAB_006505f0;
          }
          uVar14 = *(undefined4 *)(param_2[5] + 0x24);
          uVar15 = *(undefined4 *)(param_2[5] + 4);
          uVar16 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          FUN_0063128c(puVar20,0x730);
          FUN_0062bd74(puVar20,uVar16);
          uVar19 = FUN_0062efb8(puVar20,uVar14);
          uVar19 = FUN_0062e534(uVar19,0);
          uVar19 = FUN_0062e534(uVar19,1);
          uVar19 = FUN_0062efb8(uVar19,uVar14);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x252,&local_50);
          uVar19 = FUN_0062e794(uVar19,uVar16,0x57);
          uVar19 = FUN_0062e794(uVar19,uVar16,0x5b);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2d6,&local_70);
          uVar19 = FUN_0062ea5c(uVar19,uVar16,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x356,&local_68);
          uVar19 = FUN_0062e534(uVar19,0);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x323,&local_38);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_50 & 0xffffffff);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,0x180);
          FUN_0062bd74(puVar20,uVar15);
          uVar19 = FUN_0062efb8(puVar20,(ulong)local_50 & 0xffffffff);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
          uVar19 = FUN_0062e534(uVar19,0x80000000);
          uVar32 = (ulong)local_68 & 0xffffffff;
          goto LAB_0064f5d0;
        }
        if (uVar9 == 0xf7) {
          uVar30 = param_2[5];
          uVar14 = *(undefined4 *)(uVar30 + 4);
          uVar15 = *(undefined4 *)(uVar30 + 0x24);
          uVar16 = *(undefined4 *)(uVar30 + 0x44);
          uVar18 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          FUN_00645260(puVar20,uVar32,uVar18,uVar15,uVar16);
          uVar19 = FUN_006315c8(puVar20,0x2fd,&local_88);
          uVar19 = FUN_0062ea5c(uVar19,uVar15,0);
          uVar19 = FUN_0062ea5c(uVar19,uVar16,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2fd,&local_80);
          uVar19 = FUN_0062ea5c(uVar19,uVar15,0);
          uVar19 = FUN_0062ea5c(uVar19,uVar18,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x403,&local_78);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_80 & 0xffffffff);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_88 & 0xffffffff);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2d0,&local_68);
          uVar19 = FUN_0062e534(uVar19,0x7fffffff);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2d0,&local_70);
          uVar19 = FUN_0062e534(uVar19,0xffffffff);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2d0,&local_38);
          uVar19 = FUN_0062e534(uVar19,0x80000000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2d0,&local_50);
          uVar19 = FUN_0062e534(uVar19,0);
          FUN_00631698(uVar19,0);
          puVar34 = local_68;
          puVar33 = local_70;
          uVar17 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          FUN_00645098(puVar20,uVar17,(ulong)puVar33 & 0xffffffff,(ulong)puVar34 & 0xffffffff,uVar32
                      );
          puVar3 = local_38;
          puVar33 = local_50;
          uVar16 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          FUN_00645098(puVar20,uVar16,(ulong)puVar33 & 0xffffffff,(ulong)puVar3 & 0xffffffff,uVar32)
          ;
          uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
LAB_00657ba0:
          FUN_00645338(puVar20,uVar32,uVar15,uVar18,uVar17,uVar16,0x72,3);
          uVar30 = (ulong)local_78 & 0xffffffff;
          uVar19 = 0x72;
          goto LAB_0064f764;
        }
        if (0xf7 < uVar9) {
          uVar30 = param_2[5];
          uVar16 = *(undefined4 *)(uVar30 + 0x24);
          uVar18 = *(undefined4 *)(uVar30 + 0x44);
          uVar14 = *(undefined4 *)(uVar30 + 4);
          uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          FUN_00645260(puVar20,uVar32,uVar15,uVar16,uVar18);
          uVar30 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          uVar30 = uVar30 & 0xffffffff;
          uVar19 = FUN_006315c8(puVar20,0x359,&local_38);
          uVar19 = FUN_0062e794(uVar19,uVar15,0);
          uVar19 = FUN_0062e794(uVar19,uVar16,0);
          FUN_00632e24(uVar19,0x54,0);
          FUN_0063128c(puVar20,0x24e);
          FUN_0062bd74(puVar20,uVar30);
          uVar19 = FUN_0062ea5c(puVar20,uVar15,0);
          uVar19 = FUN_0062ea5c(uVar19,uVar16,0);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2d0,&local_38);
          uVar19 = FUN_0062e534(uVar19,0);
          FUN_00631698(uVar19,0);
          uVar18 = FUN_00648358(puVar20,(ulong)local_38 & 0xffffffff,(ulong)local_38 & 0xffffffff,
                                uVar32);
          uVar19 = 0;
          goto LAB_0064f764;
        }
        uVar30 = param_2[5];
        if (*(char *)((long)plVar29 + 0xcf) == '\0') {
          uVar19 = FUN_00631560(puVar20,0x3af,uVar30);
          uVar19 = FUN_00602700(uVar19,uVar30 + 0x20,0);
          uVar19 = FUN_00602700(uVar19,uVar30 + 0x60,0);
          FUN_00631698(uVar19,0);
        }
        else {
          FUN_00631908(puVar20,uVar32,*(undefined4 *)(uVar30 + 4),*(undefined4 *)(uVar30 + 0x24),
                       *(undefined4 *)(uVar30 + 100));
        }
      }
      goto LAB_00650218;
    }
    if (uVar9 < 0x113) {
      if (0x110 < uVar9) {
        uVar30 = param_2[5];
        uVar14 = 0x471;
        if (uVar9 != 0x111) {
          uVar14 = 0x45e;
        }
        local_144 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
        uVar19 = FUN_006315c8(puVar20,0x3fa,&local_158);
        uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
        uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 100),0);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x3fa,&local_154);
        uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
        uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 100),0);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x2fd,&local_150);
        uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
        uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 100),0);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x2fd,&local_14c);
        uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
        uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 100),0);
        FUN_00631698(uVar19,0);
        uVar15 = local_144;
        FUN_0063128c(puVar20,uVar14);
        FUN_0062bd74(puVar20,uVar15);
        uVar19 = FUN_0062efb8(puVar20,local_150);
        uVar19 = FUN_0062efb8(uVar19,local_14c);
        uVar19 = FUN_0062e534(uVar19,1);
        FUN_00631698(uVar19,0);
        local_140 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
        local_13c = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
        local_138 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
        uVar10 = local_140;
        FUN_0063128c(puVar20,9);
        FUN_0062bd74(puVar20,uVar10);
        FUN_00631698(puVar20,0);
        uVar10 = local_13c;
        FUN_0063128c(puVar20,8);
        FUN_0062bd74(puVar20,uVar10);
        uVar19 = FUN_0062efb8(puVar20,local_140);
        uVar19 = FUN_0062efb8(uVar19,local_158);
        uVar19 = FUN_0062e534(uVar19,1);
        FUN_00631698(uVar19,0);
        uVar14 = local_138;
        FUN_0063128c(puVar20,8);
        FUN_0062bd74(puVar20,uVar14);
        uVar19 = FUN_0062efb8(puVar20,local_13c);
        uVar19 = FUN_0062efb8(uVar19,local_154);
        uVar19 = FUN_0062e534(uVar19,3);
        FUN_00631698(uVar19,0);
        FUN_00645260(puVar20,uVar32,*(undefined4 *)(uVar30 + 4),local_138,local_144);
        FUN_00a5a078(param_2);
        goto LAB_0064f170;
      }
      if (0x107 < uVar9) {
        if (uVar9 == 0x10b) {
LAB_00654e70:
          uVar30 = param_2[5];
          uVar19 = FUN_006315c8(puVar20,0x378,&local_154);
          uVar19 = FUN_00602700(uVar19,uVar30 + 0x20,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x378,&local_150);
          uVar19 = FUN_00602700(uVar19,uVar30 + 0x60,0);
          FUN_00631698(uVar19,0);
          local_13c = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          FUN_00645c04(puVar20,local_150,local_13c,*(undefined1 *)((long)plVar29 + 0xdd));
          uVar19 = FUN_006315c8(puVar20,0x253,&local_138);
          uVar19 = FUN_0062efb8(uVar19,local_13c);
          uVar19 = FUN_0062e534(uVar19,1);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x239,&local_134);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar19 = FUN_0062efb8(uVar19,local_138);
          FUN_00631698(uVar19,0x8c);
          if (uVar10 == 0xaa) {
LAB_006599a4:
            uVar19 = 0x207;
            goto LAB_006599ac;
          }
          uVar19 = 0x207;
LAB_006501e0:
          uVar19 = FUN_006315c8(puVar20,uVar19,&local_130);
          uVar19 = FUN_0062efb8(uVar19,local_134);
          FUN_00631698(uVar19,0x8c);
          FUN_006317a0(puVar20,0x2f9,*(undefined4 *)(uVar30 + 4),local_130,
                       *(undefined4 *)(uVar30 + 100),*(undefined4 *)(uVar30 + 0x24),plVar29);
        }
        else if (uVar9 < 0x10c) {
          if (uVar9 == 0x109) goto LAB_0065723c;
          if (uVar9 < 0x10a) {
LAB_00654688:
            uVar30 = param_2[5];
            uVar19 = FUN_006315c8(puVar20,0x1ba,&local_154);
            uVar19 = FUN_00602700(uVar19,uVar30 + 0x20,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x1ba,&local_150);
            uVar19 = FUN_00602700(uVar19,uVar30 + 0x60,0);
            FUN_00631698(uVar19,0);
            local_13c = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
            FUN_00645c04(puVar20,local_150,local_13c,*(undefined1 *)((long)plVar29 + 0xdd));
            uVar19 = FUN_006315c8(puVar20,0x253,&local_138);
            uVar19 = FUN_0062efb8(uVar19,local_13c);
            uVar19 = FUN_0062e534(uVar19,1);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x239,&local_134);
            uVar19 = FUN_0062efb8(uVar19,local_154);
            uVar19 = FUN_0062efb8(uVar19,local_138);
            FUN_00631698(uVar19,0x8c);
            if (uVar10 != 0xa7) {
              uVar19 = 0x207;
              goto LAB_00651bd8;
            }
            goto LAB_006599a4;
          }
LAB_00651714:
          uVar30 = param_2[5];
          if (*(char *)((long)plVar29 + 0xd9) == '\0') {
            uVar14 = *(undefined4 *)(uVar30 + 0x24);
            uVar15 = *(undefined4 *)(uVar30 + 100);
            uVar16 = *(undefined4 *)(uVar30 + 4);
            uVar18 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
            uVar17 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
            FUN_00631e8c(puVar20,uVar32,uVar18,uVar14);
            FUN_00631e8c(puVar20,uVar32,uVar17,uVar15);
            if (uVar10 == 0x10a) {
              uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
              local_70 = (ulong *)CONCAT44(local_70._4_4_,uVar15);
              FUN_0063128c(puVar20,0xf);
              FUN_0062bd74(puVar20,uVar15);
              uVar19 = FUN_0062ea5c(puVar20,uVar14,0);
              FUN_00631698(uVar19,0);
            }
            else {
              uVar13 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
              FUN_0063128c(puVar20,0xf);
              FUN_0062bd74(puVar20,uVar13);
              uVar19 = FUN_0062ea5c(puVar20,uVar14,0);
              FUN_00631698(uVar19,0);
              uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
              FUN_0063128c(puVar20,0xf);
              FUN_0062bd74(puVar20,uVar14);
              uVar19 = FUN_0062ea5c(puVar20,uVar15,0);
              FUN_00631698(uVar19,0);
              uVar19 = FUN_006315c8(puVar20,0x2fd,&local_70);
              uVar19 = FUN_0062efb8(uVar19,uVar13);
              uVar19 = FUN_0062efb8(uVar19,uVar14);
              FUN_00631698(uVar19,0);
            }
            uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
            param_3 = (long *)FUN_0064689c(plVar29,puVar20,uVar32,param_3,param_2,uVar18,uVar17,
                                           uVar14,uVar10 == 0x10a);
            uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
            uVar18 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
            uVar17 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
            uVar19 = FUN_006315c8(puVar20,0x1a8,&local_68);
            uVar19 = FUN_0062e534(uVar19,0);
            uVar19 = FUN_0062e794(uVar19,uVar14,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x327,&local_38);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_68 & 0xffffffff);
            uVar19 = FUN_0062e534(uVar19,0);
            FUN_00631698(uVar19,0x54);
            uVar19 = FUN_006315c8(puVar20,0x14a,&local_50);
            uVar19 = FUN_0062e534(uVar19,0);
            uVar19 = FUN_0062ea5c(uVar19,uVar14,0);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
            FUN_00631698(uVar19,0);
            FUN_00645098(puVar20,uVar17,(ulong)local_68 & 0xffffffff,(ulong)local_50 & 0xffffffff,
                         uVar32);
            FUN_0063128c(puVar20,9);
            FUN_0062bd74(puVar20,uVar15);
            FUN_00631698(puVar20,0);
            uVar19 = FUN_006315c8(puVar20,0x2ff,&local_38);
            uVar19 = FUN_0062e794(uVar19,uVar17,0);
            uVar19 = FUN_0062e794(uVar19,uVar14,0);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
            FUN_00631698(uVar19,0x72);
            FUN_0063128c(puVar20,8);
            FUN_0062bd74(puVar20,uVar18);
            uVar19 = FUN_0062efb8(puVar20,uVar15);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
            uVar19 = FUN_0062e534(uVar19,1);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2ff,&local_50);
            uVar19 = FUN_0062ea5c(uVar19,uVar17,0);
            uVar19 = FUN_0062ea5c(uVar19,uVar14,0);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
            FUN_00631698(uVar19,0x72);
            FUN_0063128c(puVar20,8);
            FUN_0062bd74(puVar20,uVar16);
            uVar19 = FUN_0062efb8(puVar20,uVar18);
            uVar30 = (ulong)local_50 & 0xffffffff;
            goto LAB_00651ac8;
          }
          puVar34 = puVar33 + 0x28;
          plVar37 = (long *)param_3[1];
          plVar21 = (long *)FUN_00a51e34(puVar33,param_3[5]);
          plVar22 = (long *)FUN_00a51e34(puVar33,param_3[5]);
          plVar38 = (long *)FUN_00a51e34(puVar33,param_3[5]);
          FUN_00a26f50(puVar34,plVar21);
          lVar35 = *plVar37;
          *plVar21 = lVar35;
          plVar21[1] = (long)plVar37;
          *(long **)(lVar35 + 8) = plVar21;
          *plVar37 = (long)plVar21;
          FUN_00a26f50(puVar34,plVar22);
          lVar35 = *plVar37;
          *plVar22 = lVar35;
          plVar22[1] = (long)plVar37;
          *(long **)(lVar35 + 8) = plVar22;
          *plVar37 = (long)plVar22;
          FUN_00a26f50(puVar34,plVar38);
          lVar35 = *plVar37;
          *plVar38 = lVar35;
          plVar38[1] = (long)plVar37;
          *(long **)(lVar35 + 8) = plVar38;
          *plVar37 = (long)plVar38;
          lVar35 = plVar38[4];
          local_70 = param_2;
          FUN_0062bcf8();
          if ((ulong *)(param_3 + 3) != local_70) {
            FUN_006483c0(plVar38 + 2,lVar35,param_3 + 2);
          }
          FUN_00a27740(plVar38,param_3);
          lVar35 = uVar30 + 0x60;
          lVar27 = uVar30 + 0x20;
          uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          uVar16 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          uVar18 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          uVar17 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          uVar19 = FUN_006315c8(puVar20,0x3a7,&local_154);
          uVar19 = FUN_00602700(uVar19,lVar27,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x3a7,&local_150);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x314,&local_14c);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,0xf);
          FUN_0062bd74(puVar20,uVar14);
          uVar19 = FUN_0062e794(puVar20,local_14c,0);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,0xf);
          FUN_0062bd74(puVar20,uVar15);
          uVar19 = FUN_0062ea5c(puVar20,local_14c,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x154,&local_148);
          uVar19 = FUN_0062efb8(uVar19,uVar14);
          uVar19 = FUN_0062efb8(uVar19,uVar15);
          FUN_00631698(uVar19,0);
          local_134 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          FUN_006458b0(puVar20,local_148,local_134);
          FUN_0063128c(puVar20,9);
          FUN_0062bd74(puVar20,uVar18);
          FUN_00631698(puVar20,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar17);
          uVar19 = FUN_0062efb8(puVar20,uVar18);
          uVar19 = FUN_0062efb8(uVar19,local_134);
          uVar19 = FUN_0062e534(uVar19,1);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2d9,&local_38);
          uVar19 = FUN_0062efb8(uVar19,uVar17);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x3ca,&local_130);
          uVar19 = FUN_0062efb8(uVar19,local_14c);
          FUN_0062ed24(uVar19,(ulong)local_38 & 0xffffffff);
          uVar19 = FUN_00630d7c(0x3ff0000000000000);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x3b8,&local_12c);
          uVar19 = FUN_0062efb8(uVar19,local_150);
          FUN_00631698(uVar19,0x72);
          uVar19 = FUN_006315c8(puVar20,0x3d5,&local_128);
          uVar19 = FUN_0062efb8(uVar19,local_130);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
          uVar19 = FUN_0062efb8(uVar19,local_12c);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1b6,&local_124);
          uVar19 = FUN_0062efb8(uVar19,local_128);
          uVar19 = FUN_0062e534(uVar19,0x80);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x174,&local_120);
          uVar19 = FUN_00603298(uVar19,local_154,5);
          uVar19 = FUN_0062e534(uVar19,0x42b8000000000000);
          FUN_00631698(uVar19,0x6a);
          FUN_0063128c(puVar20,0xf);
          FUN_0062bd74(puVar20,uVar16);
          uVar19 = FUN_0062e794(puVar20,local_120,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_0063128c(puVar20,0x345);
          uVar19 = FUN_0062efb8(uVar19,uVar16);
          FUN_0062bd34(uVar19,plVar22);
          uVar19 = FUN_00631698(uVar19,0);
          FUN_00631698(uVar19,9);
          uVar19 = FUN_0063128c(puVar20,0x3db);
          FUN_0062bd34(uVar19,plVar21);
          uVar19 = FUN_00631698(uVar19,0);
          FUN_00631698(uVar19,0);
          FUN_00a270f0(param_3,plVar21,0xffffffff);
          FUN_00a270f0(param_3,plVar22,0xffffffff);
          *(long **)(puVar20[0xd] + 0x10) = plVar21;
          plVar37 = (long *)plVar21[4];
          if (plVar37 == plVar21 + 3) {
            plVar37 = (long *)0x0;
          }
          *(long **)(puVar20[0xd] + 0x18) = plVar37;
          uVar19 = FUN_006315c8(puVar20,0x220,&local_11c);
          uVar19 = FUN_00602700(uVar19,lVar27,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x220,&local_118);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x3ca,&local_114);
          uVar19 = FUN_00603298(uVar19,local_154,5);
          FUN_00603298(uVar19,local_124,5);
          uVar19 = FUN_00630d7c(0xc128000000000000);
          FUN_00631698(uVar19,0x41);
          uVar19 = FUN_006315c8(puVar20,0x280,&local_110);
          uVar19 = FUN_0062efb8(uVar19,local_114);
          FUN_00631698(uVar19,0x8c);
          local_10c = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          FUN_006317a0(puVar20,0x1aa,local_10c,local_110,local_118,local_11c,plVar29);
          uVar19 = FUN_006315c8(puVar20,0x3fd,&local_108);
          uVar19 = FUN_0062efb8(uVar19,local_10c);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x3ca,&local_104);
          uVar19 = FUN_0062efb8(uVar19,local_108);
          FUN_00603298(uVar19,local_124,5);
          uVar19 = FUN_00630d7c(0xbfe0000000000000);
          FUN_00631698(uVar19,0x41);
          uVar19 = FUN_006315c8(puVar20,0x280,&local_100);
          uVar19 = FUN_0062efb8(uVar19,local_104);
          FUN_00631698(uVar19,0x8c);
          local_fc = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          FUN_006317a0(puVar20,0x1aa,local_fc,local_100,local_118,local_10c,plVar29);
          uVar19 = FUN_006315c8(puVar20,0x222,&local_f8);
          uVar19 = FUN_0062efb8(uVar19,local_fc);
          uVar19 = FUN_0062efb8(uVar19,local_118);
          FUN_00631698(uVar19,0x53);
          uVar19 = FUN_006315c8(puVar20,0x1b6,&local_f4);
          uVar19 = FUN_0062efb8(uVar19,local_100);
          uVar19 = FUN_0062efb8(uVar19,local_f8);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1b6,&local_f0);
          uVar19 = FUN_0062efb8(uVar19,local_f4);
          uVar19 = FUN_0062efb8(uVar19,local_110);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x394,&local_ec);
          uVar19 = FUN_00602700(uVar19,lVar27,0);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x245,&local_e8);
          uVar19 = FUN_0062e534(uVar19,0);
          uVar19 = FUN_0062efb8(uVar19,local_f0);
          FUN_00631698(uVar19,0);
          if (uVar10 == 0xa9) {
            uVar19 = FUN_006315c8(puVar20,0x343,&local_50);
            uVar19 = FUN_0062efb8(uVar19,local_ec);
            uVar19 = FUN_0062e534(uVar19,0x7fffffffffffffff);
            uVar19 = FUN_0062efb8(uVar19,local_e8);
            uVar19 = FUN_0062efb8(uVar19,local_f0);
            FUN_00631698(uVar19,0x54);
          }
          else {
            uVar19 = FUN_006315c8(puVar20,0x343,&local_e0);
            uVar19 = FUN_0062efb8(uVar19,local_ec);
            uVar19 = FUN_0062e534(uVar19,0x7fffffffffffffff);
            uVar19 = FUN_0062efb8(uVar19,local_e8);
            uVar19 = FUN_0062efb8(uVar19,local_f0);
            FUN_00631698(uVar19,0x54);
            uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
            local_50 = (ulong *)CONCAT44(local_50._4_4_,uVar14);
            FUN_006317a0(puVar20,0x1aa,uVar14,local_e0,*(undefined4 *)(uVar30 + 100),
                         *(undefined4 *)(uVar30 + 0x24),plVar29);
          }
          uVar19 = FUN_0063128c(puVar20,0x3db);
          FUN_0062bd34(uVar19,plVar38);
          uVar19 = FUN_00631698(uVar19,0);
          FUN_00631698(uVar19,0);
          FUN_00a270f0(plVar21,plVar38,0xffffffff);
          *(long **)(puVar20[0xd] + 0x10) = plVar22;
          plVar37 = (long *)plVar22[4];
          if (plVar37 == plVar22 + 3) {
            plVar37 = (long *)0x0;
          }
          *(long **)(puVar20[0xd] + 0x18) = plVar37;
          uVar19 = FUN_006315c8(puVar20,0x149,&local_e4);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar19 = FUN_0062efb8(uVar19,local_124);
          FUN_00631698(uVar19,0x8c);
          if (uVar10 == 0xa9) {
            uVar19 = FUN_006315c8(puVar20,0x269,&local_68);
            uVar19 = FUN_0062efb8(uVar19,local_e4);
            FUN_00631698(uVar19,0x8c);
          }
          else {
            uVar19 = FUN_006315c8(puVar20,0x269,&local_dc);
            uVar19 = FUN_0062efb8(uVar19,local_e4);
            FUN_00631698(uVar19,0x8c);
            uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
            local_68 = (ulong *)CONCAT44(local_68._4_4_,uVar14);
            FUN_006317a0(puVar20,0x1aa,uVar14,local_dc,*(undefined4 *)(uVar30 + 100),
                         *(undefined4 *)(uVar30 + 0x24),plVar29);
          }
          uVar19 = FUN_0063128c(puVar20,0x3db);
          FUN_0062bd34(uVar19,plVar38);
          uVar19 = FUN_00631698(uVar19,0);
          FUN_00631698(uVar19,0);
          FUN_00a270f0(plVar22,plVar38,0xffffffff);
          *(long **)(puVar20[0xd] + 0x10) = plVar38;
          plVar29 = (long *)plVar38[4];
          if (plVar29 == plVar38 + 3) {
            plVar29 = (long *)0x0;
          }
          *(long **)(puVar20[0xd] + 0x18) = plVar29;
          FUN_00631000(puVar20,*(undefined4 *)(uVar30 + 4),(ulong)local_50 & 0xffffffff,plVar21,
                       (ulong)local_68 & 0xffffffff,plVar22);
          param_3 = plVar38;
        }
        else {
          if (uVar9 == 0x10d) goto LAB_006536a4;
          if (uVar9 < 0x10d) {
LAB_00651aec:
            uVar30 = param_2[5];
            uVar19 = FUN_006315c8(puVar20,0x2a2,&local_154);
            uVar19 = FUN_00602700(uVar19,uVar30 + 0x20,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x2a2,&local_150);
            uVar19 = FUN_00602700(uVar19,uVar30 + 0x60,0);
            FUN_00631698(uVar19,0);
            local_13c = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
            FUN_00645c04(puVar20,local_150,local_13c,*(undefined1 *)((long)plVar29 + 0xdd));
            uVar19 = FUN_006315c8(puVar20,0x253,&local_138);
            uVar19 = FUN_0062efb8(uVar19,local_13c);
            uVar19 = FUN_0062e534(uVar19,1);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x239,&local_134);
            uVar19 = FUN_0062efb8(uVar19,local_154);
            uVar19 = FUN_0062efb8(uVar19,local_138);
            FUN_00631698(uVar19,0x8c);
            if (uVar10 != 0xab) {
              uVar19 = 0x1a7;
LAB_00651bd8:
              uVar19 = FUN_006315c8(puVar20,uVar19,&local_130);
              uVar19 = FUN_0062efb8(uVar19,local_134);
              FUN_00631698(uVar19,0x8c);
              FUN_006317a0(puVar20,0x1e0,*(undefined4 *)(uVar30 + 4),local_130,
                           *(undefined4 *)(uVar30 + 100),*(undefined4 *)(uVar30 + 0x24),plVar29);
              goto LAB_00650218;
            }
          }
          else {
            if (uVar9 == 0x10e) goto LAB_00655020;
            if (uVar9 != 0x10f) goto LAB_0064f170;
LAB_006500f4:
            uVar30 = param_2[5];
            uVar19 = FUN_006315c8(puVar20,0x27f,&local_154);
            uVar19 = FUN_00602700(uVar19,uVar30 + 0x20,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x27f,&local_150);
            uVar19 = FUN_00602700(uVar19,uVar30 + 0x60,0);
            FUN_00631698(uVar19,0);
            local_13c = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
            FUN_00645c04(puVar20,local_150,local_13c,*(undefined1 *)((long)plVar29 + 0xdd));
            uVar19 = FUN_006315c8(puVar20,0x253,&local_138);
            uVar19 = FUN_0062efb8(uVar19,local_13c);
            uVar19 = FUN_0062e534(uVar19,1);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x239,&local_134);
            uVar19 = FUN_0062efb8(uVar19,local_154);
            uVar19 = FUN_0062efb8(uVar19,local_138);
            FUN_00631698(uVar19,0x8c);
            if (uVar9 != 0xae) {
              uVar19 = 0x1a7;
              goto LAB_006501e0;
            }
          }
          uVar19 = 0x1a7;
LAB_006599ac:
          uVar19 = FUN_00631560(puVar20,uVar19,uVar30);
          uVar19 = FUN_0062efb8(uVar19,local_134);
          FUN_00631698(uVar19,0x8c);
        }
        goto LAB_00650218;
      }
      if (0x105 < uVar9) {
        uVar32 = param_2[5];
        lVar35 = uVar32 + 0x20;
        uVar19 = FUN_006315c8(puVar20,0x3ac,&local_70);
        lVar27 = uVar32 + 0x60;
        uVar19 = FUN_00602700(uVar19,lVar35,0);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x34c,&local_154);
        uVar19 = FUN_00602700(uVar19,lVar35,5);
        FUN_00631698(uVar19,0x68);
        uVar19 = FUN_006315c8(puVar20,0x1d6,&local_150);
        uVar19 = FUN_00602700(uVar19,lVar35,5);
        FUN_00631698(uVar19,0x83);
        uVar19 = FUN_006315c8(puVar20,0x1e8,&local_14c);
        uVar19 = FUN_0062efb8(uVar19,local_154);
        uVar19 = FUN_0062efb8(uVar19,local_150);
        uVar19 = FUN_0062e534(uVar19,0xbf800000);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x1d6,&local_148);
        uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
        FUN_00632e24(uVar19,0x39,0x5d);
        uVar19 = FUN_006315c8(puVar20,0x1e8,&local_144);
        uVar19 = FUN_0062efb8(uVar19,local_14c);
        uVar19 = FUN_0062e534(uVar19,0x3e4ccccd);
        uVar19 = FUN_0062e534(uVar19,0xbe800000);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x302,&local_140);
        uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
        FUN_00631698(uVar19,0x68);
        uVar19 = FUN_006315c8(puVar20,0x1e8,&local_13c);
        uVar19 = FUN_0062efb8(uVar19,local_14c);
        uVar19 = FUN_0062efb8(uVar19,local_144);
        uVar19 = FUN_0062e534(uVar19,0x3eaaaaab);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x151,&local_138);
        uVar19 = FUN_0062efb8(uVar19,local_140);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x1e8,&local_134);
        uVar19 = FUN_0062efb8(uVar19,local_14c);
        uVar19 = FUN_0062efb8(uVar19,local_13c);
        uVar19 = FUN_0062e534(uVar19,0xbf000000);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x37a,&local_130);
        uVar19 = FUN_0062efb8(uVar19,local_138);
        uVar19 = FUN_0062efb8(uVar19,local_148);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x1e8,&local_12c);
        uVar19 = FUN_0062efb8(uVar19,local_14c);
        uVar19 = FUN_0062e534(uVar19,0x3fb8aa3b);
        uVar19 = FUN_0062efb8(uVar19,local_130);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x37a,&local_128);
        uVar19 = FUN_0062efb8(uVar19,local_12c);
        uVar19 = FUN_0062ed24(uVar19,local_130);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x1e8,&local_124);
        uVar19 = FUN_0062efb8(uVar19,local_128);
        uVar19 = FUN_0062efb8(uVar19,local_134);
        uVar19 = FUN_0062e534(uVar19,0x32a57060);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x1d6,&local_120);
        uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
        FUN_00632e24(uVar19,0x39,0x69);
        uVar19 = FUN_006315c8(puVar20,0x1e8,&local_11c);
        uVar19 = FUN_0062efb8(uVar19,local_14c);
        uVar19 = FUN_0062e534(uVar19,0x3fb8aa3b);
        uVar19 = FUN_0062ed24(uVar19,local_128);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x37a,&local_118);
        uVar19 = FUN_0062efb8(uVar19,local_11c);
        uVar19 = FUN_0062efb8(uVar19,local_120);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x1e8,&local_114);
        uVar19 = FUN_0062efb8(uVar19,local_14c);
        uVar19 = FUN_0062efb8(uVar19,local_124);
        uVar19 = FUN_0062efb8(uVar19,local_118);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x1e8,&local_110);
        uVar19 = FUN_0062efb8(uVar19,local_12c);
        uVar19 = FUN_00602700(uVar19,lVar27,0);
        uVar19 = FUN_0062e534(uVar19,0x4b400000);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x37a,&local_10c);
        uVar19 = FUN_0062efb8(uVar19,local_110);
        uVar19 = FUN_0062e534(uVar19,0xcb400000);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x1e8,&local_108);
        uVar19 = FUN_0062efb8(uVar19,local_12c);
        uVar19 = FUN_00602700(uVar19,lVar27,0);
        uVar19 = FUN_0062ed24(uVar19,local_10c);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x207,&local_104);
        uVar19 = FUN_0062efb8(uVar19,local_10c);
        FUN_00631698(uVar19,0x8c);
        uVar19 = FUN_006315c8(puVar20,0x1e8,&local_100);
        uVar19 = FUN_0062efb8(uVar19,local_114);
        uVar19 = FUN_00602700(uVar19,lVar27,0);
        uVar19 = FUN_0062efb8(uVar19,local_108);
        FUN_00631698(uVar19,0);
        if (uVar9 == 0x107) {
          uVar19 = FUN_006315c8(puVar20,0x358,&local_fc);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          uVar19 = FUN_00602700(uVar19,lVar27,0);
          FUN_00631698(uVar19,0x81);
        }
        else {
          uVar19 = FUN_006315c8(puVar20,0x358,&local_fc);
          uVar19 = FUN_00602700(uVar19,lVar35,0);
          uVar19 = FUN_00602700(uVar19,lVar27,0);
          FUN_00631698(uVar19,0x7f);
        }
        uVar19 = FUN_006315c8(puVar20,0x37a,&local_f8);
        uVar19 = FUN_0062efb8(uVar19,local_100);
        uVar19 = FUN_0062e534(uVar19,0x49400000);
        FUN_00631698(uVar19,0x41);
        uVar19 = FUN_006315c8(puVar20,0x3dc,&local_f4);
        uVar19 = FUN_0062efb8(uVar19,local_f8);
        uVar19 = FUN_0062e534(uVar19,0x49400000);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x3f6,&local_f0);
        uVar19 = FUN_0062efb8(uVar19,local_f8);
        uVar19 = FUN_0062e534(uVar19,0xc9400000);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x3f6,&local_ec);
        uVar19 = FUN_0062efb8(uVar19,local_100);
        uVar19 = FUN_0062ed24(uVar19,local_f0);
        FUN_00631698(uVar19,0x42);
        uVar19 = FUN_006315c8(puVar20,0x1e8,&local_e8);
        uVar19 = FUN_0062efb8(uVar19,local_ec);
        uVar19 = FUN_0062e534(uVar19,0x3d635635);
        uVar19 = FUN_0062e534(uVar19,0x3e75fffa);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x389,&local_e4);
        uVar19 = FUN_0062efb8(uVar19,local_f8);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x1e8,&local_e0);
        uVar19 = FUN_0062efb8(uVar19,local_ec);
        uVar19 = FUN_0062efb8(uVar19,local_e8);
        uVar19 = FUN_0062e534(uVar19,0x3f317218);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x285,&local_dc);
        uVar19 = FUN_0062efb8(uVar19,local_f4);
        uVar19 = FUN_0062e534(uVar19,4);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x239,&local_68);
        uVar19 = FUN_0062efb8(uVar19,local_ec);
        uVar19 = FUN_0062efb8(uVar19,local_e0);
        FUN_00631698(uVar19,0);
        uVar19 = FUN_006315c8(puVar20,0x1cc,&local_50);
        uVar19 = FUN_0062efb8(uVar19,local_dc);
        uVar19 = FUN_0062efb8(uVar19,local_104);
        FUN_00631698(uVar19,0x90);
        uVar19 = FUN_006315c8(puVar20,0x2de,&local_38);
        uVar19 = FUN_0062efb8(uVar19,(ulong)local_68 & 0xffffffff);
        uVar19 = FUN_0062efb8(uVar19,local_e4);
        uVar19 = FUN_0062efb8(uVar19,local_e4);
        uVar19 = FUN_0062efb8(uVar19,(ulong)local_50 & 0xffffffff);
        FUN_00631698(uVar19,0x41);
        uVar19 = FUN_00631560(puVar20,0x1d0,uVar32);
        uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
        uVar32 = (ulong)local_fc;
        goto LAB_0064f5d0;
      }
      if (uVar9 == 0x102) {
LAB_006565fc:
        uVar30 = param_2[5];
        uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
        local_154 = uVar14;
        FUN_0063128c(puVar20,0x5df);
        FUN_0062bd74(puVar20,uVar14);
        uVar19 = FUN_0062e794(puVar20,*(undefined4 *)(uVar30 + 0x24),0);
        uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
        uVar19 = FUN_0062e534(uVar19,0x800000);
        uVar19 = FUN_00633aa4(uVar19,*(undefined4 *)(uVar30 + 0x24),4,0);
        FUN_00631698(uVar19,0);
        uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
        local_14c = uVar14;
        FUN_0063128c(puVar20,0x5df);
        FUN_0062bd74(puVar20,uVar14);
        uVar19 = FUN_0062ea5c(puVar20,*(undefined4 *)(uVar30 + 0x24),0);
        uVar19 = FUN_00633aa4(uVar19,*(undefined4 *)(uVar30 + 0x24),4,0);
        uVar19 = FUN_0062e794(uVar19,local_154,0);
        uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
        FUN_00631698(uVar19,0);
        uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
        uVar14 = 0x5df;
        if (uVar9 != 0x102) {
          uVar14 = 0x694;
        }
        local_144 = uVar15;
        FUN_0063128c(puVar20,uVar14);
        FUN_0062bd74(puVar20,uVar15);
        uVar19 = FUN_00633aa4(puVar20,*(undefined4 *)(uVar30 + 0x24),4,0);
        uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
        uVar19 = FUN_0062e794(uVar19,local_14c,0);
        uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
        FUN_00631698(uVar19,0);
        local_cc = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
        FUN_00632a08(puVar20,local_cc,local_144);
        if (uVar9 == 0x102) {
          uVar19 = FUN_006315c8(puVar20,0x239,&local_c8);
          uVar19 = FUN_0062ea5c(uVar19,local_154,0);
          uVar19 = FUN_0062efb8(uVar19,local_cc);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x239,&local_c4);
          uVar19 = FUN_0062ea5c(uVar19,local_14c,0);
          uVar19 = FUN_0062efb8(uVar19,local_cc);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x239,&local_c0);
          uVar19 = FUN_0062ea5c(uVar19,local_144,0);
          uVar19 = FUN_0062efb8(uVar19,local_cc);
          FUN_00631698(uVar19,0);
          uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf30,"",0);
          local_bc = uVar14;
          FUN_0063128c(puVar20,9);
          FUN_0062bd74(puVar20,uVar14);
          FUN_00631698(puVar20,0);
          uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf30,"",0);
          local_b8 = uVar14;
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar14);
          uVar19 = FUN_0062efb8(puVar20,local_bc);
          uVar19 = FUN_0062efb8(uVar19,local_c8);
          uVar19 = FUN_0062e534(uVar19,1);
          FUN_00631698(uVar19,0);
          uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf30,"",0);
          local_b4 = uVar14;
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar14);
          uVar19 = FUN_0062efb8(puVar20,local_b8);
          uVar19 = FUN_0062efb8(uVar19,local_c4);
          uVar19 = FUN_0062e534(uVar19,3);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_00631560(puVar20,8,uVar30);
          uVar19 = FUN_0062efb8(uVar19,local_b4);
          uVar19 = FUN_0062efb8(uVar19,local_c0);
          uVar19 = FUN_0062e534(uVar19,4);
          FUN_00631698(uVar19,0);
        }
        else {
          uVar19 = FUN_006315c8(puVar20,0x1a8,&local_138);
          uVar19 = FUN_0062e534(uVar19,0);
          uVar19 = FUN_0062ea5c(uVar19,local_144,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_00631560(puVar20,0x2de,uVar30);
          uVar19 = FUN_0062e794(uVar19,local_144,0);
          uVar19 = FUN_0062efb8(uVar19,local_cc);
          uVar19 = FUN_0062e534(uVar19,0x80000000);
          uVar19 = FUN_0062efb8(uVar19,local_138);
          FUN_00631698(uVar19,0x6d);
        }
      }
      else {
        if (uVar9 < 0x103) {
          if (uVar9 == 0x100) goto LAB_00654a54;
          if (uVar9 != 0x101) goto LAB_0064f170;
          uVar14 = *(undefined4 *)(param_2[5] + 4);
          uVar15 = *(undefined4 *)(param_2[5] + 0x24);
          uVar16 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          FUN_0063128c(puVar20,0x587);
          FUN_0062bd74(puVar20,uVar16);
          uVar19 = FUN_0062efb8(puVar20,uVar15);
          uVar19 = FUN_0062e534(uVar19,0);
          uVar19 = FUN_0062e534(uVar19,1);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x252,&local_68);
          uVar19 = FUN_0062e794(uVar19,uVar16,0x57);
          uVar19 = FUN_0062e794(uVar19,uVar16,0x5b);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x323,&local_50);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_68 & 0xffffffff);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,0x324);
          FUN_0062bd74(puVar20,uVar14);
          puVar26 = (undefined8 *)FUN_0062ea5c(puVar20,uVar16,0);
          local_30 = 0;
          local_28 = (char *)0x0;
          local_20 = 0;
          local_38 = (ushort *)((long)local_50 << 0x20);
          FUN_00a5f49c(puVar26[1],*puVar26,&local_38);
          iVar31 = *(int *)(puVar26 + 0xb);
          if (iVar31 - 3U < 6) {
            iVar31 = iVar31 + 6;
LAB_0064f0a8:
            local_38 = (ushort *)puVar26[6];
            local_30._0_4_ = (uint)local_30 & 0xffff0000;
            local_30 = CONCAT44(6,(uint)local_30);
            local_28 = (char *)CONCAT44(local_28._4_4_,1);
            uVar9 = local_38[1];
            if (uVar9 == 0) {
LAB_0065997c:
              local_28 = (char *)CONCAT44(local_28._4_4_,0x10);
              local_30 = CONCAT44(7,(uint)local_30);
              iVar23 = 0x10;
LAB_0064f14c:
              if (iVar23 != iVar31) goto LAB_0064f154;
            }
            else {
              uVar10 = iVar31 - 1;
              if (1 < uVar10) {
                iVar23 = iVar31;
LAB_0064f0e8:
                bVar1 = (byte)local_38[2];
                if (bVar1 == uVar9) goto LAB_0065997c;
                uVar10 = iVar23 - 3;
                if (uVar10 < 6) {
                  local_30 = CONCAT62(local_30._2_6_,(ushort)bVar1);
                  iVar28 = 0;
                  if (*local_38 - 0x141 < 0x672) goto LAB_0064f128;
LAB_0065cdb8:
                  local_28 = (char *)CONCAT44(local_28._4_4_,iVar23);
                  FUN_006d21d8(&local_38);
                  iVar23 = (int)local_28;
                }
                else {
                  uVar10 = iVar23 - 9;
                  if (uVar10 < 6) {
                    local_30 = CONCAT62(local_30._2_6_,(ushort)bVar1);
                    iVar28 = 1;
                    if (0x671 < *local_38 - 0x141) goto LAB_0065cdb8;
LAB_0064f128:
                    local_28 = (char *)CONCAT44(local_28._4_4_,iVar23);
                    uVar10 = iVar28 + (uint)bVar1 + uVar10 * 2;
                    local_30 = CONCAT62(local_30._2_6_,(short)uVar10);
                    if ((int)(uVar10 & 0xffff) < (int)(local_38[1] - 1)) goto LAB_0064f14c;
                    FUN_005bcd74((long)&local_30 + 4);
                    iVar23 = (int)local_28;
                  }
                  if (iVar23 != 0xf) goto LAB_0065997c;
                  local_30 = CONCAT62(local_30._2_6_,local_38[1] - 1);
                  if (*local_38 - 0x141 < 0x672) {
                    local_28 = (char *)CONCAT44(local_28._4_4_,0xf);
                    iVar23 = 0xf;
                  }
                  else {
                    FUN_006d1fac(&local_38);
                    iVar23 = (int)local_28;
                  }
                }
                goto LAB_0064f14c;
              }
              uVar11 = (uint)(byte)local_38[2];
              if ((uVar10 & 0xff) <= (uint)(byte)local_38[2]) {
                uVar11 = uVar10;
              }
              local_30 = CONCAT62(local_30._2_6_,(ushort)(byte)uVar11);
              if ((uint)(byte)local_38[2] <= (uVar11 & 0xff)) {
                local_28 = (char *)CONCAT44(local_28._4_4_,3);
                pcVar5 = local_28;
                uVar9 = local_38[1];
                local_28._0_4_ = 3;
                iVar23 = (int)local_28;
                local_28 = pcVar5;
                goto LAB_0064f0e8;
              }
            }
            local_30 = 0;
            local_28 = (char *)0x5710;
            local_38 = (ushort *)0x1;
            FUN_00a5f49c(puVar26[1],*puVar26,&local_38);
          }
          else {
            iVar31 = iVar31 + 0xe;
            if ((iVar31 != 0x10) && (iVar31 != 0)) goto LAB_0064f0a8;
          }
LAB_0064f154:
          FUN_005df088(puVar26 + 9);
          FUN_00631698(puVar26,0);
          FUN_00a5a078(param_2);
          goto LAB_0064f170;
        }
        if (uVar9 == 0x104) {
LAB_006505f0:
          uVar30 = param_2[5];
          if (*(char *)((long)plVar29 + 0xd5) == '\0') {
            uVar19 = FUN_006315c8(puVar20,0x265,&local_38);
            uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 0x24),5);
            uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 0x24),5);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x265,&local_154);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_38 & 0xffffffff);
          }
          else {
            uVar19 = FUN_006315c8(puVar20,0x15a,&local_154);
            uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 0x24),5);
            uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 0x24),5);
          }
          uVar19 = FUN_00633aa4(uVar19,*(undefined4 *)(uVar30 + 0x24),4,5);
          FUN_00631698(uVar19,0);
          uVar10 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          local_150 = uVar10;
          FUN_0063128c(puVar20,0x5df);
          FUN_0062bd74(puVar20,uVar10);
          uVar19 = FUN_0062e794(puVar20,*(undefined4 *)(uVar30 + 0x24),0);
          uVar19 = FUN_00633aa4(uVar19,*(undefined4 *)(uVar30 + 0x24),6,0);
          uVar19 = FUN_0062e534(uVar19,0x800000);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0);
          uVar10 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          local_148 = uVar10;
          FUN_0063128c(puVar20,0x5df);
          FUN_0062bd74(puVar20,uVar10);
          uVar19 = FUN_0062ea5c(puVar20,*(undefined4 *)(uVar30 + 0x24),0);
          uVar19 = FUN_00633aa4(uVar19,*(undefined4 *)(uVar30 + 0x24),6,0);
          uVar19 = FUN_0062e794(uVar19,local_150,0);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0);
          uVar10 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          local_140 = uVar10;
          FUN_0063128c(puVar20,0x5df);
          FUN_0062bd74(puVar20,uVar10);
          uVar19 = FUN_00633aa4(puVar20,*(undefined4 *)(uVar30 + 0x24),4,0);
          uVar19 = FUN_00633aa4(uVar19,*(undefined4 *)(uVar30 + 0x24),6,0);
          uVar19 = FUN_0062e794(uVar19,local_148,0);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0);
          uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          uVar14 = 0x5df;
          if (uVar9 != 0x104) {
            uVar14 = 0x694;
          }
          local_138 = uVar15;
          FUN_0063128c(puVar20,uVar14);
          FUN_0062bd74(puVar20,uVar15);
          uVar19 = FUN_00633aa4(puVar20,*(undefined4 *)(uVar30 + 0x24),6,0);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          uVar19 = FUN_0062e794(uVar19,local_140,0);
          uVar19 = FUN_0062efb8(uVar19,local_154);
          FUN_00631698(uVar19,0);
          local_d8 = FUN_00a828cc(uVar32,&PTR_PTR_0139ce40,"",0);
          FUN_00632a08(puVar20,local_d8,local_138);
          if (uVar9 == 0x104) {
            uVar19 = FUN_006315c8(puVar20,0x239,&local_d4);
            uVar19 = FUN_0062ea5c(uVar19,local_150,0);
            uVar19 = FUN_0062efb8(uVar19,local_d8);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x239,&local_d0);
            uVar19 = FUN_0062ea5c(uVar19,local_148,0);
            uVar19 = FUN_0062efb8(uVar19,local_d8);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x239,&local_cc);
            uVar19 = FUN_0062ea5c(uVar19,local_140,0);
            uVar19 = FUN_0062efb8(uVar19,local_d8);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x239,&local_c8);
            uVar19 = FUN_0062ea5c(uVar19,local_138,0);
            uVar19 = FUN_0062efb8(uVar19,local_d8);
            FUN_00631698(uVar19,0);
            uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139d0b0,"",0);
            local_c4 = uVar14;
            FUN_0063128c(puVar20,9);
            FUN_0062bd74(puVar20,uVar14);
            FUN_00631698(puVar20,0);
            uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139d0b0,"",0);
            local_c0 = uVar14;
            FUN_0063128c(puVar20,8);
            FUN_0062bd74(puVar20,uVar14);
            uVar19 = FUN_0062efb8(puVar20,local_c4);
            uVar19 = FUN_0062efb8(uVar19,local_d4);
            uVar19 = FUN_0062e534(uVar19,1);
            FUN_00631698(uVar19,0);
            uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139d0b0,"",0);
            local_bc = uVar14;
            FUN_0063128c(puVar20,8);
            FUN_0062bd74(puVar20,uVar14);
            uVar19 = FUN_0062efb8(puVar20,local_c0);
            uVar19 = FUN_0062efb8(uVar19,local_d0);
            uVar19 = FUN_0062e534(uVar19,3);
            FUN_00631698(uVar19,0);
            uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139d0b0,"",0);
            local_b8 = uVar14;
            FUN_0063128c(puVar20,8);
            FUN_0062bd74(puVar20,uVar14);
            uVar19 = FUN_0062efb8(puVar20,local_bc);
            uVar19 = FUN_0062efb8(uVar19,local_cc);
            uVar19 = FUN_0062e534(uVar19,4);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_00631560(puVar20,8,uVar30);
            uVar19 = FUN_0062efb8(uVar19,local_b8);
            uVar19 = FUN_0062efb8(uVar19,local_c8);
            uVar19 = FUN_0062e534(uVar19,6);
            FUN_00631698(uVar19,0);
          }
          else {
            uVar19 = FUN_006315c8(puVar20,0x1a8,&local_134);
            uVar19 = FUN_0062e534(uVar19,0);
            uVar19 = FUN_0062ea5c(uVar19,local_138,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_00631560(puVar20,0x2de,uVar30);
            uVar19 = FUN_0062e794(uVar19,local_138,0);
            uVar19 = FUN_0062efb8(uVar19,local_d8);
            uVar19 = FUN_0062e534(uVar19,0x80000000);
            uVar19 = FUN_0062efb8(uVar19,local_134);
            FUN_00631698(uVar19,0x6d);
          }
        }
        else {
          if (0x104 < uVar9) goto LAB_00651560;
LAB_006581e8:
          if (*(char *)((long)plVar29 + 0xd2) == '\0') {
            if (uVar9 == 0x103) {
              uVar15 = *(undefined4 *)(param_2[5] + 4);
              uVar14 = *(undefined4 *)(param_2[5] + 0x24);
              uVar16 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
              FUN_0063128c(puVar20,0x587);
              FUN_0062bd74(puVar20,uVar16);
              uVar19 = FUN_0062e794(puVar20,uVar14,0);
              uVar19 = FUN_0062ea5c(uVar19,uVar14,0x65);
              uVar19 = FUN_0062e534(uVar19,1);
              FUN_00631698(uVar19,0);
              uVar18 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
              FUN_0063128c(puVar20,0x587);
              FUN_0062bd74(puVar20,uVar18);
              uVar19 = 0x5c;
              goto LAB_0065ca18;
            }
            uVar14 = *(undefined4 *)(param_2[5] + 0x24);
            uVar15 = *(undefined4 *)(param_2[5] + 4);
            uVar16 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
            FUN_0063128c(puVar20,0x730);
            FUN_0062bd74(puVar20,uVar16);
            uVar19 = FUN_0062e794(puVar20,uVar14,0);
            uVar19 = FUN_0062ea5c(uVar19,uVar14,0x65);
            uVar19 = FUN_0062e534(uVar19,1);
            uVar19 = FUN_0062e794(uVar19,uVar14,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x17a,&local_78);
            uVar25 = 0x5c;
            goto LAB_00651604;
          }
          uVar30 = param_2[5];
          uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          FUN_0063128c(puVar20,0x587);
          FUN_0062bd74(puVar20,uVar14);
          uVar19 = FUN_0062e794(puVar20,*(undefined4 *)(uVar30 + 0x24),0);
          uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 0x24),0x65);
          uVar19 = FUN_0062e534(uVar19,1);
          FUN_00631698(uVar19,0);
          uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
          if (uVar9 == 0x103) {
            FUN_0063128c(puVar20,0x729);
            FUN_0062bd74(puVar20,uVar15);
            uVar19 = FUN_0062ea5c(puVar20,*(undefined4 *)(uVar30 + 0x24),0);
            uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
            uVar19 = FUN_0062e794(uVar19,uVar14,0);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x323,&local_70);
            uVar19 = FUN_0062ea5c(uVar19,uVar15,0x59);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x324,&local_68);
            uVar19 = FUN_0062ea5c(uVar19,uVar14,0);
            uVar19 = FUN_00603298(uVar19,(ulong)local_70 & 0xffffffff,0x57);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_006315c8(puVar20,0x324,&local_50);
            uVar19 = FUN_0062ea5c(uVar19,uVar15,0x57);
            uVar19 = FUN_00603298(uVar19,(ulong)local_70 & 0xffffffff,0x57);
            FUN_00631698(uVar19,0);
            uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
            FUN_0063128c(puVar20,9);
            FUN_0062bd74(puVar20,uVar14);
            FUN_00631698(puVar20,0);
            uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf60,"",0);
            FUN_0063128c(puVar20,8);
            FUN_0062bd74(puVar20,uVar15);
            uVar19 = FUN_0062efb8(puVar20,uVar14);
            uVar19 = FUN_0062efb8(uVar19,(ulong)local_68 & 0xffffffff);
            uVar19 = FUN_0062e534(uVar19,1);
            FUN_00631698(uVar19,0);
            uVar19 = FUN_00631560(puVar20,8,uVar30);
            uVar19 = FUN_0062efb8(uVar19,uVar15);
            uVar30 = (ulong)local_50 & 0xffffffff;
            goto LAB_00651ac8;
          }
          uVar19 = FUN_006315c8(puVar20,0x1e1,&local_78);
          uVar19 = FUN_0062ea5c(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
          uVar19 = FUN_0062e534(uVar19,0);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,0x47b);
          FUN_0062bd74(puVar20,uVar15);
          uVar19 = FUN_0062efb8(puVar20,(ulong)local_78 & 0xffffffff);
          uVar19 = FUN_0062e794(uVar19,*(undefined4 *)(uVar30 + 0x24),0);
          uVar19 = FUN_0062e794(uVar19,uVar14,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x323,&local_70);
          uVar19 = FUN_0062ea5c(uVar19,uVar15,0x59);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x2d6,&local_68);
          uVar19 = FUN_0062ea5c(uVar19,uVar15,0);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x1a8,&local_50);
          uVar19 = FUN_0062e534(uVar19,0);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_68 & 0xffffffff);
          FUN_00631698(uVar19,0);
          uVar19 = FUN_006315c8(puVar20,0x36c,&local_38);
          uVar19 = FUN_0062ea5c(uVar19,uVar15,0x5b);
          FUN_00631698(uVar19,0);
          uVar14 = *(undefined4 *)(uVar30 + 4);
          FUN_0063128c(puVar20,0x180);
          FUN_0062bd74(puVar20,uVar14);
          uVar19 = FUN_0062efb8(puVar20,(ulong)local_38 & 0xffffffff);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_70 & 0xffffffff);
          uVar19 = FUN_0062e534(uVar19,0x80000000);
          uVar19 = FUN_0062efb8(uVar19,(ulong)local_50 & 0xffffffff);
          FUN_00631698(uVar19,0x6d);
        }
      }
      goto LAB_00650218;
    }
    if (uVar9 < 0x11f) {
      if (0x11a < uVar9) {
LAB_00655730:
                    /* WARNING: Could not recover jumptable at 0x00655760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        plVar29 = (long *)(*(code *)(&UNK_00655764 +
                                    (long)*(short *)(&DAT_012109d0 + (ulong)(uVar10 - 0xaf) * 2) * 4
                                    ))();
        return plVar29;
      }
      if (uVar9 != 0x117) {
        if (uVar9 < 0x117) goto LAB_00655730;
        if (uVar9 == 0x119) {
          uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cea0,"",0);
          uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139cea0,"",0);
          uVar16 = FUN_00a828cc(uVar32,&PTR_PTR_0139cea0,"",0);
          uVar18 = FUN_00a828cc(uVar32,&PTR_PTR_0139cea0,"",0);
          uVar17 = FUN_00a828cc(uVar32,&PTR_PTR_0139cea0,"",0);
          uVar13 = FUN_00a828cc(uVar32,&PTR_PTR_0139cea0,"",0);
          uVar32 = FUN_00a828cc(uVar32,&PTR_PTR_0139cea0,"",0);
          uVar32 = uVar32 & 0xffffffff;
          FUN_0063128c(puVar20,9);
          FUN_0062bd74(puVar20,uVar14);
          FUN_00631698(puVar20,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar15);
          uVar19 = FUN_0062efb8(puVar20,uVar14);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0x80,0);
          uVar19 = FUN_0062e534(uVar19,1);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar16);
          uVar19 = FUN_0062efb8(puVar20,uVar15);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0xa0,0);
          uVar19 = FUN_0062e534(uVar19,3);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar18);
          uVar19 = FUN_0062efb8(puVar20,uVar16);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0xc0,0);
          uVar19 = FUN_0062e534(uVar19,4);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar17);
          uVar19 = FUN_0062efb8(puVar20,uVar18);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0xe0,0);
          uVar19 = FUN_0062e534(uVar19,6);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar13);
          uVar19 = FUN_0062efb8(puVar20,uVar17);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0x100,0);
          uVar19 = FUN_0062e534(uVar19,7);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar32);
          uVar19 = FUN_0062efb8(puVar20,uVar13);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0x120,0);
          uVar19 = FUN_0062e534(uVar19,8);
          FUN_00631698(uVar19,0);
          uVar30 = param_2[5];
          lVar35 = uVar30 + 0x20;
          lVar27 = uVar30 + 0x40;
          lVar24 = uVar30 + 0x60;
          local_38 = (ushort *)CONCAT44(local_38._4_4_,(int)*(undefined8 *)(uVar30 + 0x70));
          uVar14 = FUN_006d05c4(puVar33);
          cVar8 = FUN_0062fd64(&local_38,uVar14);
          bVar6 = cVar8 == '\0';
          uVar14 = 0x507;
          uVar15 = 0x48d;
        }
        else if (uVar9 < 0x11a) {
          uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf00,"",0);
          uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf00,"",0);
          uVar16 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf00,"",0);
          uVar18 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf00,"",0);
          uVar17 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf00,"",0);
          uVar32 = FUN_00a828cc(uVar32,&PTR_PTR_0139cf00,"",0);
          uVar32 = uVar32 & 0xffffffff;
          FUN_0063128c(puVar20,9);
          FUN_0062bd74(puVar20,uVar14);
          FUN_00631698(puVar20,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar15);
          uVar19 = FUN_0062efb8(puVar20,uVar14);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0x80,0);
          uVar19 = FUN_0062e534(uVar19,1);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar16);
          uVar19 = FUN_0062efb8(puVar20,uVar15);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0xa0,0);
          uVar19 = FUN_0062e534(uVar19,3);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar18);
          uVar19 = FUN_0062efb8(puVar20,uVar16);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0xc0,0);
          uVar19 = FUN_0062e534(uVar19,4);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar17);
          uVar19 = FUN_0062efb8(puVar20,uVar18);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0xe0,0);
          uVar19 = FUN_0062e534(uVar19,6);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar32);
          uVar19 = FUN_0062efb8(puVar20,uVar17);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0x100,0);
          uVar19 = FUN_0062e534(uVar19,7);
          FUN_00631698(uVar19,0);
          uVar30 = param_2[5];
          lVar35 = uVar30 + 0x20;
          lVar27 = uVar30 + 0x40;
          lVar24 = uVar30 + 0x60;
          local_38 = (ushort *)CONCAT44(local_38._4_4_,(int)*(undefined8 *)(uVar30 + 0x70));
          uVar14 = FUN_006d05c4(puVar33);
          cVar8 = FUN_0062fd64(&local_38,uVar14);
          bVar6 = cVar8 == '\0';
          uVar14 = 0x768;
          uVar15 = 0x4c8;
        }
        else {
          uVar14 = FUN_00a828cc(uVar32,&PTR_PTR_0139ced0,"",0);
          uVar15 = FUN_00a828cc(uVar32,&PTR_PTR_0139ced0,"",0);
          uVar16 = FUN_00a828cc(uVar32,&PTR_PTR_0139ced0,"",0);
          uVar18 = FUN_00a828cc(uVar32,&PTR_PTR_0139ced0,"",0);
          uVar17 = FUN_00a828cc(uVar32,&PTR_PTR_0139ced0,"",0);
          uVar13 = FUN_00a828cc(uVar32,&PTR_PTR_0139ced0,"",0);
          uVar12 = FUN_00a828cc(uVar32,&PTR_PTR_0139ced0,"",0);
          uVar32 = FUN_00a828cc(uVar32,&PTR_PTR_0139ced0,"",0);
          uVar32 = uVar32 & 0xffffffff;
          FUN_0063128c(puVar20,9);
          FUN_0062bd74(puVar20,uVar14);
          FUN_00631698(puVar20,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar15);
          uVar19 = FUN_0062efb8(puVar20,uVar14);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0x80,0);
          uVar19 = FUN_0062e534(uVar19,1);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar16);
          uVar19 = FUN_0062efb8(puVar20,uVar15);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0xa0,0);
          uVar19 = FUN_0062e534(uVar19,3);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar18);
          uVar19 = FUN_0062efb8(puVar20,uVar16);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0xc0,0);
          uVar19 = FUN_0062e534(uVar19,4);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar17);
          uVar19 = FUN_0062efb8(puVar20,uVar18);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0xe0,0);
          uVar19 = FUN_0062e534(uVar19,6);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar13);
          uVar19 = FUN_0062efb8(puVar20,uVar17);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0x100,0);
          uVar19 = FUN_0062e534(uVar19,7);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar12);
          uVar19 = FUN_0062efb8(puVar20,uVar13);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0x120,0);
          uVar19 = FUN_0062e534(uVar19,8);
          FUN_00631698(uVar19,0);
          FUN_0063128c(puVar20,8);
          FUN_0062bd74(puVar20,uVar32);
          uVar19 = FUN_0062efb8(puVar20,uVar12);
          uVar19 = FUN_00602700(uVar19,param_2[5] + 0x140,0);
          uVar19 = FUN_0062e534(uVar19,9);
          FUN_00631698(uVar19,0);
          uVar30 = param_2[5];
          lVar35 = uVar30 + 0x20;
          lVar27 = uVar30 + 0x40;
          lVar24 = uVar30 + 0x60;
          local_38 = (ushort *)CONCAT44(local_38._4_4_,(int)*(undefined8 *)(uVar30 + 0x70));
          uVar14 = FUN_006d05c4(puVar33);
          cVar8 = FUN_0062fd64(&local_38,uVar14);
          bVar6 = cVar8 == '\0';
          uVar14 = 0x5fb;
          uVar15 = 0x605;
        }
        if (bVar6) {
          uVar14 = uVar15;
        }
        uVar19 = FUN_00631560(puVar20,uVar14,uVar30);
        uVar19 = FUN_00602700(uVar19,lVar35,0);
        uVar19 = FUN_00602700(uVar19,lVar27,0);
        uVar19 = FUN_00602700(uVar19,lVar24,0);
        goto LAB_0064f5d0;
      }
      uVar32 = param_2[5];
      uVar14 = *(undefined4 *)(uVar32 + 4);
      FUN_0063128c(puVar20,0x40d);
      FUN_0062bd74(puVar20,uVar14);
      uVar19 = FUN_0062e534(puVar20,0);
      uVar19 = FUN_00602700(uVar19,uVar32 + 0x20,0);
      uVar19 = FUN_00602700(uVar19,uVar32 + 0x40,0);
      FUN_00631698(uVar19,0x9a);
    }
    else if (uVar9 == 0x123) {
      uVar32 = param_2[5];
      uVar14 = *(undefined4 *)(uVar32 + 4);
      FUN_0063128c(puVar20,0x40d);
      FUN_0062bd74(puVar20,uVar14);
      uVar19 = FUN_00602700(puVar20,uVar32 + 0x20,0);
      uVar19 = FUN_0062e534(uVar19,0);
      uVar19 = FUN_00602700(uVar19,uVar32 + 0x40,0);
      FUN_00631698(uVar19,0xba);
    }
    else {
      if (0x123 < uVar9) {
        if (((uVar9 == 0x77e) || (uVar9 == 0x78f)) || (uVar9 == 0x6a8)) {
          uVar30 = param_2[5];
          local_38 = *(ushort **)(uVar30 + 0xb0);
          if (uVar9 == 0x77e) {
            uVar14 = 0x1be;
            uVar15 = 0x6e;
          }
          else if (uVar9 == 0x78f) {
            uVar14 = 0x1ce;
            uVar15 = 0x14;
          }
          else {
            uVar14 = 0x359;
            if (uVar9 != 0x6a8) {
              uVar14 = 0;
            }
            uVar15 = 0x6e;
            if (uVar9 != 0x6a8) {
              uVar15 = 0;
            }
          }
          uVar15 = FUN_006d74c4(&local_38,uVar15);
          uVar16 = FUN_006d74c4(&local_38,0x59);
          FUN_00632094(puVar20,uVar32,uVar14,*(undefined4 *)(uVar30 + 4),
                       *(undefined4 *)(uVar30 + 0x24),*(undefined4 *)(uVar30 + 100),uVar15,uVar16);
          FUN_00a5a078(param_2);
        }
        goto LAB_0064f170;
      }
      if (uVar9 < 0x122) {
        if (uVar9 == 0x11f) {
          uVar14 = 0x791;
          uVar15 = 0x7d;
        }
        else {
          uVar14 = 0x419;
          if (uVar9 != 0x120) {
            uVar14 = 0x760;
          }
          uVar15 = 0x5e;
          if (uVar9 != 0x120) {
            uVar15 = 5;
          }
        }
        FUN_0063128c(puVar20,0xf);
        FUN_0062bd74(puVar20,uVar15);
        uVar19 = FUN_00602700(puVar20,param_2[5],0);
        FUN_00631698(uVar19,0);
        local_68 = &uStack_58;
        local_60 = 0;
        local_5c = 2;
        local_50 = puVar33;
        local_48 = puVar20;
        local_40 = &local_68;
        FUN_00633174(&local_50,param_2[5] + 0x20);
        FUN_00633174(&local_50,param_2[5] + 0x40);
        uVar19 = FUN_0063128c(puVar20,uVar14);
        uVar19 = FUN_0062efb8(uVar19,uVar15);
        FUN_00631698(uVar19,0);
        puVar33 = (ulong *)((long)local_68 + (ulong)local_60 * 4);
        for (puVar34 = local_68; puVar34 != puVar33; puVar34 = (ulong *)((long)puVar34 + 4)) {
          local_30 = 0;
          local_28 = (char *)0x0;
          local_20 = 0;
          local_38 = (ushort *)CONCAT44((int)*puVar34,0x6000000);
          FUN_00a627bc(*(undefined8 *)(puVar20[0xd] + 8),&local_38);
        }
        FUN_00a5a078(param_2);
        if (local_68 != &uStack_58) {
          free(local_68);
        }
        goto LAB_0064f170;
      }
      uVar32 = param_2[5];
      uVar14 = *(undefined4 *)(uVar32 + 4);
      FUN_0063128c(puVar20,0x40d);
      FUN_0062bd74(puVar20,uVar14);
      uVar19 = FUN_00602700(puVar20,uVar32 + 0x20,0);
      uVar19 = FUN_00602700(uVar19,uVar32 + 0x40,0);
      uVar19 = FUN_00602700(uVar19,uVar32 + 0x60,0);
      FUN_00632e24(uVar19,0xba,0x9a);
    }
LAB_00650fc4:
    FUN_00a5943c(*(undefined8 *)(puVar20[0xd] + 8),puVar33,param_2);
    FUN_00a5a078(param_2);
  }
LAB_0064f170:
  plVar29 = puVar20 + 4;
  local_38 = (ushort *)0x0;
  if (plVar29 != &local_38) {
    if (puVar20[4] == 0) {
      *plVar29 = 0;
    }
    else {
      FUN_00ef1b74(plVar29);
      *plVar29 = (long)local_38;
      if (local_38 != (ushort *)0x0) {
        FUN_00ef4ba0(&local_38,local_38,plVar29);
      }
    }
  }
  operator_delete((void *)0x0);
  operator_delete((void *)0x0);
  return param_3;
}

