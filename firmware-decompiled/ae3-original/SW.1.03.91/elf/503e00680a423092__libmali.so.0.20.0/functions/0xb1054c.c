// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy、std::string::string 的调用。
// rea decompile_all
// name: FUN_00b1054c
// address: 0xb1054c
// body: available
// range: 0xb1054c-0xb11c67 inclusive
// range: 0xb11d70-0xb13917 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b131c8) */
/* WARNING: Removing unreachable block (ram,0x00b13114) */
/* WARNING: Removing unreachable block (ram,0x00b13678) */
/* WARNING: Removing unreachable block (ram,0x00b121a0) */
/* WARNING: Removing unreachable block (ram,0x00b1223c) */
/* WARNING: Removing unreachable block (ram,0x00b12204) */
/* WARNING: Removing unreachable block (ram,0x00b12218) */
/* WARNING: Removing unreachable block (ram,0x00b12220) */
/* WARNING: Removing unreachable block (ram,0x00b12254) */
/* WARNING: Removing unreachable block (ram,0x00b12268) */
/* WARNING: Removing unreachable block (ram,0x00b1227c) */
/* WARNING: Removing unreachable block (ram,0x00b12234) */
/* WARNING: Removing unreachable block (ram,0x00b133d0) */
/* WARNING: Removing unreachable block (ram,0x00b11208) */
/* WARNING: Removing unreachable block (ram,0x00b11f48) */
/* WARNING: Removing unreachable block (ram,0x00b11f10) */
/* WARNING: Removing unreachable block (ram,0x00b11f24) */
/* WARNING: Removing unreachable block (ram,0x00b11f2c) */
/* WARNING: Removing unreachable block (ram,0x00b11f60) */
/* WARNING: Removing unreachable block (ram,0x00b11f74) */
/* WARNING: Removing unreachable block (ram,0x00b11f88) */
/* WARNING: Removing unreachable block (ram,0x00b11f40) */
/* WARNING: Removing unreachable block (ram,0x00b130ec) */
/* WARNING: Removing unreachable block (ram,0x00b13834) */
/* WARNING: Removing unreachable block (ram,0x00b138ac) */
/* WARNING: Removing unreachable block (ram,0x00b133f0) */
/* WARNING: Removing unreachable block (ram,0x00b133e0) */
/* WARNING: Removing unreachable block (ram,0x00b13698) */
/* WARNING: Removing unreachable block (ram,0x00b136a8) */
/* WARNING: Removing unreachable block (ram,0x00b12864) */
/* WARNING: Removing unreachable block (ram,0x00b11ab4) */
/* WARNING: Removing unreachable block (ram,0x00b11ec4) */
/* WARNING: Removing unreachable block (ram,0x00b11e8c) */
/* WARNING: Removing unreachable block (ram,0x00b11ea0) */
/* WARNING: Removing unreachable block (ram,0x00b11ea8) */
/* WARNING: Removing unreachable block (ram,0x00b11edc) */
/* WARNING: Removing unreachable block (ram,0x00b11ef0) */
/* WARNING: Removing unreachable block (ram,0x00b11f04) */
/* WARNING: Removing unreachable block (ram,0x00b11ebc) */
/* WARNING: Removing unreachable block (ram,0x00b131d8) */
/* WARNING: Removing unreachable block (ram,0x00b13224) */
/* WARNING: Removing unreachable block (ram,0x00b133c0) */
/* WARNING: Removing unreachable block (ram,0x00b131b8) */
/* WARNING: Removing unreachable block (ram,0x00b12884) */
/* WARNING: Removing unreachable block (ram,0x00b13688) */
/* WARNING: Removing unreachable block (ram,0x00b11588) */
/* WARNING: Removing unreachable block (ram,0x00b11750) */
/* WARNING: Removing unreachable block (ram,0x00b11718) */
/* WARNING: Removing unreachable block (ram,0x00b1172c) */
/* WARNING: Removing unreachable block (ram,0x00b11734) */
/* WARNING: Removing unreachable block (ram,0x00b11768) */
/* WARNING: Removing unreachable block (ram,0x00b11744) */
/* WARNING: Removing unreachable block (ram,0x00b1177c) */
/* WARNING: Removing unreachable block (ram,0x00b11790) */
/* WARNING: Removing unreachable block (ram,0x00b11748) */
/* WARNING: Removing unreachable block (ram,0x00b10dc0) */
/* WARNING: Removing unreachable block (ram,0x00b10e5c) */
/* WARNING: Removing unreachable block (ram,0x00b10e24) */
/* WARNING: Removing unreachable block (ram,0x00b10e38) */
/* WARNING: Removing unreachable block (ram,0x00b10e40) */
/* WARNING: Removing unreachable block (ram,0x00b10e74) */
/* WARNING: Removing unreachable block (ram,0x00b10e50) */
/* WARNING: Removing unreachable block (ram,0x00b10e88) */
/* WARNING: Removing unreachable block (ram,0x00b10e9c) */
/* WARNING: Removing unreachable block (ram,0x00b10e54) */
/* WARNING: Removing unreachable block (ram,0x00b131a8) */
/* WARNING: Removing unreachable block (ram,0x00b12874) */
/* WARNING: Removing unreachable block (ram,0x00b10a64) */
/* WARNING: Removing unreachable block (ram,0x00b10b00) */
/* WARNING: Removing unreachable block (ram,0x00b10ac8) */
/* WARNING: Removing unreachable block (ram,0x00b10adc) */
/* WARNING: Removing unreachable block (ram,0x00b10ae4) */
/* WARNING: Removing unreachable block (ram,0x00b10b18) */
/* WARNING: Removing unreachable block (ram,0x00b10af4) */
/* WARNING: Removing unreachable block (ram,0x00b10b2c) */
/* WARNING: Removing unreachable block (ram,0x00b10b40) */
/* WARNING: Removing unreachable block (ram,0x00b10af8) */
/* WARNING: Removing unreachable block (ram,0x00b127a4) */
/* WARNING: Removing unreachable block (ram,0x00b13104) */
/* WARNING: Removing unreachable block (ram,0x00b1206c) */
/* WARNING: Removing unreachable block (ram,0x00b12108) */
/* WARNING: Removing unreachable block (ram,0x00b120d0) */
/* WARNING: Removing unreachable block (ram,0x00b120e4) */
/* WARNING: Removing unreachable block (ram,0x00b120ec) */
/* WARNING: Removing unreachable block (ram,0x00b12120) */
/* WARNING: Removing unreachable block (ram,0x00b120fc) */
/* WARNING: Removing unreachable block (ram,0x00b12134) */
/* WARNING: Removing unreachable block (ram,0x00b12148) */
/* WARNING: Removing unreachable block (ram,0x00b12100) */
/* WARNING: Removing unreachable block (ram,0x00b11678) */
/* WARNING: Removing unreachable block (ram,0x00b11fcc) */
/* WARNING: Removing unreachable block (ram,0x00b11f94) */
/* WARNING: Removing unreachable block (ram,0x00b11fa8) */
/* WARNING: Removing unreachable block (ram,0x00b11fb0) */
/* WARNING: Removing unreachable block (ram,0x00b11fe4) */
/* WARNING: Removing unreachable block (ram,0x00b11fc0) */
/* WARNING: Removing unreachable block (ram,0x00b11ff8) */
/* WARNING: Removing unreachable block (ram,0x00b1200c) */
/* WARNING: Removing unreachable block (ram,0x00b11fc4) */
/* WARNING: Removing unreachable block (ram,0x00b11118) */
/* WARNING: Removing unreachable block (ram,0x00b11304) */
/* WARNING: Removing unreachable block (ram,0x00b112cc) */
/* WARNING: Removing unreachable block (ram,0x00b112e0) */
/* WARNING: Removing unreachable block (ram,0x00b112e8) */
/* WARNING: Removing unreachable block (ram,0x00b1131c) */
/* WARNING: Removing unreachable block (ram,0x00b112f8) */
/* WARNING: Removing unreachable block (ram,0x00b11330) */
/* WARNING: Removing unreachable block (ram,0x00b11344) */
/* WARNING: Removing unreachable block (ram,0x00b112fc) */
/* WARNING: Removing unreachable block (ram,0x00b119c4) */
/* WARNING: Removing unreachable block (ram,0x00b11b8c) */
/* WARNING: Removing unreachable block (ram,0x00b11b54) */
/* WARNING: Removing unreachable block (ram,0x00b11b68) */
/* WARNING: Removing unreachable block (ram,0x00b11b70) */
/* WARNING: Removing unreachable block (ram,0x00b11ba4) */
/* WARNING: Removing unreachable block (ram,0x00b11b80) */
/* WARNING: Removing unreachable block (ram,0x00b11bb8) */
/* WARNING: Removing unreachable block (ram,0x00b11bcc) */
/* WARNING: Removing unreachable block (ram,0x00b11b84) */

ulong FUN_00b1054c(long param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  bool bVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  allocator *paVar14;
  undefined8 *puVar15;
  long *plVar16;
  int *piVar17;
  undefined **ppuVar18;
  ulong *puVar19;
  undefined4 uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong *puVar23;
  ulong uVar24;
  int iVar25;
  ulong *puVar26;
  ulong *puVar27;
  ulong *puVar28;
  uint uVar29;
  ulong uVar30;
  int iVar31;
  uint uVar32;
  long lVar33;
  long *plVar34;
  long lVar35;
  long local_270;
  uint local_258;
  char local_220 [8];
  undefined8 local_218 [2];
  void *local_208;
  long local_200;
  long local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined **local_1e0;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  char local_198;
  long *local_190;
  uint local_188;
  undefined4 local_184;
  long alStack_180 [16];
  undefined1 local_100;
  undefined4 local_fc;
  undefined8 local_f8;
  undefined **local_f0;
  undefined4 local_e8;
  undefined1 local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  char local_a8;
  long *local_a0;
  uint local_98;
  long alStack_90 [16];
  undefined1 local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  FUN_00dd6240(local_218,*(undefined8 *)(param_1 + 0x58));
  cVar8 = FUN_00e78644(*(long *)(param_1 + 0x58) + 0x70,0x33);
  if (cVar8 == '\0') {
    cVar8 = FUN_00e78644(*(long *)(param_1 + 0x58) + 0x70,0x34);
    if (cVar8 == '\0') {
      if (*(char *)(param_1 + 0x130) == '\0') {
        cVar8 = FUN_00e78644(*(long *)(param_1 + 0x58) + 0x70,0x32);
        uVar29 = 0;
        if (cVar8 == '\0') goto LAB_00b107d8;
        uVar29 = 0;
        iVar31 = 0;
      }
      else {
        iVar31 = 0;
        uVar29 = 1;
      }
    }
    else {
      uVar29 = 0;
      iVar31 = 1;
    }
  }
  else {
    FUN_00ec4f80(local_218[0]);
    lVar13 = FUN_00ed9340();
    if (lVar13 == 0) {
      FUN_00ec4f80(local_218[0]);
      plVar16 = (long *)FUN_00edb344();
      cVar8 = (**(code **)(*plVar16 + 0x30))();
      if (cVar8 == '\0') {
        uVar29 = 1;
        iVar31 = 1;
        goto LAB_00b10744;
      }
    }
    FUN_00eb2e9c(&local_f0,"stack-protector","StackProtectorRequested",0x17,
                 *(undefined8 *)(param_1 + 0x58));
    FUN_00eb35e4(&local_f0,"Stack protection applied to function ",0x25);
    FUN_00eb1f7c(&local_200,"Function",8,*(undefined8 *)(param_1 + 0x58));
    lVar13 = FUN_00b0e084(&local_f0,&local_200);
    FUN_00eb35e4(lVar13," due to a function attribute or command-line switch",0x33);
    local_1d8 = *(undefined4 *)(lVar13 + 8);
    uStack_1d4 = CONCAT31(uStack_1d4._1_3_,*(undefined1 *)(lVar13 + 0xc));
    local_1d0 = *(undefined8 *)(lVar13 + 0x10);
    local_1c8 = *(undefined8 *)(lVar13 + 0x18);
    uStack_1c0 = *(undefined8 *)(lVar13 + 0x20);
    local_1e0 = &PTR_LAB_013ad3b0;
    local_1b8 = *(undefined8 *)(lVar13 + 0x28);
    local_1b0 = *(undefined8 *)(lVar13 + 0x30);
    uStack_1a8 = *(undefined8 *)(lVar13 + 0x38);
    local_198 = *(char *)(lVar13 + 0x48);
    if (local_198 != '\0') {
      local_1a0 = *(undefined8 *)(lVar13 + 0x40);
    }
    local_188 = 0;
    local_190 = alStack_180;
    local_184 = 4;
    if (*(int *)(lVar13 + 0x58) != 0) {
      FUN_00ab5020(&local_190,lVar13 + 0x50);
    }
    local_100 = *(undefined1 *)(lVar13 + 0xe0);
    local_fc = *(undefined4 *)(lVar13 + 0xe4);
    local_f8 = *(undefined8 *)(lVar13 + 0xe8);
    local_1e0 = &PTR_LAB_01386fa0;
    if ((allocator *)(local_1f8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar17 = (int *)(local_1f8 + -8);
      do {
        iVar31 = *piVar17;
        cVar8 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
        if (bVar3) {
          *piVar17 = iVar31 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar31 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1f8 + -0x18));
      }
    }
    if ((allocator *)(local_200 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar17 = (int *)(local_200 + -8);
      do {
        iVar31 = *piVar17;
        cVar8 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
        if (bVar3) {
          *piVar17 = iVar31 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar31 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_200 + -0x18));
      }
    }
    uVar29 = 1;
    iVar31 = 1;
    FUN_00b103b0(&local_f0);
    FUN_00dd6928(local_218,&local_1e0);
    FUN_00b103b0(&local_1e0);
  }
LAB_00b10744:
  lVar13 = *(long *)(param_1 + 0x58) + 0x48;
  local_270 = *(long *)(*(long *)(param_1 + 0x58) + 0x50);
  if (local_270 != lVar13) {
    do {
      if (local_270 == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0xb11be0);
        (*pcVar7)();
      }
      for (lVar35 = *(long *)(local_270 + 0x18); lVar35 != local_270 + 0x10;
          lVar35 = *(long *)(lVar35 + 8)) {
        if (lVar35 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0xb10834);
          (*pcVar7)();
        }
        if (*(char *)(lVar35 + -8) == '6') {
          uVar30 = lVar35 - 0x18;
          cVar8 = FUN_00ed28e8(uVar30);
          uVar12 = (uint)uVar30;
          if (cVar8 == '\0') {
            local_220[0] = '\0';
            lVar33 = *(long *)(lVar35 + 0x20);
            if (lVar33 == 0) goto LAB_00b10b6c;
            if (*(char *)(lVar33 + 8) == '\x0e') {
              cVar8 = FUN_00f04408(*(undefined8 *)(lVar33 + 0x18),8);
              if ((((cVar8 != '\0') || (iVar31 != 0)) ||
                  (uVar12 = *(uint *)(param_1 + 0x4c),
                  (uVar12 & 0xfffffffb) == 3 || uVar12 - 0x1b < 2)) || (uVar12 == 0xb)) {
                FUN_00efe4a4(*(undefined8 *)(param_1 + 0x60));
                    /* WARNING: Could not recover jumptable at 0x00b11c64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                uVar30 = (*(code *)(&UNK_00b11c68 +
                                   (long)(char)(&DAT_0129c378)[*(byte *)(lVar33 + 8) - 1] * 4))();
                return uVar30;
              }
              goto LAB_00b107b0;
            }
            if (*(char *)(lVar33 + 8) == '\r') {
              puVar15 = *(undefined8 **)(lVar33 + 0x10);
              puVar2 = puVar15 + *(uint *)(lVar33 + 0xc);
              if (puVar15 == puVar2) goto LAB_00b10b6c;
              bVar3 = false;
              do {
                cVar8 = FUN_00b0c6cc(param_1,*puVar15,local_220,iVar31);
                if (cVar8 != '\0') {
                  if (local_220[0] != '\0') goto LAB_00b11d70;
                  bVar3 = true;
                }
                puVar15 = puVar15 + 1;
              } while (puVar2 != puVar15);
              if (!bVar3) goto LAB_00b10b6c;
              if (local_220[0] == '\0') {
                uVar21 = (ulong)*(uint *)(param_1 + 0x80);
                uVar20 = 2;
                puVar19 = *(ulong **)(param_1 + 0x70);
                uVar6 = 2;
                if (*(uint *)(param_1 + 0x80) != 0) goto LAB_00b10f1c;
LAB_00b11d80:
                uVar10 = (int)uVar21 * 2 - 1;
                uVar10 = uVar10 | uVar10 >> 1;
                uVar10 = uVar10 | uVar10 >> 2;
                uVar10 = uVar10 | uVar10 >> 4;
                uVar10 = uVar10 | uVar10 >> 8;
                uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
                if (uVar10 < 0x40) {
                  uVar10 = 0x40;
                }
                *(uint *)(param_1 + 0x80) = uVar10;
                puVar15 = operator_new((ulong)uVar10 << 4);
                *(undefined4 *)(param_1 + 0x78) = 0;
                *(undefined8 **)(param_1 + 0x70) = puVar15;
                *(undefined4 *)(param_1 + 0x7c) = 0;
                uVar10 = *(uint *)(param_1 + 0x80);
                if (puVar19 == (ulong *)0x0) {
                  puVar2 = puVar15 + (ulong)uVar10 * 2;
                  if (puVar15 == puVar2) {
                    iVar9 = 1;
                  }
                  else {
                    do {
                      if (puVar15 != (undefined8 *)0x0) {
                        *puVar15 = 0xfffffffffffffff8;
                      }
                      puVar15 = puVar15 + 2;
                    } while (puVar2 != puVar15);
                    puVar15 = *(undefined8 **)(param_1 + 0x70);
                    uVar10 = *(uint *)(param_1 + 0x80);
                    iVar9 = *(int *)(param_1 + 0x78) + 1;
                  }
                }
                else {
                  puVar2 = puVar15 + (ulong)uVar10 * 2;
                  while( true ) {
                    puVar26 = puVar19;
                    uVar5 = uRam0000000000000000;
                    if (puVar15 == puVar2) break;
                    if (puVar15 != (undefined8 *)0x0) {
                      *puVar15 = 0xfffffffffffffff8;
                    }
                    puVar15 = puVar15 + 2;
                  }
                  for (; puVar26 != puVar19 + uVar21 * 2; puVar26 = puVar26 + 2) {
                    uRam0000000000000000 = *puVar26;
                    if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                       (uRam0000000000000000 != 0xfffffffffffffff0)) {
                      lVar33 = *(long *)(param_1 + 0x70);
                      if (*(int *)(param_1 + 0x80) == 0) {
                    /* WARNING: Does not return */
                        pcVar7 = (code *)SoftwareBreakpoint(1000,0xb11e8c);
                        (*pcVar7)();
                      }
                      uVar10 = *(int *)(param_1 + 0x80) - 1;
                      uVar24 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                       (uint)uRam0000000000000000 >> 9) & uVar10);
                      puVar23 = (ulong *)(lVar33 + uVar24 * 0x10);
                      uVar22 = *(ulong *)(lVar33 + uVar24 * 0x10);
                      if ((uRam0000000000000000 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
                        iVar9 = 1;
                        puVar28 = (ulong *)0x0;
                        do {
                          if ((puVar28 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                            puVar28 = puVar23;
                          }
                          uVar11 = (int)uVar24 + iVar9;
                          iVar9 = iVar9 + 1;
                          uVar24 = (ulong)(uVar11 & uVar10);
                          puVar23 = (ulong *)(lVar33 + uVar24 * 0x10);
                          uVar22 = *(ulong *)(lVar33 + uVar24 * 0x10);
                          if (uRam0000000000000000 == uVar22) goto LAB_00b11e3c;
                        } while (uVar22 != 0xfffffffffffffff8);
                        if (puVar28 != (ulong *)0x0) {
                          puVar23 = puVar28;
                        }
                      }
LAB_00b11e3c:
                      *puVar23 = uRam0000000000000000;
                      uRam0000000000000000 = uVar5;
                      *(int *)(puVar23 + 1) = (int)puVar26[1];
                      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
                      uVar5 = uRam0000000000000000;
                    }
                    uRam0000000000000000 = uVar5;
                    uVar5 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar5;
                  operator_delete(puVar19);
                  puVar15 = *(undefined8 **)(param_1 + 0x70);
                  uVar10 = *(uint *)(param_1 + 0x80);
                  iVar9 = *(int *)(param_1 + 0x78) + 1;
                }
                if (uVar10 == 0) {
LAB_00b12e14:
                  *(int *)(param_1 + 0x78) = iVar9;
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(1000,0xb12e24);
                  (*pcVar7)();
                }
                uVar21 = (ulong)(uVar10 - 1 & (uVar12 >> 4 ^ uVar12 >> 9));
                puVar26 = puVar15 + uVar21 * 2;
                uVar24 = puVar15[uVar21 * 2];
                if ((uVar30 != uVar24) && (uVar24 != 0xfffffffffffffff8)) {
                  iVar25 = 1;
                  puVar19 = (ulong *)0x0;
                  do {
                    if ((puVar19 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                      puVar19 = puVar26;
                    }
                    uVar12 = (int)uVar21 + iVar25;
                    iVar25 = iVar25 + 1;
                    uVar21 = (ulong)(uVar12 & uVar10 - 1);
                    puVar26 = puVar15 + uVar21 * 2;
                    uVar24 = puVar15[uVar21 * 2];
                    if (uVar30 == uVar24) goto LAB_00b123e8;
                  } while (uVar24 != 0xfffffffffffffff8);
                  if (puVar19 != (ulong *)0x0) {
                    puVar26 = puVar19;
                  }
                }
LAB_00b123e8:
                *(int *)(param_1 + 0x78) = iVar9;
                if (*puVar26 != 0xfffffffffffffff8) {
                  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
                }
                *puVar26 = uVar30;
                *(undefined4 *)(puVar26 + 1) = uVar20;
              }
              else {
LAB_00b11d70:
                uVar21 = (ulong)*(uint *)(param_1 + 0x80);
                uVar20 = 1;
                puVar19 = *(ulong **)(param_1 + 0x70);
                uVar6 = 1;
                if (*(uint *)(param_1 + 0x80) == 0) goto LAB_00b11d80;
LAB_00b10f1c:
                uVar20 = uVar6;
                uVar32 = (uint)uVar21;
                uVar11 = uVar32 - 1;
                uVar10 = uVar12 >> 4 ^ uVar12 >> 9;
                uVar22 = (ulong)(uVar10 & uVar11);
                puVar26 = puVar19 + uVar22 * 2;
                uVar24 = puVar19[uVar22 * 2];
                if (uVar30 != uVar24) {
                  if (uVar24 != 0xfffffffffffffff8) {
                    iVar9 = 1;
                    puVar28 = (ulong *)0x0;
                    puVar23 = puVar26;
                    do {
                      if ((puVar28 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                        puVar28 = puVar23;
                      }
                      uVar1 = (int)uVar22 + iVar9;
                      iVar9 = iVar9 + 1;
                      uVar22 = (ulong)(uVar1 & uVar11);
                      puVar23 = puVar19 + uVar22 * 2;
                      uVar24 = puVar19[uVar22 * 2];
                      if (uVar30 == uVar24) goto LAB_00b10f40;
                    } while (uVar24 != 0xfffffffffffffff8);
                    puVar26 = puVar28;
                    if (puVar28 == (ulong *)0x0) {
                      puVar26 = puVar23;
                    }
                  }
                  iVar9 = *(int *)(param_1 + 0x78) + 1;
                  if (uVar32 * 3 <= (uint)(iVar9 * 4)) goto LAB_00b11d80;
                  if ((uVar32 - *(int *)(param_1 + 0x7c)) - iVar9 <= uVar32 >> 3) {
                    uVar11 = uVar11 | uVar11 >> 1;
                    uVar11 = uVar11 | uVar11 >> 2;
                    uVar11 = uVar11 | uVar11 >> 4;
                    uVar11 = uVar11 | uVar11 >> 8;
                    uVar12 = (uVar11 | uVar11 >> 0x10) + 1;
                    if (uVar12 < 0x40) {
                      uVar12 = 0x40;
                    }
                    *(uint *)(param_1 + 0x80) = uVar12;
                    puVar15 = operator_new((ulong)uVar12 << 4);
                    *(undefined4 *)(param_1 + 0x78) = 0;
                    *(undefined8 **)(param_1 + 0x70) = puVar15;
                    *(undefined4 *)(param_1 + 0x7c) = 0;
                    uVar12 = *(uint *)(param_1 + 0x80);
                    if (puVar19 == (ulong *)0x0) {
                      puVar2 = puVar15 + (ulong)uVar12 * 2;
                      if (puVar15 == puVar2) {
                        iVar9 = 1;
                      }
                      else {
                        do {
                          if (puVar15 != (undefined8 *)0x0) {
                            *puVar15 = 0xfffffffffffffff8;
                          }
                          puVar15 = puVar15 + 2;
                        } while (puVar2 != puVar15);
                        puVar15 = *(undefined8 **)(param_1 + 0x70);
                        uVar12 = *(uint *)(param_1 + 0x80);
                        iVar9 = *(int *)(param_1 + 0x78) + 1;
                      }
                    }
                    else {
                      puVar2 = puVar15 + (ulong)uVar12 * 2;
                      while( true ) {
                        puVar26 = puVar19;
                        uVar5 = uRam0000000000000000;
                        if (puVar15 == puVar2) break;
                        if (puVar15 != (undefined8 *)0x0) {
                          *puVar15 = 0xfffffffffffffff8;
                        }
                        puVar15 = puVar15 + 2;
                      }
                      for (; puVar26 != puVar19 + uVar21 * 2; puVar26 = puVar26 + 2) {
                        uRam0000000000000000 = *puVar26;
                        if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                           (uRam0000000000000000 != 0xfffffffffffffff0)) {
                          lVar33 = *(long *)(param_1 + 0x70);
                          if (*(int *)(param_1 + 0x80) == 0) {
                    /* WARNING: Does not return */
                            pcVar7 = (code *)SoftwareBreakpoint(1000,0xb12d7c);
                            (*pcVar7)();
                          }
                          uVar12 = *(int *)(param_1 + 0x80) - 1;
                          uVar24 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                           (uint)uRam0000000000000000 >> 9) & uVar12);
                          puVar23 = (ulong *)(lVar33 + uVar24 * 0x10);
                          uVar22 = *(ulong *)(lVar33 + uVar24 * 0x10);
                          if ((uRam0000000000000000 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
                            iVar9 = 1;
                            puVar28 = (ulong *)0x0;
                            do {
                              if ((puVar28 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                                puVar28 = puVar23;
                              }
                              uVar11 = (int)uVar24 + iVar9;
                              iVar9 = iVar9 + 1;
                              uVar24 = (ulong)(uVar11 & uVar12);
                              puVar23 = (ulong *)(lVar33 + uVar24 * 0x10);
                              uVar22 = *(ulong *)(lVar33 + uVar24 * 0x10);
                              if (uRam0000000000000000 == uVar22) goto LAB_00b12d2c;
                            } while (uVar22 != 0xfffffffffffffff8);
                            if (puVar28 != (ulong *)0x0) {
                              puVar23 = puVar28;
                            }
                          }
LAB_00b12d2c:
                          *puVar23 = uRam0000000000000000;
                          uRam0000000000000000 = uVar5;
                          *(int *)(puVar23 + 1) = (int)puVar26[1];
                          *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
                          uVar5 = uRam0000000000000000;
                        }
                        uRam0000000000000000 = uVar5;
                        uVar5 = uRam0000000000000000;
                      }
                      uRam0000000000000000 = uVar5;
                      operator_delete(puVar19);
                      puVar15 = *(undefined8 **)(param_1 + 0x70);
                      uVar12 = *(uint *)(param_1 + 0x80);
                      iVar9 = *(int *)(param_1 + 0x78) + 1;
                    }
                    if (uVar12 == 0) goto LAB_00b12e14;
                    uVar24 = (ulong)(uVar12 - 1 & uVar10);
                    puVar26 = puVar15 + uVar24 * 2;
                    uVar21 = puVar15[uVar24 * 2];
                    if ((uVar30 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                      iVar25 = 1;
                      puVar19 = (ulong *)0x0;
                      do {
                        if ((puVar19 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                          puVar19 = puVar26;
                        }
                        uVar10 = (int)uVar24 + iVar25;
                        iVar25 = iVar25 + 1;
                        uVar24 = (ulong)(uVar10 & uVar12 - 1);
                        puVar26 = puVar15 + uVar24 * 2;
                        uVar21 = puVar15[uVar24 * 2];
                        if (uVar30 == uVar21) goto LAB_00b123e8;
                      } while (uVar21 != 0xfffffffffffffff8);
                      if (puVar19 != (ulong *)0x0) {
                        puVar26 = puVar19;
                      }
                    }
                  }
                  goto LAB_00b123e8;
                }
              }
LAB_00b10f40:
              FUN_00ec4f80(local_218[0]);
              lVar33 = FUN_00ed9340();
              if (lVar33 == 0) {
                FUN_00ec4f80(local_218[0]);
                plVar16 = (long *)FUN_00edb344();
                cVar8 = (**(code **)(*plVar16 + 0x30))();
                if (cVar8 != '\0') goto LAB_00b10f50;
                goto LAB_00b112c0;
              }
LAB_00b10f50:
              FUN_00eb2d88(&local_f0,"stack-protector","StackProtectorBuffer",0x14,uVar30);
              FUN_00eb35e4(&local_f0,"Stack protection applied to function ",0x25);
              FUN_00eb1f7c((string *)&local_200,"Function",8,*(undefined8 *)(param_1 + 0x58));
              std::string::string((string *)&local_1e0,(string *)&local_200);
              std::string::string((string *)&local_1d8,(string *)&local_1f8);
              local_1d0 = local_1f0;
              local_1c8 = uStack_1e8;
              FUN_00eb3558(&local_f0,(string *)&local_1e0);
              paVar14 = (allocator *)(CONCAT44(uStack_1d4,local_1d8) + -0x18);
              if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar17 = (int *)(CONCAT44(uStack_1d4,local_1d8) + -8);
                do {
                  iVar9 = *piVar17;
                  cVar8 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                  if (bVar3) {
                    *piVar17 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar9 < 1) {
                  std::string::_Rep::_M_destroy(paVar14);
                }
              }
              if ((allocator *)(local_1e0 + -3) !=
                  (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                ppuVar18 = local_1e0 + -1;
                do {
                  iVar9 = *(int *)ppuVar18;
                  cVar8 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(ppuVar18,0x10);
                  if (bVar3) {
                    *(int *)ppuVar18 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar9 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_1e0 + -3));
                }
              }
              FUN_00eb35e4(&local_f0,
                           " due to a stack allocated buffer or struct containing a buffer",0x3e);
              local_1e0 = &PTR_LAB_013ad3b0;
              local_1d8 = local_e8;
              uStack_1d4 = CONCAT31(uStack_1d4._1_3_,local_e4);
              local_1d0 = local_e0;
              local_1b8 = local_c8;
              local_198 = local_a8;
              local_1c8 = local_d8;
              uStack_1c0 = uStack_d0;
              local_1b0 = local_c0;
              uStack_1a8 = uStack_b8;
              if (local_a8 != '\0') {
                local_1a0 = local_b0;
              }
              local_190 = alStack_180;
              local_188 = 0;
              local_184 = 4;
              if (local_98 != 0) {
                FUN_00ab5020(&local_190,&local_a0);
              }
              local_100 = local_10;
              local_fc = local_c;
              local_f8 = local_8;
              local_1e0 = &PTR_LAB_01386fa0;
              if ((allocator *)(local_1f8 + -0x18) !=
                  (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar17 = (int *)(local_1f8 + -8);
                do {
                  iVar9 = *piVar17;
                  cVar8 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                  if (bVar3) {
                    *piVar17 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar9 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_1f8 + -0x18));
                }
              }
              if ((allocator *)(local_200 + -0x18) !=
                  (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar17 = (int *)(local_200 + -8);
                do {
                  iVar9 = *piVar17;
                  cVar8 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                  if (bVar3) {
                    *piVar17 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar9 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_200 + -0x18));
                }
              }
              plVar4 = local_a0;
              plVar16 = local_a0 + (ulong)local_98 * 4;
              local_f0 = &PTR_LAB_013ad3b0;
joined_r0x00b11108:
              plVar34 = plVar16;
              if (plVar4 != plVar16) {
                do {
                  plVar16 = plVar34 + -4;
                  paVar14 = (allocator *)(plVar34[-3] + -0x18);
                  if (paVar14 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00b1111c:
                    lVar33 = *plVar16;
                    paVar14 = (allocator *)(lVar33 + -0x18);
                    if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00b1118c:
                      piVar17 = (int *)(lVar33 + -8);
                      do {
                        iVar9 = *piVar17;
                        cVar8 = '\x01';
                        bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                        if (bVar3) {
                          *piVar17 = iVar9 + -1;
                          cVar8 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar8 != '\0');
                      if (iVar9 < 1) goto code_r0x00b111ac;
                    }
                  }
                  else {
                    piVar17 = (int *)(plVar34[-3] + -8);
                    do {
                      iVar9 = *piVar17;
                      cVar8 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                      if (bVar3) {
                        *piVar17 = iVar9 + -1;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                    if (0 < iVar9) goto LAB_00b1111c;
                    std::string::_Rep::_M_destroy(paVar14);
                    lVar33 = *plVar16;
                    paVar14 = (allocator *)(lVar33 + -0x18);
                    if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
                    goto LAB_00b1118c;
                  }
                  plVar34 = plVar16;
                  if (plVar4 == plVar16) break;
                } while( true );
              }
              if (local_a0 != alStack_90) {
                free(local_a0);
              }
              FUN_00dd6928(local_218,(string *)&local_1e0);
              plVar4 = local_190;
              plVar16 = local_190 + (ulong)local_188 * 4;
              local_1e0 = &PTR_LAB_013ad3b0;
              if (local_190 == plVar16) goto LAB_00b12018;
              do {
                while( true ) {
                  plVar34 = plVar16 + -4;
                  paVar14 = (allocator *)(plVar16[-3] + -0x18);
                  if (paVar14 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
                  piVar17 = (int *)(plVar16[-3] + -8);
                  do {
                    iVar9 = *piVar17;
                    cVar8 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                    if (bVar3) {
                      *piVar17 = iVar9 + -1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  if (0 < iVar9) break;
                  std::string::_Rep::_M_destroy(paVar14);
                  lVar33 = *plVar34;
                  paVar14 = (allocator *)(lVar33 + -0x18);
                  if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
                  goto LAB_00b1127c;
LAB_00b11220:
                  plVar16 = plVar34;
                  if (plVar4 == plVar34) goto LAB_00b112b0;
                }
                lVar33 = *plVar34;
                paVar14 = (allocator *)(lVar33 + -0x18);
                if (paVar14 == (allocator *)&std::string::_Rep::_S_empty_rep_storage)
                goto LAB_00b11220;
LAB_00b1127c:
                piVar17 = (int *)(lVar33 + -8);
                do {
                  iVar9 = *piVar17;
                  cVar8 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                  if (bVar3) {
                    *piVar17 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (0 < iVar9) goto LAB_00b11220;
                std::string::_Rep::_M_destroy(paVar14);
                plVar16 = plVar34;
              } while (plVar4 != plVar34);
            }
            else {
LAB_00b10b6c:
              if ((iVar31 == 0) || (cVar8 = FUN_00b0d5c0(param_1,uVar30), cVar8 == '\0'))
              goto LAB_00b107b0;
              do {
                cVar8 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(0x13bb5b8,0x10);
                if (bVar3) {
                  cVar8 = ExclusiveMonitorsStatus();
                  DAT_013bb5b8 = DAT_013bb5b8 + 1;
                }
              } while (cVar8 != '\0');
              if (DAT_013bb5bc == '\0') {
                FUN_01002ae4();
              }
              uVar10 = *(uint *)(param_1 + 0x80);
              lVar33 = *(long *)(param_1 + 0x70);
              if (uVar10 == 0) {
LAB_00b12aa0:
                FUN_00b10214(param_1 + 0x70,uVar10 * 2);
                lVar33 = *(long *)(param_1 + 0x70);
                if (*(int *)(param_1 + 0x80) == 0) {
LAB_00b12ab4:
                  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(1000,0xb12acc);
                  (*pcVar7)();
                }
                uVar10 = *(int *)(param_1 + 0x80) - 1;
                uVar21 = (ulong)((uVar12 >> 4 ^ uVar12 >> 9) & uVar10);
                puVar26 = (ulong *)(lVar33 + uVar21 * 0x10);
                uVar24 = *(ulong *)(lVar33 + uVar21 * 0x10);
                if ((uVar30 == uVar24) || (uVar24 == 0xfffffffffffffff8)) {
LAB_00b133b4:
                  iVar9 = *(int *)(param_1 + 0x78) + 1;
                }
                else {
                  iVar9 = 1;
                  puVar19 = (ulong *)0x0;
                  do {
                    if ((puVar19 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                      puVar19 = puVar26;
                    }
                    uVar12 = (int)uVar21 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar21 = (ulong)(uVar12 & uVar10);
                    puVar26 = (ulong *)(lVar33 + uVar21 * 0x10);
                    uVar24 = *(ulong *)(lVar33 + uVar21 * 0x10);
                    if (uVar30 == uVar24) goto LAB_00b133b4;
                  } while (uVar24 != 0xfffffffffffffff8);
LAB_00b134b4:
                  if (puVar19 == (ulong *)0x0) goto LAB_00b133b4;
                  iVar9 = *(int *)(param_1 + 0x78) + 1;
                  puVar26 = puVar19;
                }
LAB_00b12f9c:
                *(int *)(param_1 + 0x78) = iVar9;
                if (*puVar26 != 0xfffffffffffffff8) {
                  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
                }
                *puVar26 = uVar30;
                *(undefined4 *)(puVar26 + 1) = 3;
              }
              else {
                uVar11 = uVar12 >> 4 ^ uVar12 >> 9;
                uVar21 = (ulong)(uVar11 & uVar10 - 1);
                puVar19 = (ulong *)(lVar33 + uVar21 * 0x10);
                uVar24 = *(ulong *)(lVar33 + uVar21 * 0x10);
                if (uVar30 != uVar24) {
                  if (uVar24 == 0xfffffffffffffff8) {
LAB_00b12f68:
                    puVar26 = puVar19;
                  }
                  else {
                    iVar9 = 1;
                    puVar26 = (ulong *)0x0;
                    do {
                      if ((puVar26 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                        puVar26 = puVar19;
                      }
                      uVar32 = (int)uVar21 + iVar9;
                      iVar9 = iVar9 + 1;
                      uVar21 = (ulong)(uVar32 & uVar10 - 1);
                      puVar19 = (ulong *)(lVar33 + uVar21 * 0x10);
                      uVar24 = *(ulong *)(lVar33 + uVar21 * 0x10);
                      if (uVar30 == uVar24) goto LAB_00b10be8;
                    } while (uVar24 != 0xfffffffffffffff8);
                    if (puVar26 == (ulong *)0x0) goto LAB_00b12f68;
                  }
                  iVar9 = *(int *)(param_1 + 0x78) + 1;
                  if (uVar10 * 3 <= (uint)(iVar9 * 4)) goto LAB_00b12aa0;
                  if (uVar10 >> 3 < (uVar10 - *(int *)(param_1 + 0x7c)) - iVar9) goto LAB_00b12f9c;
                  FUN_00b10214(param_1 + 0x70);
                  lVar33 = *(long *)(param_1 + 0x70);
                  if (*(int *)(param_1 + 0x80) == 0) goto LAB_00b12ab4;
                  uVar12 = *(int *)(param_1 + 0x80) - 1;
                  uVar21 = (ulong)(uVar11 & uVar12);
                  puVar26 = (ulong *)(lVar33 + uVar21 * 0x10);
                  uVar24 = *(ulong *)(lVar33 + uVar21 * 0x10);
                  if ((uVar30 != uVar24) && (uVar24 != 0xfffffffffffffff8)) {
                    iVar9 = 1;
                    puVar19 = (ulong *)0x0;
                    do {
                      if ((puVar19 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                        puVar19 = puVar26;
                      }
                      uVar10 = (int)uVar21 + iVar9;
                      iVar9 = iVar9 + 1;
                      uVar21 = (ulong)(uVar10 & uVar12);
                      puVar26 = (ulong *)(lVar33 + uVar21 * 0x10);
                      uVar24 = *(ulong *)(lVar33 + uVar21 * 0x10);
                      if (uVar30 == uVar24) goto LAB_00b133b4;
                    } while (uVar24 != 0xfffffffffffffff8);
                    goto LAB_00b134b4;
                  }
                  goto LAB_00b133b4;
                }
              }
LAB_00b10be8:
              FUN_00ec4f80(local_218[0]);
              lVar33 = FUN_00ed9340();
              if (lVar33 == 0) {
                FUN_00ec4f80(local_218[0]);
                plVar16 = (long *)FUN_00edb344();
                cVar8 = (**(code **)(*plVar16 + 0x30))();
                if (cVar8 == '\0') goto LAB_00b112c0;
              }
              FUN_00eb2d88(&local_f0,"stack-protector","StackProtectorAddressTaken",0x1a,uVar30);
              FUN_00eb35e4(&local_f0,"Stack protection applied to function ",0x25);
              FUN_00eb1f7c((string *)&local_200,"Function",8,*(undefined8 *)(param_1 + 0x58));
              std::string::string((string *)&local_1e0,(string *)&local_200);
              std::string::string((string *)&local_1d8,(string *)&local_1f8);
              local_1d0 = local_1f0;
              local_1c8 = uStack_1e8;
              FUN_00eb3558(&local_f0,(string *)&local_1e0);
              paVar14 = (allocator *)(CONCAT44(uStack_1d4,local_1d8) + -0x18);
              if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar17 = (int *)(CONCAT44(uStack_1d4,local_1d8) + -8);
                do {
                  iVar9 = *piVar17;
                  cVar8 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                  if (bVar3) {
                    *piVar17 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar9 < 1) {
                  std::string::_Rep::_M_destroy(paVar14);
                }
              }
              if ((allocator *)(local_1e0 + -3) !=
                  (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                ppuVar18 = local_1e0 + -1;
                do {
                  iVar9 = *(int *)ppuVar18;
                  cVar8 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(ppuVar18,0x10);
                  if (bVar3) {
                    *(int *)ppuVar18 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar9 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_1e0 + -3));
                }
              }
              FUN_00eb35e4(&local_f0," due to the address of a local variable being taken",0x33);
              local_1e0 = &PTR_LAB_013ad3b0;
              local_1d8 = local_e8;
              uStack_1d4 = CONCAT31(uStack_1d4._1_3_,local_e4);
              local_1d0 = local_e0;
              local_1b8 = local_c8;
              local_198 = local_a8;
              local_1c8 = local_d8;
              uStack_1c0 = uStack_d0;
              local_1b0 = local_c0;
              uStack_1a8 = uStack_b8;
              if (local_a8 != '\0') {
                local_1a0 = local_b0;
              }
              local_190 = alStack_180;
              local_188 = 0;
              local_184 = 4;
              if (local_98 != 0) {
                FUN_00ab5020(&local_190,&local_a0);
              }
              local_100 = local_10;
              local_fc = local_c;
              local_f8 = local_8;
              local_1e0 = &PTR_LAB_01386fa0;
              if ((allocator *)(local_1f8 + -0x18) !=
                  (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar17 = (int *)(local_1f8 + -8);
                do {
                  iVar9 = *piVar17;
                  cVar8 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                  if (bVar3) {
                    *piVar17 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar9 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_1f8 + -0x18));
                }
              }
              if ((allocator *)(local_200 + -0x18) !=
                  (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar17 = (int *)(local_200 + -8);
                do {
                  iVar9 = *piVar17;
                  cVar8 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                  if (bVar3) {
                    *piVar17 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar9 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_200 + -0x18));
                }
              }
              plVar4 = local_a0;
              plVar16 = local_a0 + (ulong)local_98 * 4;
              local_f0 = &PTR_LAB_013ad3b0;
              if (local_a0 != plVar16) {
                do {
                  plVar34 = plVar16 + -4;
                  paVar14 = (allocator *)(plVar16[-3] + -0x18);
                  if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                    piVar17 = (int *)(plVar16[-3] + -8);
                    do {
                      iVar9 = *piVar17;
                      cVar8 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                      if (bVar3) {
                        *piVar17 = iVar9 + -1;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                    if (iVar9 < 1) {
                      std::string::_Rep::_M_destroy(paVar14);
                    }
                  }
                  paVar14 = (allocator *)(*plVar34 + -0x18);
                  if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                    piVar17 = (int *)(*plVar34 + -8);
                    do {
                      iVar9 = *piVar17;
                      cVar8 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                      if (bVar3) {
                        *piVar17 = iVar9 + -1;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                    if (iVar9 < 1) {
                      std::string::_Rep::_M_destroy(paVar14);
                    }
                  }
                  plVar16 = plVar34;
                } while (plVar4 != plVar34);
              }
              if (local_a0 != alStack_90) {
                free(local_a0);
              }
              FUN_00dd6928(local_218,(string *)&local_1e0);
              plVar4 = local_190;
              local_1e0 = &PTR_LAB_013ad3b0;
              plVar16 = local_190 + (ulong)local_188 * 4;
              while (plVar4 != plVar16) {
                plVar34 = plVar16 + -4;
                paVar14 = (allocator *)(plVar16[-3] + -0x18);
                if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                  piVar17 = (int *)(plVar16[-3] + -8);
                  do {
                    iVar9 = *piVar17;
                    cVar8 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                    if (bVar3) {
                      *piVar17 = iVar9 + -1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  if (iVar9 < 1) {
                    std::string::_Rep::_M_destroy(paVar14);
                  }
                }
                paVar14 = (allocator *)(*plVar34 + -0x18);
                plVar16 = plVar34;
                if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                  piVar17 = (int *)(*plVar34 + -8);
                  do {
                    iVar9 = *piVar17;
                    cVar8 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                    if (bVar3) {
                      *piVar17 = iVar9 + -1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  if (iVar9 < 1) {
                    std::string::_Rep::_M_destroy(paVar14);
                  }
                }
              }
            }
LAB_00b112b0:
            if (local_190 != alStack_180) {
              free(local_190);
            }
          }
          else {
            lVar33 = *(long *)(lVar35 + -0x30);
            if (*(char *)(lVar33 + 0x10) != '\r') {
              uVar10 = *(uint *)(param_1 + 0x80);
              lVar33 = *(long *)(param_1 + 0x70);
              if (uVar10 == 0) {
LAB_00b13000:
                FUN_00b10214(param_1 + 0x70,uVar10 * 2);
                lVar33 = *(long *)(param_1 + 0x70);
                if (*(int *)(param_1 + 0x80) == 0) goto LAB_00b12ab4;
                uVar10 = *(int *)(param_1 + 0x80) - 1;
                uVar21 = (ulong)((uVar12 >> 4 ^ uVar12 >> 9) & uVar10);
                puVar26 = (ulong *)(lVar33 + uVar21 * 0x10);
                uVar24 = *(ulong *)(lVar33 + uVar21 * 0x10);
                if ((uVar30 != uVar24) && (uVar24 != 0xfffffffffffffff8)) {
                  iVar9 = 1;
                  puVar19 = (ulong *)0x0;
                  do {
                    if ((puVar19 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                      puVar19 = puVar26;
                    }
                    uVar12 = (int)uVar21 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar21 = (ulong)(uVar12 & uVar10);
                    puVar26 = (ulong *)(lVar33 + uVar21 * 0x10);
                    uVar24 = *(ulong *)(lVar33 + uVar21 * 0x10);
                    if (uVar30 == uVar24) goto LAB_00b13038;
                  } while (uVar24 != 0xfffffffffffffff8);
                  if (puVar19 != (ulong *)0x0) {
                    iVar9 = *(int *)(param_1 + 0x78) + 1;
                    goto LAB_00b12f10;
                  }
                }
LAB_00b13038:
                puVar19 = puVar26;
                iVar9 = *(int *)(param_1 + 0x78) + 1;
LAB_00b12f10:
                *(int *)(param_1 + 0x78) = iVar9;
                if (*puVar19 != 0xfffffffffffffff8) {
                  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
                }
                *puVar19 = uVar30;
                *(undefined4 *)(puVar19 + 1) = 1;
              }
              else {
                uVar11 = (uint)(uVar30 >> 4) & 0xfffffff ^ uVar12 >> 9;
                uVar24 = (ulong)(uVar11 & uVar10 - 1);
                puVar19 = (ulong *)(lVar33 + uVar24 * 0x10);
                uVar21 = *(ulong *)(lVar33 + uVar24 * 0x10);
                if (uVar30 != uVar21) {
                  if (uVar21 != 0xfffffffffffffff8) {
                    iVar9 = 1;
                    puVar23 = (ulong *)0x0;
                    puVar26 = puVar19;
                    do {
                      if ((puVar23 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                        puVar23 = puVar26;
                      }
                      uVar32 = (int)uVar24 + iVar9;
                      iVar9 = iVar9 + 1;
                      uVar24 = (ulong)(uVar32 & uVar10 - 1);
                      puVar26 = (ulong *)(lVar33 + uVar24 * 0x10);
                      uVar21 = *(ulong *)(lVar33 + uVar24 * 0x10);
                      if (uVar30 == uVar21) goto LAB_00b1088c;
                    } while (uVar21 != 0xfffffffffffffff8);
                    puVar19 = puVar23;
                    if (puVar23 == (ulong *)0x0) {
                      puVar19 = puVar26;
                    }
                  }
                  iVar9 = *(int *)(param_1 + 0x78) + 1;
                  if (uVar10 * 3 <= (uint)(iVar9 * 4)) goto LAB_00b13000;
                  if ((uVar10 - *(int *)(param_1 + 0x7c)) - iVar9 <= uVar10 >> 3) {
                    FUN_00b10214(param_1 + 0x70);
                    lVar33 = *(long *)(param_1 + 0x70);
                    if (*(int *)(param_1 + 0x80) == 0) goto LAB_00b12ab4;
                    uVar12 = *(int *)(param_1 + 0x80) - 1;
                    uVar24 = (ulong)(uVar11 & uVar12);
                    puVar26 = (ulong *)(lVar33 + uVar24 * 0x10);
                    uVar21 = *(ulong *)(lVar33 + uVar24 * 0x10);
                    if ((uVar30 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                      iVar9 = 1;
                      puVar19 = (ulong *)0x0;
                      do {
                        if ((puVar19 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                          puVar19 = puVar26;
                        }
                        uVar10 = (int)uVar24 + iVar9;
                        iVar9 = iVar9 + 1;
                        uVar24 = (ulong)(uVar10 & uVar12);
                        puVar26 = (ulong *)(lVar33 + uVar24 * 0x10);
                        uVar21 = *(ulong *)(lVar33 + uVar24 * 0x10);
                        if (uVar30 == uVar21) goto LAB_00b13038;
                      } while (uVar21 != 0xfffffffffffffff8);
                      if (puVar19 != (ulong *)0x0) {
                        iVar9 = *(int *)(param_1 + 0x78) + 1;
                        goto LAB_00b12f10;
                      }
                    }
                    goto LAB_00b13038;
                  }
                  goto LAB_00b12f10;
                }
              }
LAB_00b1088c:
              FUN_00ec4f80(local_218[0]);
              lVar33 = FUN_00ed9340();
              if (lVar33 == 0) {
                FUN_00ec4f80(local_218[0]);
                plVar16 = (long *)FUN_00edb344();
                cVar8 = (**(code **)(*plVar16 + 0x30))();
                if (cVar8 == '\0') goto LAB_00b112c0;
              }
              FUN_00eb2d88(&local_f0,"stack-protector","StackProtectorAllocaOrArray",0x1b,uVar30);
              FUN_00eb35e4(&local_f0,"Stack protection applied to function ",0x25);
              FUN_00eb1f7c((string *)&local_200,"Function",8,*(undefined8 *)(param_1 + 0x58));
              std::string::string((string *)&local_1e0,(string *)&local_200);
              std::string::string((string *)&local_1d8,(string *)&local_1f8);
              local_1d0 = local_1f0;
              local_1c8 = uStack_1e8;
              FUN_00eb3558(&local_f0,(string *)&local_1e0);
              paVar14 = (allocator *)(CONCAT44(uStack_1d4,local_1d8) + -0x18);
              if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar17 = (int *)(CONCAT44(uStack_1d4,local_1d8) + -8);
                do {
                  iVar9 = *piVar17;
                  cVar8 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                  if (bVar3) {
                    *piVar17 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar9 < 1) {
                  std::string::_Rep::_M_destroy(paVar14);
                }
              }
              if ((allocator *)(local_1e0 + -3) !=
                  (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                ppuVar18 = local_1e0 + -1;
                do {
                  iVar9 = *(int *)ppuVar18;
                  cVar8 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(ppuVar18,0x10);
                  if (bVar3) {
                    *(int *)ppuVar18 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar9 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_1e0 + -3));
                }
              }
              FUN_00eb35e4(&local_f0," due to a call to alloca or use of a variable length array",
                           0x3a);
              local_1e0 = &PTR_LAB_013ad3b0;
              local_1d8 = local_e8;
              uStack_1d4 = CONCAT31(uStack_1d4._1_3_,local_e4);
              local_1d0 = local_e0;
              local_1b8 = local_c8;
              local_198 = local_a8;
              local_1c8 = local_d8;
              uStack_1c0 = uStack_d0;
              local_1b0 = local_c0;
              uStack_1a8 = uStack_b8;
              if (local_a8 != '\0') {
                local_1a0 = local_b0;
              }
              local_190 = alStack_180;
              local_188 = 0;
              local_184 = 4;
              if (local_98 != 0) {
                FUN_00ab5020(&local_190,&local_a0);
              }
              local_100 = local_10;
              local_fc = local_c;
              local_f8 = local_8;
              local_1e0 = &PTR_LAB_01386fa0;
              if ((allocator *)(local_1f8 + -0x18) !=
                  (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar17 = (int *)(local_1f8 + -8);
                do {
                  iVar9 = *piVar17;
                  cVar8 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                  if (bVar3) {
                    *piVar17 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar9 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_1f8 + -0x18));
                }
              }
              if ((allocator *)(local_200 + -0x18) !=
                  (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar17 = (int *)(local_200 + -8);
                do {
                  iVar9 = *piVar17;
                  cVar8 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                  if (bVar3) {
                    *piVar17 = iVar9 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar9 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_200 + -0x18));
                }
              }
              plVar4 = local_a0;
              plVar16 = local_a0 + (ulong)local_98 * 4;
              local_f0 = &PTR_LAB_013ad3b0;
              if (local_a0 != plVar16) {
                do {
                  plVar34 = plVar16 + -4;
                  paVar14 = (allocator *)(plVar16[-3] + -0x18);
                  if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                    piVar17 = (int *)(plVar16[-3] + -8);
                    do {
                      iVar9 = *piVar17;
                      cVar8 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                      if (bVar3) {
                        *piVar17 = iVar9 + -1;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                    if (iVar9 < 1) {
                      std::string::_Rep::_M_destroy(paVar14);
                    }
                  }
                  paVar14 = (allocator *)(*plVar34 + -0x18);
                  if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                    piVar17 = (int *)(*plVar34 + -8);
                    do {
                      iVar9 = *piVar17;
                      cVar8 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                      if (bVar3) {
                        *piVar17 = iVar9 + -1;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                    if (iVar9 < 1) {
                      std::string::_Rep::_M_destroy(paVar14);
                    }
                  }
                  plVar16 = plVar34;
                } while (plVar4 != plVar34);
              }
              if (local_a0 != alStack_90) {
                free(local_a0);
              }
              FUN_00dd6928(local_218,(string *)&local_1e0);
              plVar4 = local_190;
              plVar16 = local_190 + (ulong)local_188 * 4;
              local_1e0 = &PTR_LAB_013ad3b0;
              if (local_190 == plVar16) {
LAB_00b12018:
                local_1e0 = &PTR_LAB_013ad3b0;
              }
              else {
                do {
                  plVar34 = plVar16 + -4;
                  paVar14 = (allocator *)(plVar16[-3] + -0x18);
                  if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                    piVar17 = (int *)(plVar16[-3] + -8);
                    do {
                      iVar9 = *piVar17;
                      cVar8 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                      if (bVar3) {
                        *piVar17 = iVar9 + -1;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                    if (iVar9 < 1) {
                      std::string::_Rep::_M_destroy(paVar14);
                    }
                  }
                  paVar14 = (allocator *)(*plVar34 + -0x18);
                  if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                    piVar17 = (int *)(*plVar34 + -8);
                    do {
                      iVar9 = *piVar17;
                      cVar8 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                      if (bVar3) {
                        *piVar17 = iVar9 + -1;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                    if (iVar9 < 1) {
                      std::string::_Rep::_M_destroy(paVar14);
                    }
                  }
                  plVar16 = plVar34;
                } while (plVar4 != plVar34);
              }
              goto LAB_00b112b0;
            }
            uVar10 = *(uint *)(lVar33 + 0x20);
            uVar21 = (ulong)*(uint *)(param_1 + 0x88);
            if (uVar10 < 0x41) {
              uVar24 = *(ulong *)(lVar33 + 0x18);
              if (uVar24 <= uVar21) goto LAB_00b11370;
LAB_00b117bc:
              uVar10 = *(uint *)(param_1 + 0x80);
              puVar19 = *(ulong **)(param_1 + 0x70);
              if (uVar10 == 0) {
LAB_00b124cc:
                uVar11 = uVar10 * 2 - 1;
                uVar11 = uVar11 | uVar11 >> 1;
                uVar11 = uVar11 | uVar11 >> 2;
                uVar11 = uVar11 | uVar11 >> 4;
                uVar11 = uVar11 | uVar11 >> 8;
                uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
                if (uVar11 < 0x40) {
                  uVar11 = 0x40;
                }
                *(uint *)(param_1 + 0x80) = uVar11;
                puVar15 = operator_new((ulong)uVar11 << 4);
                *(undefined4 *)(param_1 + 0x78) = 0;
                *(undefined8 **)(param_1 + 0x70) = puVar15;
                *(undefined4 *)(param_1 + 0x7c) = 0;
                uVar11 = *(uint *)(param_1 + 0x80);
                if (puVar19 == (ulong *)0x0) {
                  puVar2 = puVar15 + (ulong)uVar11 * 2;
                  if (puVar15 == puVar2) {
                    iVar9 = 1;
                  }
                  else {
                    do {
                      if (puVar15 != (undefined8 *)0x0) {
                        *puVar15 = 0xfffffffffffffff8;
                      }
                      puVar15 = puVar15 + 2;
                    } while (puVar2 != puVar15);
                    puVar15 = *(undefined8 **)(param_1 + 0x70);
                    uVar11 = *(uint *)(param_1 + 0x80);
                    iVar9 = *(int *)(param_1 + 0x78) + 1;
                  }
                }
                else {
                  puVar2 = puVar15 + (ulong)uVar11 * 2;
                  while( true ) {
                    puVar26 = puVar19;
                    uVar5 = uRam0000000000000000;
                    if (puVar15 == puVar2) break;
                    if (puVar15 != (undefined8 *)0x0) {
                      *puVar15 = 0xfffffffffffffff8;
                    }
                    puVar15 = puVar15 + 2;
                  }
                  for (; puVar26 != puVar19 + (ulong)uVar10 * 2; puVar26 = puVar26 + 2) {
                    uRam0000000000000000 = *puVar26;
                    if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                       (uRam0000000000000000 != 0xfffffffffffffff0)) {
                      lVar33 = *(long *)(param_1 + 0x70);
                      if (*(int *)(param_1 + 0x80) == 0) {
                    /* WARNING: Does not return */
                        pcVar7 = (code *)SoftwareBreakpoint(1000,0xb125c8);
                        (*pcVar7)();
                      }
                      uVar11 = *(int *)(param_1 + 0x80) - 1;
                      uVar21 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                       (uint)uRam0000000000000000 >> 9) & uVar11);
                      puVar23 = (ulong *)(lVar33 + uVar21 * 0x10);
                      uVar24 = *(ulong *)(lVar33 + uVar21 * 0x10);
                      puVar28 = puVar23;
                      if ((uRam0000000000000000 != uVar24) && (uVar24 != 0xfffffffffffffff8)) {
                        iVar9 = 1;
                        puVar27 = (ulong *)0x0;
                        do {
                          if ((puVar27 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                            puVar27 = puVar23;
                          }
                          uVar32 = (int)uVar21 + iVar9;
                          iVar9 = iVar9 + 1;
                          uVar21 = (ulong)(uVar32 & uVar11);
                          puVar23 = (ulong *)(lVar33 + uVar21 * 0x10);
                          uVar24 = *(ulong *)(lVar33 + uVar21 * 0x10);
                          puVar28 = puVar23;
                          if (uRam0000000000000000 == uVar24) goto LAB_00b12578;
                        } while (uVar24 != 0xfffffffffffffff8);
                        puVar28 = puVar27;
                        if (puVar27 == (ulong *)0x0) {
                          puVar28 = puVar23;
                        }
                      }
LAB_00b12578:
                      *puVar28 = uRam0000000000000000;
                      uRam0000000000000000 = uVar5;
                      *(int *)(puVar28 + 1) = (int)puVar26[1];
                      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
                      uVar5 = uRam0000000000000000;
                    }
                    uRam0000000000000000 = uVar5;
                    uVar5 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar5;
                  operator_delete(puVar19);
                  puVar15 = *(undefined8 **)(param_1 + 0x70);
                  uVar11 = *(uint *)(param_1 + 0x80);
                  iVar9 = *(int *)(param_1 + 0x78) + 1;
                }
                if (uVar11 == 0) {
LAB_00b1296c:
                  *(int *)(param_1 + 0x78) = iVar9;
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(1000,0xb1297c);
                  (*pcVar7)();
                }
                uVar21 = (ulong)(uVar11 - 1 & (uVar12 >> 4 ^ uVar12 >> 9));
                puVar19 = puVar15 + uVar21 * 2;
                uVar24 = puVar15[uVar21 * 2];
                puVar26 = puVar19;
                if ((uVar30 != uVar24) && (uVar24 != 0xfffffffffffffff8)) {
                  iVar25 = 1;
                  puVar23 = (ulong *)0x0;
                  do {
                    if ((puVar23 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                      puVar23 = puVar19;
                    }
                    uVar12 = (int)uVar21 + iVar25;
                    iVar25 = iVar25 + 1;
                    uVar21 = (ulong)(uVar12 & uVar11 - 1);
                    puVar19 = puVar15 + uVar21 * 2;
                    uVar24 = puVar15[uVar21 * 2];
                    puVar26 = puVar19;
                    if (uVar30 == uVar24) goto LAB_00b122e4;
                  } while (uVar24 != 0xfffffffffffffff8);
                  puVar26 = puVar23;
                  if (puVar23 == (ulong *)0x0) {
                    puVar26 = puVar19;
                  }
                }
LAB_00b122e4:
                *(int *)(param_1 + 0x78) = iVar9;
                if (*puVar26 != 0xfffffffffffffff8) {
                  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
                }
                *puVar26 = uVar30;
                *(undefined4 *)(puVar26 + 1) = 1;
              }
              else {
                uVar32 = uVar10 - 1;
                uVar11 = uVar12 >> 4 ^ uVar12 >> 9;
                uVar24 = (ulong)(uVar11 & uVar32);
                puVar26 = puVar19 + uVar24 * 2;
                uVar21 = puVar19[uVar24 * 2];
                if (uVar30 != uVar21) {
                  if (uVar21 != 0xfffffffffffffff8) {
                    iVar9 = 1;
                    puVar23 = (ulong *)0x0;
                    do {
                      if ((puVar23 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                        puVar23 = puVar26;
                      }
                      uVar1 = (int)uVar24 + iVar9;
                      iVar9 = iVar9 + 1;
                      uVar24 = (ulong)(uVar1 & uVar32);
                      puVar26 = puVar19 + uVar24 * 2;
                      uVar21 = puVar19[uVar24 * 2];
                      if (uVar30 == uVar21) goto LAB_00b117ec;
                    } while (uVar21 != 0xfffffffffffffff8);
                    if (puVar23 != (ulong *)0x0) {
                      puVar26 = puVar23;
                    }
                  }
                  iVar9 = *(int *)(param_1 + 0x78) + 1;
                  if (uVar10 * 3 <= (uint)(iVar9 * 4)) goto LAB_00b124cc;
                  if ((uVar10 - *(int *)(param_1 + 0x7c)) - iVar9 <= uVar10 >> 3) {
                    uVar32 = uVar32 | uVar32 >> 1;
                    uVar32 = uVar32 | uVar32 >> 2;
                    uVar32 = uVar32 | uVar32 >> 4;
                    uVar32 = uVar32 | uVar32 >> 8;
                    uVar12 = (uVar32 | uVar32 >> 0x10) + 1;
                    if (uVar12 < 0x40) {
                      uVar12 = 0x40;
                    }
                    *(uint *)(param_1 + 0x80) = uVar12;
                    puVar15 = operator_new((ulong)uVar12 << 4);
                    *(undefined8 **)(param_1 + 0x70) = puVar15;
                    if (puVar19 == (ulong *)0x0) {
                      uVar12 = *(uint *)(param_1 + 0x80);
                      *(undefined4 *)(param_1 + 0x78) = 0;
                      *(undefined4 *)(param_1 + 0x7c) = 0;
                      puVar2 = puVar15 + (ulong)uVar12 * 2;
                      if (puVar15 == puVar2) {
                        iVar9 = 1;
                      }
                      else {
                        do {
                          if (puVar15 != (undefined8 *)0x0) {
                            *puVar15 = 0xfffffffffffffff8;
                          }
                          puVar15 = puVar15 + 2;
                        } while (puVar2 != puVar15);
                        puVar15 = *(undefined8 **)(param_1 + 0x70);
                        uVar12 = *(uint *)(param_1 + 0x80);
                        iVar9 = *(int *)(param_1 + 0x78) + 1;
                      }
                    }
                    else {
                      *(undefined4 *)(param_1 + 0x78) = 0;
                      *(undefined4 *)(param_1 + 0x7c) = 0;
                      puVar2 = puVar15 + (ulong)*(uint *)(param_1 + 0x80) * 2;
                      while( true ) {
                        puVar26 = puVar19;
                        uVar5 = uRam0000000000000000;
                        if (puVar15 == puVar2) break;
                        if (puVar15 != (undefined8 *)0x0) {
                          *puVar15 = 0xfffffffffffffff8;
                        }
                        puVar15 = puVar15 + 2;
                      }
                      for (; puVar26 != puVar19 + (ulong)uVar10 * 2; puVar26 = puVar26 + 2) {
                        uRam0000000000000000 = *puVar26;
                        if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                           (uRam0000000000000000 != 0xfffffffffffffff0)) {
                          lVar33 = *(long *)(param_1 + 0x70);
                          if (*(int *)(param_1 + 0x80) == 0) {
                    /* WARNING: Does not return */
                            pcVar7 = (code *)SoftwareBreakpoint(1000,0xb127a4);
                            (*pcVar7)();
                          }
                          uVar12 = *(int *)(param_1 + 0x80) - 1;
                          uVar21 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                           (uint)uRam0000000000000000 >> 9) & uVar12);
                          puVar23 = (ulong *)(lVar33 + uVar21 * 0x10);
                          uVar24 = *(ulong *)(lVar33 + uVar21 * 0x10);
                          if ((uRam0000000000000000 != uVar24) && (uVar24 != 0xfffffffffffffff8)) {
                            iVar9 = 1;
                            puVar28 = (ulong *)0x0;
                            do {
                              if ((puVar28 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                                puVar28 = puVar23;
                              }
                              uVar32 = (int)uVar21 + iVar9;
                              iVar9 = iVar9 + 1;
                              uVar21 = (ulong)(uVar32 & uVar12);
                              puVar23 = (ulong *)(lVar33 + uVar21 * 0x10);
                              uVar24 = *(ulong *)(lVar33 + uVar21 * 0x10);
                              if (uRam0000000000000000 == uVar24) goto LAB_00b12754;
                            } while (uVar24 != 0xfffffffffffffff8);
                            if (puVar28 != (ulong *)0x0) {
                              puVar23 = puVar28;
                            }
                          }
LAB_00b12754:
                          *puVar23 = uRam0000000000000000;
                          uRam0000000000000000 = uVar5;
                          *(int *)(puVar23 + 1) = (int)puVar26[1];
                          *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
                          uVar5 = uRam0000000000000000;
                        }
                        uRam0000000000000000 = uVar5;
                        uVar5 = uRam0000000000000000;
                      }
                      uRam0000000000000000 = uVar5;
                      operator_delete(puVar19);
                      puVar15 = *(undefined8 **)(param_1 + 0x70);
                      uVar12 = *(uint *)(param_1 + 0x80);
                      iVar9 = *(int *)(param_1 + 0x78) + 1;
                    }
                    if (uVar12 == 0) goto LAB_00b1296c;
                    uVar24 = (ulong)(uVar12 - 1 & uVar11);
                    puVar26 = puVar15 + uVar24 * 2;
                    uVar21 = puVar15[uVar24 * 2];
                    if ((uVar30 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                      iVar25 = 1;
                      puVar19 = (ulong *)0x0;
                      do {
                        if ((puVar19 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                          puVar19 = puVar26;
                        }
                        uVar10 = (int)uVar24 + iVar25;
                        iVar25 = iVar25 + 1;
                        uVar24 = (ulong)(uVar10 & uVar12 - 1);
                        puVar26 = puVar15 + uVar24 * 2;
                        uVar21 = puVar15[uVar24 * 2];
                        if (uVar30 == uVar21) goto LAB_00b122e4;
                      } while (uVar21 != 0xfffffffffffffff8);
                      if (puVar19 == (ulong *)0x0) {
                        puVar19 = puVar26;
                      }
                      puVar26 = puVar19;
                    }
                  }
                  goto LAB_00b122e4;
                }
              }
LAB_00b117ec:
              FUN_00ec4f80(local_218[0]);
              lVar33 = FUN_00ed9340();
              if (lVar33 != 0) {
LAB_00b117fc:
                FUN_00eb2d88(&local_f0,"stack-protector","StackProtectorAllocaOrArray",0x1b,uVar30);
                FUN_00eb35e4(&local_f0,"Stack protection applied to function ",0x25);
                FUN_00eb1f7c((string *)&local_200,"Function",8,*(undefined8 *)(param_1 + 0x58));
                std::string::string((string *)&local_1e0,(string *)&local_200);
                std::string::string((string *)&local_1d8,(string *)&local_1f8);
                local_1d0 = local_1f0;
                local_1c8 = uStack_1e8;
                FUN_00eb3558(&local_f0,(string *)&local_1e0);
                paVar14 = (allocator *)(CONCAT44(uStack_1d4,local_1d8) + -0x18);
                if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                  piVar17 = (int *)(CONCAT44(uStack_1d4,local_1d8) + -8);
                  do {
                    iVar9 = *piVar17;
                    cVar8 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                    if (bVar3) {
                      *piVar17 = iVar9 + -1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  if (iVar9 < 1) {
                    std::string::_Rep::_M_destroy(paVar14);
                  }
                }
                if ((allocator *)(local_1e0 + -3) !=
                    (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                  ppuVar18 = local_1e0 + -1;
                  do {
                    iVar9 = *(int *)ppuVar18;
                    cVar8 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(ppuVar18,0x10);
                    if (bVar3) {
                      *(int *)ppuVar18 = iVar9 + -1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  if (iVar9 < 1) {
                    std::string::_Rep::_M_destroy((allocator *)(local_1e0 + -3));
                  }
                }
                FUN_00eb35e4(&local_f0," due to a call to alloca or use of a variable length array",
                             0x3a);
                local_1e0 = &PTR_LAB_013ad3b0;
                local_1d8 = local_e8;
                uStack_1d4 = CONCAT31(uStack_1d4._1_3_,local_e4);
                local_1d0 = local_e0;
                local_1b8 = local_c8;
                local_198 = local_a8;
                local_1c8 = local_d8;
                uStack_1c0 = uStack_d0;
                local_1b0 = local_c0;
                uStack_1a8 = uStack_b8;
                if (local_a8 != '\0') {
                  local_1a0 = local_b0;
                }
                local_190 = alStack_180;
                local_188 = 0;
                local_184 = 4;
                if (local_98 != 0) {
                  FUN_00ab5020(&local_190,&local_a0);
                }
                local_100 = local_10;
                local_fc = local_c;
                local_f8 = local_8;
                local_1e0 = &PTR_LAB_01386fa0;
                if ((allocator *)(local_1f8 + -0x18) !=
                    (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                  piVar17 = (int *)(local_1f8 + -8);
                  do {
                    iVar9 = *piVar17;
                    cVar8 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                    if (bVar3) {
                      *piVar17 = iVar9 + -1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  if (iVar9 < 1) {
                    std::string::_Rep::_M_destroy((allocator *)(local_1f8 + -0x18));
                  }
                }
                if ((allocator *)(local_200 + -0x18) !=
                    (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                  piVar17 = (int *)(local_200 + -8);
                  do {
                    iVar9 = *piVar17;
                    cVar8 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                    if (bVar3) {
                      *piVar17 = iVar9 + -1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  if (iVar9 < 1) {
                    std::string::_Rep::_M_destroy((allocator *)(local_200 + -0x18));
                  }
                }
                plVar4 = local_a0;
                plVar16 = local_a0 + (ulong)local_98 * 4;
                local_f0 = &PTR_LAB_013ad3b0;
joined_r0x00b119b4:
                plVar34 = plVar16;
                if (plVar4 != plVar16) {
                  do {
                    plVar16 = plVar34 + -4;
                    paVar14 = (allocator *)(plVar34[-3] + -0x18);
                    if (paVar14 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00b119c8:
                      lVar33 = *plVar16;
                      paVar14 = (allocator *)(lVar33 + -0x18);
                      if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00b11a38:
                        piVar17 = (int *)(lVar33 + -8);
                        do {
                          iVar9 = *piVar17;
                          cVar8 = '\x01';
                          bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                          if (bVar3) {
                            *piVar17 = iVar9 + -1;
                            cVar8 = ExclusiveMonitorsStatus();
                          }
                        } while (cVar8 != '\0');
                        if (iVar9 < 1) goto code_r0x00b11a58;
                      }
                    }
                    else {
                      piVar17 = (int *)(plVar34[-3] + -8);
                      do {
                        iVar9 = *piVar17;
                        cVar8 = '\x01';
                        bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                        if (bVar3) {
                          *piVar17 = iVar9 + -1;
                          cVar8 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar8 != '\0');
                      if (0 < iVar9) goto LAB_00b119c8;
                      std::string::_Rep::_M_destroy(paVar14);
                      lVar33 = *plVar16;
                      paVar14 = (allocator *)(lVar33 + -0x18);
                      if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
                      goto LAB_00b11a38;
                    }
                    plVar34 = plVar16;
                    if (plVar4 == plVar16) break;
                  } while( true );
                }
                if (local_a0 != alStack_90) {
                  free(local_a0);
                }
                FUN_00dd6928(local_218,(string *)&local_1e0);
                plVar4 = local_190;
                plVar16 = local_190 + (ulong)local_188 * 4;
                local_1e0 = &PTR_LAB_013ad3b0;
                if (local_190 == plVar16) goto LAB_00b12018;
                do {
                  plVar34 = plVar16 + -4;
                  paVar14 = (allocator *)(plVar16[-3] + -0x18);
                  if (paVar14 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00b11ab8:
                    lVar33 = *plVar34;
                  }
                  else {
                    piVar17 = (int *)(plVar16[-3] + -8);
                    do {
                      iVar9 = *piVar17;
                      cVar8 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                      if (bVar3) {
                        *piVar17 = iVar9 + -1;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                    if (0 < iVar9) goto LAB_00b11ab8;
                    std::string::_Rep::_M_destroy(paVar14);
                    lVar33 = *plVar34;
                  }
                  if ((allocator *)(lVar33 + -0x18) !=
                      (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                    piVar17 = (int *)(lVar33 + -8);
                    do {
                      iVar9 = *piVar17;
                      cVar8 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                      if (bVar3) {
                        *piVar17 = iVar9 + -1;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                    if (iVar9 < 1) {
                      std::string::_Rep::_M_destroy((allocator *)(lVar33 + -0x18));
                    }
                  }
                  plVar16 = plVar34;
                } while (plVar4 != plVar34);
                goto LAB_00b112b0;
              }
              FUN_00ec4f80(local_218[0]);
              plVar16 = (long *)FUN_00edb344();
              cVar8 = (**(code **)(*plVar16 + 0x30))();
              if (cVar8 != '\0') goto LAB_00b117fc;
            }
            else {
              iVar9 = FUN_00fd9f6c(lVar33 + 0x18);
              if ((0x40 < uVar10 - iVar9) || (uVar24 = **(ulong **)(lVar33 + 0x18), uVar21 < uVar24)
                 ) goto LAB_00b117bc;
LAB_00b11370:
              if (uVar21 <= uVar24) goto LAB_00b117bc;
              if (iVar31 == 0) goto LAB_00b107b0;
              uVar10 = *(uint *)(param_1 + 0x80);
              lVar33 = *(long *)(param_1 + 0x70);
              if (uVar10 == 0) {
LAB_00b12a5c:
                FUN_00b10214(param_1 + 0x70,uVar10 * 2);
                lVar33 = *(long *)(param_1 + 0x70);
                if (*(int *)(param_1 + 0x80) == 0) goto LAB_00b12ab4;
                uVar10 = *(int *)(param_1 + 0x80) - 1;
                uVar21 = (ulong)((uVar12 >> 4 ^ uVar12 >> 9) & uVar10);
                puVar26 = (ulong *)(lVar33 + uVar21 * 0x10);
                uVar24 = *(ulong *)(lVar33 + uVar21 * 0x10);
                if ((uVar30 != uVar24) && (uVar24 != 0xfffffffffffffff8)) {
                  iVar9 = 1;
                  puVar19 = (ulong *)0x0;
                  do {
                    if ((puVar19 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                      puVar19 = puVar26;
                    }
                    uVar12 = (int)uVar21 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar21 = (ulong)(uVar12 & uVar10);
                    puVar26 = (ulong *)(lVar33 + uVar21 * 0x10);
                    uVar24 = *(ulong *)(lVar33 + uVar21 * 0x10);
                    if (uVar30 == uVar24) goto LAB_00b12a94;
                  } while (uVar24 != 0xfffffffffffffff8);
                  if (puVar19 != (ulong *)0x0) {
                    iVar9 = *(int *)(param_1 + 0x78) + 1;
                    goto LAB_00b12448;
                  }
                }
LAB_00b12a94:
                puVar19 = puVar26;
                iVar9 = *(int *)(param_1 + 0x78) + 1;
LAB_00b12448:
                *(int *)(param_1 + 0x78) = iVar9;
                if (*puVar19 != 0xfffffffffffffff8) {
                  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
                }
                *puVar19 = uVar30;
                *(undefined4 *)(puVar19 + 1) = 2;
              }
              else {
                uVar11 = uVar12 >> 4 ^ uVar12 >> 9;
                uVar24 = (ulong)(uVar11 & uVar10 - 1);
                puVar19 = (ulong *)(lVar33 + uVar24 * 0x10);
                uVar21 = *(ulong *)(lVar33 + uVar24 * 0x10);
                if (uVar30 != uVar21) {
                  if (uVar21 != 0xfffffffffffffff8) {
                    iVar9 = 1;
                    puVar26 = (ulong *)0x0;
                    do {
                      if ((puVar26 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                        puVar26 = puVar19;
                      }
                      uVar32 = (int)uVar24 + iVar9;
                      iVar9 = iVar9 + 1;
                      uVar24 = (ulong)(uVar32 & uVar10 - 1);
                      puVar19 = (ulong *)(lVar33 + uVar24 * 0x10);
                      uVar21 = *(ulong *)(lVar33 + uVar24 * 0x10);
                      if (uVar30 == uVar21) goto LAB_00b113b0;
                    } while (uVar21 != 0xfffffffffffffff8);
                    if (puVar26 != (ulong *)0x0) {
                      puVar19 = puVar26;
                    }
                  }
                  iVar9 = *(int *)(param_1 + 0x78) + 1;
                  if (uVar10 * 3 <= (uint)(iVar9 * 4)) goto LAB_00b12a5c;
                  if ((uVar10 - *(int *)(param_1 + 0x7c)) - iVar9 <= uVar10 >> 3) {
                    FUN_00b10214(param_1 + 0x70);
                    lVar33 = *(long *)(param_1 + 0x70);
                    if (*(int *)(param_1 + 0x80) == 0) goto LAB_00b12ab4;
                    uVar12 = *(int *)(param_1 + 0x80) - 1;
                    uVar24 = (ulong)(uVar11 & uVar12);
                    puVar26 = (ulong *)(lVar33 + uVar24 * 0x10);
                    uVar21 = *(ulong *)(lVar33 + uVar24 * 0x10);
                    if ((uVar30 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                      iVar9 = 1;
                      puVar19 = (ulong *)0x0;
                      do {
                        if ((puVar19 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                          puVar19 = puVar26;
                        }
                        uVar10 = (int)uVar24 + iVar9;
                        iVar9 = iVar9 + 1;
                        uVar24 = (ulong)(uVar10 & uVar12);
                        puVar26 = (ulong *)(lVar33 + uVar24 * 0x10);
                        uVar21 = *(ulong *)(lVar33 + uVar24 * 0x10);
                        if (uVar30 == uVar21) goto LAB_00b12a94;
                      } while (uVar21 != 0xfffffffffffffff8);
                      if (puVar19 != (ulong *)0x0) {
                        iVar9 = *(int *)(param_1 + 0x78) + 1;
                        goto LAB_00b12448;
                      }
                    }
                    goto LAB_00b12a94;
                  }
                  goto LAB_00b12448;
                }
              }
LAB_00b113b0:
              FUN_00ec4f80(local_218[0]);
              lVar33 = FUN_00ed9340();
              if (lVar33 != 0) {
LAB_00b113c0:
                FUN_00eb2d88(&local_f0,"stack-protector","StackProtectorAllocaOrArray",0x1b,uVar30);
                FUN_00eb35e4(&local_f0,"Stack protection applied to function ",0x25);
                FUN_00eb1f7c((string *)&local_200,"Function",8,*(undefined8 *)(param_1 + 0x58));
                std::string::string((string *)&local_1e0,(string *)&local_200);
                std::string::string((string *)&local_1d8,(string *)&local_1f8);
                local_1d0 = local_1f0;
                local_1c8 = uStack_1e8;
                FUN_00eb3558(&local_f0,(string *)&local_1e0);
                paVar14 = (allocator *)(CONCAT44(uStack_1d4,local_1d8) + -0x18);
                if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                  piVar17 = (int *)(CONCAT44(uStack_1d4,local_1d8) + -8);
                  do {
                    iVar9 = *piVar17;
                    cVar8 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                    if (bVar3) {
                      *piVar17 = iVar9 + -1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  if (iVar9 < 1) {
                    std::string::_Rep::_M_destroy(paVar14);
                  }
                }
                if ((allocator *)(local_1e0 + -3) !=
                    (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                  ppuVar18 = local_1e0 + -1;
                  do {
                    iVar9 = *(int *)ppuVar18;
                    cVar8 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(ppuVar18,0x10);
                    if (bVar3) {
                      *(int *)ppuVar18 = iVar9 + -1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  if (iVar9 < 1) {
                    std::string::_Rep::_M_destroy((allocator *)(local_1e0 + -3));
                  }
                }
                FUN_00eb35e4(&local_f0," due to a call to alloca or use of a variable length array",
                             0x3a);
                local_1e0 = &PTR_LAB_013ad3b0;
                local_1d8 = local_e8;
                uStack_1d4 = CONCAT31(uStack_1d4._1_3_,local_e4);
                local_1d0 = local_e0;
                local_1b8 = local_c8;
                local_198 = local_a8;
                local_1c8 = local_d8;
                uStack_1c0 = uStack_d0;
                local_1b0 = local_c0;
                uStack_1a8 = uStack_b8;
                if (local_a8 != '\0') {
                  local_1a0 = local_b0;
                }
                local_190 = alStack_180;
                local_188 = 0;
                local_184 = 4;
                if (local_98 != 0) {
                  FUN_00ab5020(&local_190,&local_a0);
                }
                local_100 = local_10;
                local_fc = local_c;
                local_f8 = local_8;
                local_1e0 = &PTR_LAB_01386fa0;
                if ((allocator *)(local_1f8 + -0x18) !=
                    (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                  piVar17 = (int *)(local_1f8 + -8);
                  do {
                    iVar9 = *piVar17;
                    cVar8 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                    if (bVar3) {
                      *piVar17 = iVar9 + -1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  if (iVar9 < 1) {
                    std::string::_Rep::_M_destroy((allocator *)(local_1f8 + -0x18));
                  }
                }
                if ((allocator *)(local_200 + -0x18) !=
                    (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                  piVar17 = (int *)(local_200 + -8);
                  do {
                    iVar9 = *piVar17;
                    cVar8 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                    if (bVar3) {
                      *piVar17 = iVar9 + -1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  if (iVar9 < 1) {
                    std::string::_Rep::_M_destroy((allocator *)(local_200 + -0x18));
                  }
                }
                plVar4 = local_a0;
                plVar16 = local_a0 + (ulong)local_98 * 4;
                local_f0 = &PTR_LAB_013ad3b0;
joined_r0x00b11578:
                plVar34 = plVar16;
                if (plVar4 != plVar16) {
                  do {
                    plVar16 = plVar34 + -4;
                    paVar14 = (allocator *)(plVar34[-3] + -0x18);
                    if (paVar14 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00b1158c:
                      lVar33 = *plVar16;
                      paVar14 = (allocator *)(lVar33 + -0x18);
                      if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00b115fc:
                        piVar17 = (int *)(lVar33 + -8);
                        do {
                          iVar9 = *piVar17;
                          cVar8 = '\x01';
                          bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                          if (bVar3) {
                            *piVar17 = iVar9 + -1;
                            cVar8 = ExclusiveMonitorsStatus();
                          }
                        } while (cVar8 != '\0');
                        if (iVar9 < 1) goto code_r0x00b1161c;
                      }
                    }
                    else {
                      piVar17 = (int *)(plVar34[-3] + -8);
                      do {
                        iVar9 = *piVar17;
                        cVar8 = '\x01';
                        bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                        if (bVar3) {
                          *piVar17 = iVar9 + -1;
                          cVar8 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar8 != '\0');
                      if (0 < iVar9) goto LAB_00b1158c;
                      std::string::_Rep::_M_destroy(paVar14);
                      lVar33 = *plVar16;
                      paVar14 = (allocator *)(lVar33 + -0x18);
                      if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
                      goto LAB_00b115fc;
                    }
                    plVar34 = plVar16;
                    if (plVar4 == plVar16) break;
                  } while( true );
                }
                if (local_a0 != alStack_90) {
                  free(local_a0);
                }
                FUN_00dd6928(local_218,(string *)&local_1e0);
                plVar4 = local_190;
                plVar16 = local_190 + (ulong)local_188 * 4;
                local_1e0 = &PTR_LAB_013ad3b0;
                if (local_190 == plVar16) goto LAB_00b12018;
                do {
                  plVar34 = plVar16 + -4;
                  paVar14 = (allocator *)(plVar16[-3] + -0x18);
                  if (paVar14 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00b1167c:
                    lVar33 = *plVar34;
                  }
                  else {
                    piVar17 = (int *)(plVar16[-3] + -8);
                    do {
                      iVar9 = *piVar17;
                      cVar8 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                      if (bVar3) {
                        *piVar17 = iVar9 + -1;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                    if (0 < iVar9) goto LAB_00b1167c;
                    std::string::_Rep::_M_destroy(paVar14);
                    lVar33 = *plVar34;
                  }
                  if ((allocator *)(lVar33 + -0x18) !=
                      (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                    piVar17 = (int *)(lVar33 + -8);
                    do {
                      iVar9 = *piVar17;
                      cVar8 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                      if (bVar3) {
                        *piVar17 = iVar9 + -1;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                    if (iVar9 < 1) {
                      std::string::_Rep::_M_destroy((allocator *)(lVar33 + -0x18));
                    }
                  }
                  plVar16 = plVar34;
                } while (plVar4 != plVar34);
                goto LAB_00b112b0;
              }
              FUN_00ec4f80(local_218[0]);
              plVar16 = (long *)FUN_00edb344();
              cVar8 = (**(code **)(*plVar16 + 0x30))();
              if (cVar8 != '\0') goto LAB_00b113c0;
            }
          }
LAB_00b112c0:
          uVar29 = 1;
        }
LAB_00b107b0:
      }
      local_270 = *(long *)(local_270 + 8);
    } while (lVar13 != local_270);
  }
LAB_00b107d8:
  if (local_208 != (void *)0x0) {
    FUN_00d4bfe0(local_208);
    operator_delete(local_208);
  }
  return (ulong)uVar29;
code_r0x00b111ac:
  std::string::_Rep::_M_destroy(paVar14);
  goto joined_r0x00b11108;
code_r0x00b1161c:
  std::string::_Rep::_M_destroy(paVar14);
  goto joined_r0x00b11578;
code_r0x00b11a58:
  std::string::_Rep::_M_destroy(paVar14);
  goto joined_r0x00b119b4;
}

