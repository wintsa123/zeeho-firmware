// 功能：功能未能确认；可见对 Hint_Prefetch、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_ffffff800801d830
// address: 0xffffff800801d830
// body: available
// range: 0xffffff800801d830-0xffffff800801d8bb inclusive
// range: 0xffffff800801d8c0-0xffffff800801dc5b inclusive
// range: 0xffffff800801dc60-0xffffff800801e3ff inclusive
// range: 0xffffff800801e494-0xffffff800801e61f inclusive
// range: 0xffffff800801e624-0xffffff800801e943 inclusive
// range: 0xffffff800801e948-0xffffff800801ea5b inclusive
// range: 0xffffff800801ea60-0xffffff800801ea7b inclusive
// range: 0xffffff800801ea80-0xffffff800801ea9b inclusive
// range: 0xffffff800801eaa0-0xffffff800801eadb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

long FUN_ffffff800801d830
               (ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined *param_5,int param_6,int param_7)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  bool bVar4;
  ulong *puVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined4 *puVar14;
  long lVar15;
  long *plVar16;
  uint uVar17;
  undefined *puVar18;
  byte bVar19;
  undefined8 uVar20;
  long lVar21;
  long lVar22;
  uint uVar23;
  long *plVar24;
  undefined8 *puVar25;
  long local_68;
  long *local_60;
  long *local_58;
  ulong local_50;
  long local_48;
  int local_4;
  
  FUN_ffffff8008014090();
  uVar23 = (uint)param_1;
  if (((uVar23 >> 0xf & 1) != 0) &&
     (lVar11 = sp_el0, (*(uint *)(*(long *)(lVar11 + 0x610) + 0x6c) >> 6 & 1) != 0)) {
    return -0x16;
  }
  if ((uVar23 >> 0x10 & 1) != 0) {
    if ((param_1 & 0x30000000) != 0) {
      return -0x16;
    }
    lVar11 = sp_el0;
    lVar10 = FUN_ffffff800803fea0(lVar11);
    if (*(long *)(*(long *)(lVar11 + 0x608) + 0x20) != lVar10) {
      return -0x16;
    }
  }
  uVar20 = sp_el0;
  if (param_7 == -1) {
    FUN_ffffff8008043e48(uVar20);
    lVar11 = FUN_ffffff8008150870(_DAT_ffffff8008a9f908,0x24000c0);
  }
  else {
    lVar11 = FUN_ffffff8008150870(_DAT_ffffff8008a9f908,0x24000c0);
  }
  if (lVar11 == 0) {
    return -0xc;
  }
  uVar12 = FUN_ffffff8008108e18(0x27080c0,2,&DAT_ffffff8008a86a00,0);
  if (uVar12 == 0) {
    FUN_ffffff80081518f0(_DAT_ffffff8008a9f908,lVar11);
    return -0xc;
  }
  FUN_ffffff8008005c30(lVar11,uVar20);
  *(ulong *)(lVar11 + 0x20) = (uVar12 & 0xffffffff) << 6 | 0xffffffc000000000;
  *(undefined4 *)(lVar11 + 0x7f8) = 1;
  FUN_ffffff800826f450(1,lVar11);
  **(undefined8 **)(lVar11 + 0x20) = 0x57ac6e9d;
  *(undefined8 *)(lVar11 + 0x688) = 0;
  *(undefined4 *)(lVar11 + 0x28) = 2;
  *(undefined8 *)(lVar11 + 0x780) = 0;
  *(undefined8 *)(lVar11 + 0x788) = 0;
  FUN_ffffff800801cb20(lVar11,1);
  FUN_ffffff80084608f8(lVar11);
  uVar20 = param_4;
  if ((param_1 & 0x1000000) == 0) {
    uVar20 = 0;
  }
  if ((param_1 & 0x200000) == 0) {
    param_4 = 0;
  }
  *(undefined8 *)(lVar11 + 0x4d8) = uVar20;
  *(undefined8 *)(lVar11 + 0x4e0) = param_4;
  FUN_ffffff80080c88c8(lVar11);
  *(undefined2 *)(lVar11 + 0x684) = 0;
  *(undefined2 *)(lVar11 + 0x686) = 0;
  *(undefined8 *)(lVar11 + 0x690) = 0;
  *(undefined8 *)(lVar11 + 0x698) = 0;
  *(undefined8 *)(lVar11 + 0x6a0) = 0;
  puVar18 = *(undefined **)(*(long *)(lVar11 + 0x5b8) + 0x50);
  if (((*(ulong *)(*(long *)(lVar11 + 0x610) + 0x2b8) <= (ulong)(long)*(int *)(puVar18 + 4) &&
        puVar18 != &DAT_ffffff80089cd5f8) && (cVar7 = FUN_ffffff800802b418(0x18), cVar7 == '\0')) &&
     (cVar7 = FUN_ffffff800802b418(0x15), cVar7 == '\0')) {
    lVar10 = -0xb;
    goto LAB_ffffff800801db50;
  }
  lVar10 = sp_el0;
  *(uint *)(lVar10 + 0x2c) = *(uint *)(lVar10 + 0x2c) & 0xffffefff;
  iVar8 = FUN_ffffff8008046108(lVar11,param_1);
  if (iVar8 < 0) {
    lVar10 = (long)iVar8;
    goto LAB_ffffff800801db50;
  }
  if (_DAT_ffffff8008a9f928 < _DAT_ffffff8008a9f918) {
    lVar21 = lVar11 + 0x430;
    *(uint *)(lVar11 + 0x2c) = *(uint *)(lVar11 + 0x2c) & 0xfffffedf | 0x40;
    *(long *)(lVar11 + 0x420) = lVar11 + 0x420;
    *(long *)(lVar11 + 0x428) = lVar11 + 0x420;
    *(long *)(lVar11 + 0x430) = lVar21;
    *(long *)(lVar11 + 0x438) = lVar21;
    *(long *)(lVar11 + 0x2f0) = lVar11 + 0x2f0;
    *(undefined4 *)(lVar11 + 0x2e8) = 0;
    *(undefined4 *)(lVar11 + 0x2ec) = 0;
    *(undefined8 *)(lVar11 + 0x300) = 0;
    *(long *)(lVar11 + 0x2f8) = lVar11 + 0x2f0;
    *(long *)(lVar11 + 0x638) = lVar11 + 0x638;
    *(undefined2 *)(lVar11 + 0x680) = 0;
    *(undefined2 *)(lVar11 + 0x682) = 0;
    *(undefined8 *)(lVar11 + 0x4d0) = 0;
    *(undefined8 *)(lVar11 + 0x648) = 0;
    *(long *)(lVar11 + 0x640) = lVar11 + 0x638;
    *(undefined2 *)(lVar11 + 0x530) = 0;
    *(undefined2 *)(lVar11 + 0x532) = 0;
    *(undefined4 *)(lVar11 + 0x3a0) = 0;
    *(undefined8 *)(lVar11 + 0x4e8) = 0;
    *(undefined8 *)(lVar11 + 0x4f0) = 0;
    *(undefined8 *)(lVar11 + 0x4f8) = 0;
    *(undefined8 *)(lVar11 + 0x500) = 0;
    *(undefined8 *)(lVar11 + 0x508) = 0;
    *(undefined8 *)(lVar11 + 0x520) = 0;
    *(undefined8 *)(lVar11 + 0x528) = 0;
    *(undefined8 *)(lVar11 + 0x390) = 0;
    *(undefined8 *)(lVar11 + 0x398) = 0;
    uVar20 = *(undefined8 *)(lVar10 + 0x7a8);
    *(undefined8 *)(lVar11 + 0x568) = 0;
    *(undefined8 *)(lVar11 + 0x7b0) = uVar20;
    *(undefined8 *)(lVar11 + 0x570) = 0;
    *(undefined8 *)(lVar11 + 0x578) = 0;
    *(long *)(lVar11 + 0x580) = lVar11 + 0x580;
    *(long *)(lVar11 + 0x588) = lVar11 + 0x580;
    *(long *)(lVar11 + 0x590) = lVar11 + 0x590;
    *(long *)(lVar11 + 0x598) = lVar11 + 0x590;
    *(long *)(lVar11 + 0x5a0) = lVar11 + 0x5a0;
    *(long *)(lVar11 + 0x5a8) = lVar11 + 0x5a0;
    *(undefined8 *)(lVar11 + 0x670) = 0;
    *(undefined8 *)(lVar11 + 0x6d0) = 0;
    FUN_ffffff80080c0150(lVar11);
    *(undefined4 *)(lVar11 + 0x7e8) = 0;
    iVar8 = FUN_ffffff8008050a80(param_1,lVar11);
    if ((iVar8 == 0) && (iVar8 = FUN_ffffff80080f8e60(lVar11), iVar8 == 0)) {
      *(long *)(lVar11 + 0x5e8) = lVar11 + 0x5e8;
      *(long *)(lVar11 + 0x5f0) = lVar11 + 0x5e8;
      iVar8 = FUN_ffffff8008230030(param_1,lVar11);
      if (iVar8 == 0) {
        piVar13 = *(int **)(lVar10 + 0x600);
        local_4 = 0;
        if (piVar13 == (int *)0x0) {
LAB_ffffff800801dc88:
          lVar10 = sp_el0;
          piVar13 = *(int **)(lVar10 + 0x5f8);
          if ((uVar23 >> 9 & 1) == 0) {
            lVar10 = FUN_ffffff8008193a70(piVar13);
            *(long *)(lVar11 + 0x5f8) = lVar10;
            if (lVar10 != 0) goto LAB_ffffff800801dcbc;
            iVar8 = -0xc;
          }
          else {
            piVar1 = piVar13 + 1;
            FUN_ffffff8008683b40(piVar1);
            if (piVar13[4] == 0) {
              *piVar13 = *piVar13 + 1;
              FUN_ffffff8008683fb8(piVar1);
LAB_ffffff800801dcbc:
              if ((uVar23 >> 0xb & 1) == 0) {
                puVar14 = (undefined4 *)FUN_ffffff8008150870(_DAT_ffffff8008a9f920,0x24000c0);
                *(undefined4 **)(lVar11 + 0x618) = puVar14;
                if (puVar14 != (undefined4 *)0x0) {
                  lVar10 = sp_el0;
                  *puVar14 = 1;
                  FUN_ffffff8008683ba8(*(long *)(lVar10 + 0x618) + 0x808);
                  FUN_ffffff8008270300(puVar14 + 2,*(long *)(lVar10 + 0x618) + 8,0x800);
                  FUN_ffffff8008684060(*(long *)(lVar10 + 0x618) + 0x808);
                  goto LAB_ffffff800801dcdc;
                }
                iVar8 = -0xc;
              }
              else {
                lVar10 = sp_el0;
                piVar13 = *(int **)(lVar10 + 0x618);
                Hint_Prefetch(piVar13,2,0,1);
                do {
                  cVar7 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
                  if (bVar4) {
                    *piVar13 = *piVar13 + 1;
                    cVar7 = ExclusiveMonitorsStatus();
                  }
                } while (cVar7 != '\0');
LAB_ffffff800801dcdc:
                if ((param_1 & 0x10000) == 0) {
                  puVar14 = (undefined4 *)FUN_ffffff8008150870(_DAT_ffffff8008a9f910,0x24080c0);
                  *(undefined4 **)(lVar11 + 0x610) = puVar14;
                  if (puVar14 != (undefined4 *)0x0) {
                    *(undefined4 **)(lVar11 + 0x4c0) = puVar14 + 4;
                    *(undefined4 **)(lVar11 + 0x4c8) = puVar14 + 4;
                    puVar14[1] = 1;
                    *(long *)(puVar14 + 4) = lVar11 + 0x4c0;
                    *(long *)(puVar14 + 6) = lVar11 + 0x4c0;
                    puVar14[2] = 1;
                    *puVar14 = 1;
                    FUN_ffffff800806d8e8
                              (puVar14 + 8,s__sig_>wait_chldexit_ffffff8008786b98,
                               &DAT_ffffff8008a9f930);
                    *(long *)(puVar14 + 0xe) = lVar11;
                    *(undefined4 **)(puVar14 + 0x10) = puVar14 + 0x10;
                    *(undefined4 **)(puVar14 + 0x12) = puVar14 + 0x10;
                    *(undefined8 *)(puVar14 + 0x14) = 0;
                    *(undefined4 **)(puVar14 + 0x1e) = puVar14 + 0x1e;
                    *(undefined4 **)(puVar14 + 0x20) = puVar14 + 0x1e;
                    *(undefined2 *)(puVar14 + 0x65) = 0;
                    *(undefined2 *)((long)puVar14 + 0x196) = 0;
                    *(undefined2 *)(puVar14 + 0x76) = 0;
                    *(undefined2 *)((long)puVar14 + 0x1da) = 0;
                    puVar14[100] = 0;
                    *(undefined8 *)(puVar14 + 0x72) = 0;
                    *(undefined8 *)(puVar14 + 0x74) = 0;
                    FUN_ffffff80080938e0(puVar14 + 0x22,1,1);
                    *(code **)(puVar14 + 0x2c) = FUN_ffffff8008095358;
                    lVar10 = sp_el0;
                    FUN_ffffff8008683b40(*(long *)(lVar10 + 0x440) + 0x680);
                    FUN_ffffff8008270300(puVar14 + 0x96,*(long *)(lVar10 + 0x610) + 600,0x100);
                    FUN_ffffff8008683fb8(*(long *)(lVar10 + 0x440) + 0x680);
                    if (*(long *)(puVar14 + 0x96) != -1) {
                      *(undefined1 *)(puVar14 + 0x48) = 1;
                      *(long *)(puVar14 + 0x4c) = *(long *)(puVar14 + 0x96) * 0xfa;
                    }
                    *(undefined4 **)(puVar14 + 0x50) = puVar14 + 0x50;
                    *(undefined4 **)(puVar14 + 0x52) = puVar14 + 0x50;
                    *(undefined4 **)(puVar14 + 0x54) = puVar14 + 0x54;
                    *(undefined4 **)(puVar14 + 0x56) = puVar14 + 0x54;
                    *(undefined4 **)(puVar14 + 0x58) = puVar14 + 0x58;
                    *(undefined4 **)(puVar14 + 0x5a) = puVar14 + 0x58;
                    FUN_ffffff800806ff20(puVar14);
                    lVar10 = sp_el0;
                    bVar19 = 1;
                    *(undefined2 *)((long)puVar14 + 0x392) =
                         *(undefined2 *)(*(long *)(lVar10 + 0x610) + 0x392);
                    *(undefined2 *)(puVar14 + 0xe5) =
                         *(undefined2 *)(*(long *)(lVar10 + 0x610) + 0x394);
                    if ((*(byte *)(*(long *)(lVar10 + 0x610) + 0x70) >> 1 & 1) == 0) {
                      bVar19 = *(byte *)(*(long *)(lVar10 + 0x610) + 0x70);
                    }
                    *(byte *)(puVar14 + 0x1c) =
                         *(byte *)(puVar14 + 0x1c) & 0xfc |
                         *(byte *)(puVar14 + 0x1c) & 1 | (bVar19 & 1) << 1;
                    FUN_ffffff8008071340
                              (puVar14 + 0xe8,s__sig_>cred_guard_mutex_ffffff8008786bb0,
                               &DAT_ffffff8008a9f930);
                    goto LAB_ffffff800801dce4;
                  }
                  iVar8 = -0xc;
                }
                else {
LAB_ffffff800801dce4:
                  *(undefined8 *)(lVar11 + 0x358) = 0;
                  *(undefined8 *)(lVar11 + 0x360) = 0;
                  *(undefined8 *)(lVar11 + 0x538) = 0;
                  *(undefined8 *)(lVar11 + 0x540) = 0;
                  *(undefined8 *)(lVar11 + 0x558) = 0;
                  *(undefined8 *)(lVar11 + 0x560) = 0;
                  lVar10 = sp_el0;
                  plVar24 = *(long **)(lVar10 + 0x358);
                  if (plVar24 == (long *)0x0) {
LAB_ffffff800801dd38:
                    iVar8 = FUN_ffffff8008044720(param_1,lVar11);
                    if (iVar8 == 0) {
                      lVar10 = sp_el0;
                      plVar24 = *(long **)(lVar10 + 0x6d0);
                      if (plVar24 == (long *)0x0) {
LAB_ffffff800801e080:
                        iVar8 = FUN_ffffff8008005c80(param_1,param_2,param_3,lVar11);
                        if (iVar8 == 0) {
                          if (param_5 != &DAT_ffffff80089cebb0) {
                            param_5 = (undefined *)
                                      FUN_ffffff80080404d0
                                                (*(undefined8 *)(*(long *)(lVar11 + 0x608) + 0x20));
                            iVar8 = (int)param_5;
                            if ((undefined *)0xfffffffffffff000 < param_5)
                            goto LAB_ffffff800801e09c;
                          }
                          *(undefined8 *)(lVar11 + 0x6b8) = 0;
                          *(long *)(lVar11 + 0x710) = lVar11 + 0x710;
                          *(long *)(lVar11 + 0x718) = lVar11 + 0x710;
                          *(undefined8 *)(lVar11 + 0x700) = 0;
                          *(undefined8 *)(lVar11 + 0x708) = 0;
                          *(undefined8 *)(lVar11 + 0x720) = 0;
                          if ((param_1 & 0x4100) == 0x100) {
                            *(undefined8 *)(lVar11 + 0x650) = 0;
                            *(undefined8 *)(lVar11 + 0x658) = 0;
                            *(undefined4 *)(lVar11 + 0x660) = 2;
                          }
                          FUN_ffffff8008004cd0(lVar11);
                          FUN_ffffff800826f450(8,lVar11);
                          if (param_5 == (undefined *)0x0) {
                            uVar9 = 0;
                          }
                          else {
                            uVar9 = *(undefined4 *)(param_5 + 0x30);
                          }
                          *(undefined4 *)(lVar11 + 0x408) = uVar9;
                          if ((param_1 & 0x10000) == 0) {
                            if ((param_1 & 0x8000) == 0) {
                              *(uint *)(lVar11 + 0x3ac) = uVar23 & 0xff;
                            }
                            else {
                              lVar10 = sp_el0;
                              *(undefined4 *)(lVar11 + 0x3ac) =
                                   *(undefined4 *)(*(long *)(lVar10 + 0x440) + 0x3ac);
                            }
                            *(undefined4 *)(lVar11 + 0x40c) = uVar9;
                            *(long *)(lVar11 + 0x440) = lVar11;
                          }
                          else {
                            lVar10 = sp_el0;
                            *(undefined4 *)(lVar11 + 0x3ac) = 0xffffffff;
                            *(undefined8 *)(lVar11 + 0x440) = *(undefined8 *)(lVar10 + 0x440);
                            *(undefined4 *)(lVar11 + 0x40c) = *(undefined4 *)(lVar10 + 0x40c);
                          }
                          lVar10 = lVar11 + 0x4b0;
                          *(undefined4 *)(lVar11 + 0x3b0) = 0;
                          *(undefined4 *)(lVar11 + 0x79c) = 0x20;
                          *(long *)(lVar11 + 0x4b0) = lVar10;
                          *(undefined4 *)(lVar11 + 0x798) = 0;
                          *(undefined8 *)(lVar11 + 0x7a0) = 0;
                          *(long *)(lVar11 + 0x4b8) = lVar10;
                          lVar15 = sp_el0;
                          *(undefined8 *)(lVar11 + 0x668) = 0;
                          FUN_ffffff80080556c8(lVar15);
                          iVar8 = FUN_ffffff80080c0190(lVar11);
                          if (iVar8 == 0) {
                            uVar20 = FUN_ffffff8008099b58();
                            *(undefined8 *)(lVar11 + 0x548) = uVar20;
                            uVar20 = FUN_ffffff8008099c60(1);
                            *(undefined8 *)(lVar11 + 0x550) = uVar20;
                            FUN_ffffff8008683d88(&DAT_ffffff80089b5100);
                            if ((param_1 & 0x18000) == 0) {
                              *(long *)(lVar11 + 0x410) = lVar15;
                              *(undefined4 *)(lVar11 + 0x678) = *(undefined4 *)(lVar15 + 0x67c);
                            }
                            else {
                              *(undefined8 *)(lVar11 + 0x410) = *(undefined8 *)(lVar15 + 0x410);
                              *(undefined4 *)(lVar11 + 0x678) = *(undefined4 *)(lVar15 + 0x678);
                            }
                            puVar5 = (ulong *)sp_el0;
                            FUN_ffffff8008683b40(puVar5[0xc3] + 0x808);
                            FUN_ffffff800802e470();
                            if ((*puVar5 & 1) == 0) {
                              if (param_5 == (undefined *)0x0) {
                                lVar15 = 0;
                              }
                              else {
                                lVar15 = *(long *)(param_5 +
                                                  (ulong)*(uint *)(param_5 + 4) * 0x20 + 0x38);
                              }
                              if (*(int *)(lVar15 + 0x81c) < 0) {
                                if (*(int *)(lVar11 + 0x408) == 0) goto LAB_ffffff800801e378;
                                if ((param_1 & 0x2000) == 0 && param_6 == 0) {
                                  *(long *)(lVar11 + 0x458) = lVar11 + 0x458;
                                  *(long *)(lVar11 + 0x460) = lVar11 + 0x458;
                                  *(long *)(lVar11 + 0x448) = lVar11 + 0x448;
                                  *(long *)(lVar11 + 0x450) = lVar11 + 0x448;
                                  *(undefined4 *)(lVar11 + 0x30) = 0;
                                  *(undefined8 *)(lVar11 + 0x3b8) = 0;
                                  *(undefined8 *)(lVar11 + 0x418) = *(undefined8 *)(lVar11 + 0x410);
LAB_ffffff800801e260:
                                  *(undefined8 *)(lVar11 + 0x5b0) = 0;
                                }
                                else {
                                  *(long *)(lVar11 + 0x458) = lVar11 + 0x458;
                                  *(long *)(lVar11 + 0x460) = lVar11 + 0x458;
                                  *(long *)(lVar11 + 0x448) = lVar11 + 0x448;
                                  *(long *)(lVar11 + 0x450) = lVar11 + 0x448;
                                  *(undefined4 *)(lVar11 + 0x30) = 0;
                                  *(undefined8 *)(lVar11 + 0x3b8) = 0;
                                  *(undefined8 *)(lVar11 + 0x418) = *(undefined8 *)(lVar11 + 0x410);
                                  lVar15 = sp_el0;
                                  if (*(int *)(lVar15 + 0x30) == 0) goto LAB_ffffff800801e260;
                                  *(int *)(lVar11 + 0x30) = *(int *)(lVar15 + 0x30);
                                  FUN_ffffff800802c630
                                            (lVar11,*(undefined8 *)(lVar15 + 0x418),
                                             *(undefined8 *)(lVar15 + 0x5b0));
                                  if ((*(uint *)(lVar11 + 0x30) >> 0x10 & 1) == 0) {
                                    *(ulong *)(lVar11 + 0x648) =
                                         *(ulong *)(lVar11 + 0x648) | 0x40000;
                                  }
                                  else {
                                    FUN_ffffff800802ef40(lVar11,0x80000);
                                  }
                                  FUN_ffffff800826f480(0,lVar11);
                                }
                                *(undefined **)(lVar11 + 0x478) = param_5;
                                if (*(int *)(lVar11 + 0x3ac) < 0) {
                                  lVar21 = sp_el0;
                                  *(int *)(*(long *)(lVar21 + 0x610) + 8) =
                                       *(int *)(*(long *)(lVar21 + 0x610) + 8) + 1;
                                  piVar13 = (int *)(*(long *)(lVar21 + 0x610) + 4);
                                  Hint_Prefetch(piVar13,2,0,1);
                                  do {
                                    cVar7 = '\x01';
                                    bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
                                    if (bVar4) {
                                      *piVar13 = *piVar13 + 1;
                                      cVar7 = ExclusiveMonitorsStatus();
                                    }
                                  } while (cVar7 != '\0');
                                  piVar13 = *(int **)(lVar21 + 0x610);
                                  Hint_Prefetch(piVar13,2,0,1);
                                  do {
                                    cVar7 = '\x01';
                                    bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
                                    if (bVar4) {
                                      *piVar13 = *piVar13 + 1;
                                      cVar7 = ExclusiveMonitorsStatus();
                                    }
                                  } while (cVar7 != '\0');
                                  lVar21 = *(long *)(lVar11 + 0x440);
                                  plVar24 = *(long **)(lVar21 + 0x4b8);
                                  *(long *)(lVar11 + 0x4b0) = lVar21 + 0x4b0;
                                  *(long **)(lVar11 + 0x4b8) = plVar24;
                                  *plVar24 = lVar10;
                                  *(long *)(lVar21 + 0x4b8) = lVar10;
                                  lVar10 = *(long *)(lVar11 + 0x610);
                                  plVar24 = *(long **)(lVar10 + 0x18);
                                  *(long *)(lVar11 + 0x4c0) = lVar10 + 0x10;
                                  *(long **)(lVar11 + 0x4c8) = plVar24;
                                  *plVar24 = lVar11 + 0x4c0;
                                  *(long *)(lVar10 + 0x18) = lVar11 + 0x4c0;
                                }
                                else {
                                  lVar10 = sp_el0;
                                  *(undefined8 *)(lVar11 + 0x490) =
                                       *(undefined8 *)(*(long *)(lVar10 + 0x440) + 0x490);
                                  *(undefined8 *)(lVar11 + 0x4a8) =
                                       *(undefined8 *)(*(long *)(lVar10 + 0x440) + 0x4a8);
                                  if (*(int *)(param_5 + (ulong)*(uint *)(param_5 + 4) * 0x20 + 0x30
                                              ) == 1) {
                                    if (param_5 == (undefined *)0x0) {
                                      lVar10 = 0;
                                    }
                                    else {
                                      lVar10 = *(long *)(param_5 +
                                                        (ulong)*(uint *)(param_5 + 4) * 0x20 + 0x38)
                                      ;
                                    }
                                    *(long *)(lVar10 + 0x820) = lVar11;
                                    *(uint *)(*(long *)(lVar11 + 0x610) + 0x6c) =
                                         *(uint *)(*(long *)(lVar11 + 0x610) + 0x6c) | 0x40;
                                  }
                                  lVar10 = sp_el0;
                                  *(undefined **)(*(long *)(lVar11 + 0x610) + 200) = param_5;
                                  lVar15 = *(long *)(lVar11 + 0x610);
                                  lVar10 = *(long *)(*(long *)(lVar10 + 0x610) + 0x180);
                                  if (lVar10 != 0) {
                                    piVar13 = (int *)(lVar10 + 4);
                                    Hint_Prefetch(piVar13,2,0,1);
                                    do {
                                      iVar8 = *piVar13;
                                      cVar7 = '\x01';
                                      bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
                                      if (bVar4) {
                                        *piVar13 = iVar8 + 1;
                                        cVar7 = ExclusiveMonitorsStatus();
                                      }
                                    } while (cVar7 != '\0');
                                    DataMemoryBarrier(2,3);
                                    if ((iVar8 + 1 < 2) && (DAT_ffffff8008a8b4c7 == '\0')) {
                                      DAT_ffffff8008a8b4c7 = '\x01';
                    /* WARNING: Does not return */
                                      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800801e620);
                                      (*pcVar6)();
                                    }
                                  }
                                  *(long *)(lVar15 + 0x180) = lVar10;
                                  lVar10 = *(long *)(lVar11 + 0x410);
                                  plVar24 = *(long **)(lVar10 + 0x428);
                                  *(long *)(lVar10 + 0x428) = lVar21;
                                  *(long *)(lVar11 + 0x430) = lVar10 + 0x420;
                                  *(long **)(lVar11 + 0x438) = plVar24;
                                  *plVar24 = lVar21;
                                  *(undefined ***)(lVar11 + 0x308) = &PTR_DAT_ffffff80089c5288;
                                  *(undefined **)(lVar11 + 0x310) = PTR_DAT_ffffff80089c5290;
                                  *(undefined **)PTR_DAT_ffffff80089c5290 =
                                       (undefined *)(lVar11 + 0x308);
                                  PTR_DAT_ffffff80089c5290 = (undefined *)(lVar11 + 0x308);
                                  FUN_ffffff80080409c8(lVar11,1);
                                  FUN_ffffff80080409c8(lVar11,2);
                                  lVar10 = tpidr_el1;
                                  *(long *)(&DAT_ffffff800897ca00 + lVar10) =
                                       *(long *)(&DAT_ffffff800897ca00 + lVar10) + 1;
                                }
                                FUN_ffffff80080409c8(lVar11,0);
                                _DAT_ffffff8008a9f928 = _DAT_ffffff8008a9f928 + 1;
LAB_ffffff800801e378:
                                puVar25 = (undefined8 *)sp_el0;
                                _DAT_ffffff8008a9f938 = _DAT_ffffff8008a9f938 + 1;
                                FUN_ffffff8008683fb8(puVar25[0xc3] + 0x808);
                                if (((uint)*puVar25 >> 10 & 1) == 0) {
                                  FUN_ffffff800826f450(10,lVar11);
                                }
                                else {
                                  FUN_ffffff800826f480(10);
                                }
                                FUN_ffffff8008684260(&DAT_ffffff80089b5100);
                                FUN_ffffff80080c0280(lVar11);
                                uVar20 = sp_el0;
                                FUN_ffffff8008055750(uVar20);
                                FUN_ffffff80080f6d20(lVar11);
                                return lVar11;
                              }
                              iVar8 = -0xc;
                            }
                            else {
                              iVar8 = -0x201;
                            }
                            lVar10 = sp_el0;
                            FUN_ffffff8008683fb8(*(long *)(lVar10 + 0x618) + 0x808);
                            FUN_ffffff8008684260(&DAT_ffffff80089b5100);
                            FUN_ffffff80080c0248(lVar11);
                          }
                          uVar20 = sp_el0;
                          FUN_ffffff8008055750(uVar20);
                          if (param_5 != &DAT_ffffff80089cebb0) {
                            FUN_ffffff80080402f8(param_5);
                          }
                        }
LAB_ffffff800801e09c:
                        if (*(long *)(lVar11 + 0x6d0) != 0) {
                          FUN_ffffff8008252460(lVar11);
                        }
                      }
                      else {
                        if ((int)uVar23 < 0) {
                          if ((*plVar24 < 1) && (DAT_ffffff8008a8b4c4 == '\0')) {
                            DAT_ffffff8008a8b4c4 = '\x01';
                    /* WARNING: Does not return */
                            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800801ea9c);
                            (*pcVar6)();
                          }
                          if (((int)plVar24[1] < 1) && (DAT_ffffff8008a8b4c5 == '\0')) {
                            DAT_ffffff8008a8b4c5 = '\x01';
                    /* WARNING: Does not return */
                            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800801ea7c);
                            (*pcVar6)();
                          }
                          Hint_Prefetch(plVar24,2,0,1);
                          do {
                            cVar7 = '\x01';
                            bVar4 = (bool)ExclusiveMonitorPass(plVar24,0x10);
                            if (bVar4) {
                              *plVar24 = *plVar24 + 1;
                              cVar7 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar7 != '\0');
                          plVar16 = plVar24 + 1;
                          Hint_Prefetch(plVar16,2,0,1);
                          do {
                            cVar7 = '\x01';
                            bVar4 = (bool)ExclusiveMonitorPass(plVar16,0x10);
                            if (bVar4) {
                              *(int *)plVar16 = (int)*plVar16 + 1;
                              cVar7 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar7 != '\0');
                          if ((*(int *)((long)plVar24 + 0xc) < 1) && (DAT_ffffff8008a8b4c6 == '\0'))
                          {
                            DAT_ffffff8008a8b4c6 = '\x01';
                    /* WARNING: Does not return */
                            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800801ea5c);
                            (*pcVar6)();
                          }
                          piVar13 = (int *)((long)plVar24 + 0xc);
                          Hint_Prefetch(piVar13,2,0,1);
                          do {
                            cVar7 = '\x01';
                            bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
                            if (bVar4) {
                              *piVar13 = *piVar13 + 1;
                              cVar7 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar7 != '\0');
                          *(long **)(lVar11 + 0x6d0) = plVar24;
                          goto LAB_ffffff800801e080;
                        }
                        if (*(ushort *)((long)plVar24 + 0x14) >> 0xd == 0)
                        goto LAB_ffffff800801e080;
                        lVar10 = FUN_ffffff8008252640(lVar11,0x24000c0,0xffffffff);
                        if (lVar10 != 0) {
                          *(undefined2 *)(lVar10 + 0x14) = *(undefined2 *)((long)plVar24 + 0x14);
                          FUN_ffffff8008252270();
                          goto LAB_ffffff800801e080;
                        }
                        iVar8 = -0xc;
                      }
                      FUN_ffffff8008044998(lVar11);
                    }
                    if (*(long *)(lVar11 + 0x358) != 0) {
                      FUN_ffffff800801d400();
                    }
                  }
                  else {
                    *(undefined8 *)(lVar11 + 0x370) = 0;
                    *(undefined8 *)(lVar11 + 0x378) = 0;
                    *(undefined8 *)(lVar11 + 0x380) = 0;
                    *(undefined8 *)(lVar11 + 0x388) = 0;
                    if ((uVar23 >> 8 & 1) != 0) {
                      plVar16 = plVar24 + 9;
                      Hint_Prefetch(plVar16,2,0,1);
                      do {
                        cVar7 = '\x01';
                        bVar4 = (bool)ExclusiveMonitorPass(plVar16,0x10);
                        if (bVar4) {
                          *(int *)plVar16 = (int)*plVar16 + 1;
                          cVar7 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar7 != '\0');
LAB_ffffff800801dd30:
                      *(long **)(lVar11 + 0x358) = plVar24;
                      *(long **)(lVar11 + 0x360) = plVar24;
                      goto LAB_ffffff800801dd38;
                    }
                    puVar25 = *(undefined8 **)(lVar10 + 0x358);
                    plVar24 = (long *)FUN_ffffff8008150870(_DAT_ffffff8008a9f900,0x24000c0);
                    if (plVar24 != (long *)0x0) {
                      FUN_ffffff8008270300(plVar24,puVar25,0x338);
                      lVar10 = FUN_ffffff800801cd68(plVar24);
                      if (lVar10 != 0) {
                        iVar8 = FUN_ffffff8008681e38();
                        if (iVar8 == 0) {
                          local_60 = plVar24 + 1;
                          FUN_ffffff8008681dc8();
                          lVar10 = FUN_ffffff800801cb88(puVar25);
                          plVar24[0x61] = lVar10;
                          plVar24[0x16] = puVar25[0x16];
                          local_48 = 0;
                          local_68 = 0;
                          plVar24[0x19] = puVar25[0x19];
                          plVar24[0x1a] = puVar25[0x1a];
                          plVar24[0x1b] = puVar25[0x1b];
                          local_58 = plVar24;
                          for (plVar16 = (long *)*puVar25; plVar16 != (long *)0x0;
                              plVar16 = (long *)plVar16[2]) {
                            uVar17 = (uint)plVar16[10];
                            if ((uVar17 >> 0x11 & 1) == 0) {
                              if ((uVar17 >> 0x14 & 1) == 0) {
                                local_50 = 0;
LAB_ffffff800801e76c:
                                lVar10 = FUN_ffffff8008150870(_DAT_ffffff8008a9f930,0x24000c0);
                                if (lVar10 != 0) {
                                  FUN_ffffff8008270300(lVar10,plVar16,0xb0);
                                  *(long *)(lVar10 + 0x78) = lVar10 + 0x78;
                                  *(long *)(lVar10 + 0x80) = lVar10 + 0x78;
                                  *(long **)(lVar10 + 0x40) = plVar24;
                                  iVar8 = FUN_ffffff800813db28(lVar10,plVar16);
                                  if (iVar8 == 0) {
                                    *(undefined8 *)(lVar10 + 0x10) = 0;
                                    *(undefined8 *)(lVar10 + 0x18) = 0;
                                    *(ulong *)(lVar10 + 0x50) =
                                         *(ulong *)(lVar10 + 0x50) & 0xfffffffffff7cdff;
                                    lVar15 = *(long *)(lVar10 + 0xa0);
                                    if (lVar15 != 0) {
                                      plVar2 = (long *)(lVar15 + 0x38);
                                      lVar22 = *(long *)(lVar15 + 0xf0);
                                      Hint_Prefetch(plVar2,2,0,1);
                                      do {
                                        cVar7 = '\x01';
                                        bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                                        if (bVar4) {
                                          *plVar2 = *plVar2 + 1;
                                          cVar7 = ExclusiveMonitorsStatus();
                                        }
                                      } while (cVar7 != '\0');
                                      if (((uint)*(undefined8 *)(lVar10 + 0x50) >> 0xb & 1) != 0) {
                                        piVar13 = (int *)(*(long *)(lVar15 + 0x20) + 0x148);
                                        Hint_Prefetch(piVar13,2,0,1);
                                        do {
                                          cVar7 = '\x01';
                                          bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
                                          if (bVar4) {
                                            *piVar13 = *piVar13 + -1;
                                            cVar7 = ExclusiveMonitorsStatus();
                                          }
                                        } while (cVar7 != '\0');
                                      }
                                      FUN_ffffff8008681dc8(lVar22 + 0x28);
                                      if (((uint)*(undefined8 *)(lVar10 + 0x50) >> 3 & 1) != 0) {
                                        piVar13 = (int *)(lVar22 + 0x1c);
                                        Hint_Prefetch(piVar13,2,0,1);
                                        do {
                                          cVar7 = '\x01';
                                          bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
                                          if (bVar4) {
                                            *piVar13 = *piVar13 + 1;
                                            cVar7 = ExclusiveMonitorsStatus();
                                          }
                                        } while (cVar7 != '\0');
                                      }
                                      FUN_ffffff8008683ba8(lVar22 + 0x18);
                                      FUN_ffffff800812cdd0(lVar10,plVar16,lVar22 + 0x20);
                                      FUN_ffffff8008684060(lVar22 + 0x18);
                                      FUN_ffffff8008071a58(lVar22 + 0x28);
                                    }
                                    *local_58 = lVar10;
                                    *(long *)(lVar10 + 0x18) = local_48;
                                    FUN_ffffff80081370a8(plVar24,lVar10,local_60,local_68);
                                    *(int *)(plVar24 + 0xc) = (int)plVar24[0xc] + 1;
                                    iVar8 = FUN_ffffff8008132c10(plVar24,puVar25,plVar16);
                                    local_58 = (long *)(lVar10 + 0x10);
                                    local_60 = (long *)(lVar10 + 0x28);
                                    local_68 = lVar10 + 0x20;
                                    if ((*(undefined8 **)(lVar10 + 0x90) != (undefined8 *)0x0) &&
                                       (pcVar6 = (code *)**(undefined8 **)(lVar10 + 0x90),
                                       pcVar6 != (code *)0x0)) {
                                      (*pcVar6)(lVar10);
                                    }
                                    local_48 = lVar10;
                                    if (iVar8 == 0) goto LAB_ffffff800801e8ec;
                                    goto LAB_ffffff800801e928;
                                  }
                                  FUN_ffffff80081518f0(_DAT_ffffff8008a9f930,lVar10);
                                }
                              }
                              else {
                                local_50 = (ulong)(plVar16[1] - *plVar16) >> 0xc;
                                uVar9 = FUN_ffffff8008233258(puVar25);
                                iVar8 = FUN_ffffff800811f2f8(puVar25,local_50,uVar9);
                                if (iVar8 == 0) goto LAB_ffffff800801e76c;
                                local_50 = 0;
                              }
                              FUN_ffffff80082960c0
                                        (0xffffff8008ab1180,-local_50,DAT_ffffff80089e0568);
                              iVar8 = -0xc;
                              goto LAB_ffffff800801e928;
                            }
                            FUN_ffffff800813a580
                                      (plVar24,plVar16[10],-((ulong)(plVar16[1] - *plVar16) >> 0xc))
                            ;
LAB_ffffff800801e8ec:
                          }
                          iVar8 = 0;
LAB_ffffff800801e928:
                          FUN_ffffff8008071a58(plVar24 + 0xd);
                          DataSynchronizationBarrier(2,2,0);
                          TLBI_ASIDE1IS(puVar25[0x5a] << 0x30);
                          if (((uint)_DAT_ffffff8008a9f4a8 >> 0x10 & 1) != 0) {
                            TLBI_ASIDE1IS(puVar25[0x5a] << 0x30 | 0x1000000000000);
                          }
                          DataSynchronizationBarrier(2,3,0);
                          FUN_ffffff8008071a58(puVar25 + 0xd);
                          if (iVar8 == 0) {
                            lVar10 = plVar24[0x54];
                            if (lVar10 < 0) {
                              lVar10 = 0;
                            }
                            lVar15 = plVar24[0x55];
                            if (lVar15 < 0) {
                              lVar15 = 0;
                            }
                            lVar22 = plVar24[0x57];
                            if (lVar22 < 0) {
                              lVar22 = 0;
                            }
                            plVar24[0x14] = lVar10 + lVar15 + lVar22;
                            plVar24[0x15] = plVar24[0x16];
                            if ((plVar24[0x58] == 0) ||
                               (cVar7 = FUN_ffffff80080abf30(*(undefined8 *)(plVar24[0x58] + 0x10)),
                               cVar7 != '\0')) goto LAB_ffffff800801dd30;
                          }
                        }
                        plVar24[0x58] = 0;
                        FUN_ffffff800801d400(plVar24);
                      }
                    }
                    iVar8 = -0xc;
                  }
                  if ((param_1 & 0x10000) == 0) {
                    lVar21 = *(long *)(lVar11 + 0x610);
                    FUN_ffffff8008070008(lVar21);
                    lVar10 = *(long *)(lVar21 + 0x398);
                    if (lVar10 != 0) {
                      piVar13 = (int *)(lVar10 + 0x4c);
                      Hint_Prefetch(piVar13,2,0,1);
                      do {
                        iVar3 = *piVar13;
                        cVar7 = '\x01';
                        bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
                        if (bVar4) {
                          *piVar13 = iVar3 + -1;
                          cVar7 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar7 != '\0');
                      DataMemoryBarrier(2,3);
                      if (iVar3 + -1 == 0) {
                        *(long *)(lVar10 + 800) = lVar10 + 800;
                        *(undefined8 *)(lVar10 + 0x318) = 0xfffffffe0;
                        uVar20 = DAT_ffffff80089bd8f0;
                        *(long *)(lVar10 + 0x328) = lVar10 + 800;
                        *(code **)(lVar10 + 0x330) = FUN_ffffff800801c660;
                        FUN_ffffff800803bec0(4,uVar20,lVar10 + 0x318);
                      }
                    }
                    FUN_ffffff80081518f0(_DAT_ffffff8008a9f910,lVar21);
                  }
                }
                FUN_ffffff800801d7d8(*(undefined8 *)(lVar11 + 0x618));
              }
              FUN_ffffff8008193e18(lVar11);
            }
            else {
              iVar8 = -0xb;
              FUN_ffffff8008683fb8(piVar1);
            }
          }
          FUN_ffffff800817ccb0(lVar11);
        }
        else {
          if ((uVar23 >> 10 & 1) == 0) {
            lVar10 = FUN_ffffff800817c7e8(piVar13,&local_4);
            if (lVar10 != 0) {
              *(long *)(lVar11 + 0x600) = lVar10;
              goto LAB_ffffff800801dc88;
            }
          }
          else {
            Hint_Prefetch(piVar13,2,0,1);
            do {
              cVar7 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
              if (bVar4) {
                *piVar13 = *piVar13 + 1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
          }
          iVar8 = local_4;
          if (local_4 == 0) goto LAB_ffffff800801dc88;
        }
        FUN_ffffff80082300e8(lVar11);
      }
      lVar10 = (long)iVar8;
      FUN_ffffff80080f8c60(lVar11);
    }
    else {
      lVar10 = (long)iVar8;
    }
  }
  else {
    lVar10 = -0xb;
  }
  piVar13 = (int *)(*(long *)(*(long *)(lVar11 + 0x5c0) + 0x50) + 4);
  Hint_Prefetch(piVar13,2,0,1);
  do {
    cVar7 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
    if (bVar4) {
      *piVar13 = *piVar13 + -1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  FUN_ffffff8008045e90(lVar11);
LAB_ffffff800801db50:
  *(undefined8 *)(lVar11 + 0x18) = 0x40;
  FUN_ffffff800801d1c0(lVar11);
  FUN_ffffff800801d008(lVar11);
  return lVar10;
}

