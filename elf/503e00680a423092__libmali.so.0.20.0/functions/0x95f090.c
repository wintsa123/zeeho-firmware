// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_0095f090
// address: 0x95f090
// body: available
// range: 0x95f090-0x960aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x95f5b0 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x960a88 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0096087c) */
/* WARNING: Removing unreachable block (ram,0x0095fc88) */
/* WARNING: Removing unreachable block (ram,0x0095ff8c) */
/* WARNING: Removing unreachable block (ram,0x0095ff64) */
/* WARNING: Removing unreachable block (ram,0x0095ff78) */
/* WARNING: Removing unreachable block (ram,0x0095ff80) */
/* WARNING: Removing unreachable block (ram,0x0095ffa0) */
/* WARNING: Removing unreachable block (ram,0x00960a18) */
/* WARNING: Removing unreachable block (ram,0x0096088c) */
/* WARNING: Removing unreachable block (ram,0x009609f8) */
/* WARNING: Removing unreachable block (ram,0x00960a08) */
/* WARNING: Removing unreachable block (ram,0x00960a38) */
/* WARNING: Removing unreachable block (ram,0x00960a48) */
/* WARNING: Removing unreachable block (ram,0x00960a28) */
/* WARNING: Removing unreachable block (ram,0x0095ffd8) */
/* WARNING: Removing unreachable block (ram,0x00960050) */
/* WARNING: Removing unreachable block (ram,0x00960028) */
/* WARNING: Removing unreachable block (ram,0x0096003c) */
/* WARNING: Removing unreachable block (ram,0x00960044) */
/* WARNING: Removing unreachable block (ram,0x00960064) */
/* WARNING: Removing unreachable block (ram,0x0096086c) */

void FUN_0095f090(long *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  bool bVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  allocator *paVar17;
  size_t sVar18;
  byte *pbVar19;
  undefined ***pppuVar20;
  undefined1 uVar21;
  undefined **ppuVar22;
  long lVar23;
  code *pcVar24;
  ulong uVar25;
  int *piVar26;
  long lVar27;
  char *pcVar28;
  undefined8 uVar29;
  byte *pbVar30;
  long *plVar31;
  byte *pbVar32;
  string *psVar33;
  long lVar34;
  byte *pbVar35;
  string *psVar36;
  string *psVar37;
  char *pcVar38;
  int iVar39;
  string **local_228;
  ulong local_220;
  byte local_1d8;
  undefined1 local_1d7;
  char *local_1d0 [2];
  undefined1 local_1c0;
  undefined1 local_1bf;
  byte *local_1b8 [2];
  undefined1 local_1a8;
  undefined1 local_1a7;
  string *local_1a0;
  string *local_198;
  string *local_190;
  string *local_188 [2];
  undefined1 local_178;
  undefined1 local_177;
  undefined **local_170;
  undefined8 local_168;
  undefined **local_160;
  undefined **local_158;
  undefined4 local_150;
  char **local_148;
  undefined8 local_140;
  long local_138;
  long local_130;
  string *local_128;
  string *local_120;
  string *local_118;
  char *local_110;
  undefined4 local_108;
  undefined4 local_104;
  char local_100;
  undefined1 local_ff;
  
  pcVar28 = *(char **)(param_2 + 0x28);
  pcVar38 = pcVar28;
  if ((*pcVar28 == '\0') && ((pcVar28[3] & 1U) != 0)) {
    uVar14 = 0;
    do {
      uVar14 = (ulong)((int)uVar14 + 1);
      pcVar38 = pcVar28 + uVar14 * 0x20;
      if (pcVar28[uVar14 * 0x20] != '\0') break;
    } while ((pcVar38[3] & 1U) != 0);
  }
  pbVar35 = *(byte **)(pcVar38 + 0x10);
  if (*pbVar35 == 0) {
    local_100 = '\x01';
    local_ff = 1;
    if (**(char **)(param_1[0xf] + 0x80) != '\0') {
      local_100 = '\x03';
      local_110 = *(char **)(param_1[0xf] + 0x80);
    }
    (**(code **)(*(long *)param_1[0x11] + 0x78))((long *)param_1[0x11],&local_110,1);
    local_100 = '\x01';
    local_ff = 1;
    if (**(char **)(param_1[0xf] + 0x88) != '\0') {
      local_100 = '\x03';
      local_110 = *(char **)(param_1[0xf] + 0x88);
    }
    (**(code **)(*(long *)param_1[0x11] + 0x78))((long *)param_1[0x11],&local_110,1);
    return;
  }
  local_100 = '\x01';
  local_ff = 1;
  if (**(char **)(param_1[0xf] + 0x80) != '\0') {
    local_100 = '\x03';
    local_110 = *(char **)(param_1[0xf] + 0x80);
  }
  (**(code **)(*(long *)param_1[0x11] + 0x78))((long *)param_1[0x11],&local_110,1);
  uVar14 = (ulong)*(uint *)(param_2 + 0x30);
  if (*(uint *)(param_2 + 0x30) == 0) {
    lVar34 = 0;
  }
  else {
    lVar34 = 0;
    do {
      uVar5 = (int)uVar14 - 1;
      uVar14 = (ulong)uVar5;
      if ((((*(char *)(*(long *)(param_2 + 0x28) + uVar14 * 0x20) == '\x0e') &&
           (lVar34 = *(long *)(*(long *)(param_2 + 0x28) + uVar14 * 0x20 + 0x10), lVar34 != 0)) &&
          (*(uint *)(lVar34 + 8) != 0)) &&
         ((pcVar38 = *(char **)(lVar34 + (ulong)*(uint *)(lVar34 + 8) * -8), *pcVar38 == '\x01' &&
          (lVar27 = *(long *)(pcVar38 + 0x80), *(char *)(lVar27 + 0x10) == '\r')))) {
        if (*(uint *)(lVar27 + 0x20) < 0x41) {
          local_220 = *(ulong *)(lVar27 + 0x18) & 0xffffffff;
        }
        else {
          local_220 = **(ulong **)(lVar27 + 0x18) & 0xffffffff;
        }
        goto LAB_0095f218;
      }
    } while (uVar5 != 0);
  }
  local_220 = 0;
LAB_0095f218:
  local_110 = &local_100;
  local_104 = 0x100;
  local_150 = 1;
  local_170 = &PTR_LAB_013968c0;
  local_108 = 0;
  local_158 = (undefined **)0x0;
  local_160 = (undefined **)0x0;
  local_168 = 0;
  local_148 = &local_110;
  FUN_0101efd8(&local_170,0,0,0);
  iVar12 = *(int *)(param_1[0xf] + 0xa8);
  iVar11 = FUN_00a5a3b8(param_2);
  pppuVar20 = &local_170;
  if (iVar11 == 0) {
    lVar27 = param_1[0x13];
    iVar11 = *(int *)(param_2 + 0x30);
    if (local_158 < local_160) {
      *(char *)local_158 = '\t';
      local_158 = (undefined **)((long)local_158 + 1);
    }
    else {
      FUN_0101f140(&local_170,9);
    }
    iVar39 = -1;
    bVar9 = *pbVar35;
    pbVar32 = pbVar35;
LAB_0095f2e8:
    pbVar30 = pbVar32;
    if (bVar9 != 0) {
      while (bVar9 == 10) {
        pbVar32 = pbVar30 + 1;
        if (local_158 < local_160) goto code_r0x0095f448;
        FUN_0101f140(&local_170);
        bVar9 = pbVar30[1];
LAB_0095f354:
        pbVar30 = pbVar32;
        if (bVar9 == 0) goto LAB_0095f358;
      }
      bVar8 = bVar9 != 0x24;
      bVar9 = pbVar30[1];
      if (bVar8) {
        pbVar32 = pbVar30 + 1;
        while ((bVar9 != 10 && (bVar9 != 0x24 && bVar9 != 0) && (2 < (byte)(bVar9 + 0x85)))) {
          pbVar32 = pbVar32 + 1;
          bVar9 = *pbVar32;
        }
        if ((iVar12 == iVar39) || (iVar39 == -1)) {
          FUN_0101f278(&local_170,pbVar30,(long)pbVar32 - (long)pbVar30);
          bVar9 = *pbVar32;
        }
        goto LAB_0095f354;
      }
      if (bVar9 == 0x28) {
        pbVar32 = pbVar30 + 2;
        if (iVar39 == -1) {
          iVar39 = 0;
          bVar9 = *pbVar32;
          goto LAB_0095f2e8;
        }
        local_1a0 = (string *)0x128fec8;
        goto LAB_0095f540;
      }
      if (0x28 < bVar9) {
        if (bVar9 == 0x29) {
          pbVar32 = pbVar30 + 2;
          if (iVar39 != -1) {
            iVar39 = -1;
            bVar9 = *pbVar32;
            goto LAB_0095f2e8;
          }
          if (local_158 < local_160) {
            *(char *)local_158 = '}';
            bVar9 = *pbVar32;
            local_158 = (undefined **)((long)local_158 + 1);
            goto LAB_0095f2e8;
          }
          uVar21 = 0x7d;
        }
        else {
          if (bVar9 != 0x7c) goto LAB_0095f4d8;
          pbVar32 = pbVar30 + 2;
          if (iVar39 != -1) {
            iVar39 = iVar39 + 1;
            goto LAB_0095f42c;
          }
          uVar21 = 0x7c;
          if (local_158 < local_160) {
            *(char *)local_158 = '|';
            bVar9 = *pbVar32;
            local_158 = (undefined **)((long)local_158 + 1);
            goto LAB_0095f2e8;
          }
        }
        pbVar32 = pbVar30 + 2;
        FUN_0101f140(&local_170,uVar21);
        bVar9 = *pbVar32;
        goto LAB_0095f2e8;
      }
      if (bVar9 == 0x24) {
        if ((iVar12 == iVar39) || (iVar39 == -1)) {
          if (local_158 < local_160) {
            *(char *)local_158 = '$';
            local_158 = (undefined **)((long)local_158 + 1);
          }
          else {
            FUN_0101f140(&local_170,0x24);
          }
        }
        else {
        }
        pbVar32 = pbVar30 + 2;
        bVar9 = *pbVar32;
        goto LAB_0095f2e8;
      }
LAB_0095f4d8:
      if (bVar9 != 0x7b) {
        pbVar19 = pbVar30 + 1;
        bVar8 = false;
        pbVar32 = pbVar19;
        if ((byte)(bVar9 - 0x30) < 10) goto LAB_0095f4fc;
LAB_0095f5f4:
        lVar23 = 0;
        pbVar32 = pbVar19;
        goto LAB_0095f514;
      }
      if (pbVar30[2] != 0x3a) {
        pbVar19 = pbVar30 + 2;
        bVar8 = true;
        pbVar32 = pbVar19;
        if (9 < (byte)(pbVar30[2] - 0x30)) goto LAB_0095f5f4;
LAB_0095f4fc:
        do {
          pbVar32 = pbVar32 + 1;
        } while ((byte)(*pbVar32 - 0x30) < 10);
        lVar23 = (long)pbVar32 - (long)pbVar19;
LAB_0095f514:
        cVar10 = FUN_01006800(pbVar19,lVar23,10,(allocator *)&local_140);
        if ((cVar10 != '\0') || (local_140 != (undefined **)((ulong)local_140 & 0xffffffff)))
        goto LAB_0095f534;
        local_1d8 = 0;
        uVar14 = (ulong)local_140 & 0xffffffff;
        local_1d7 = 0;
        if (bVar8) {
          bVar9 = *pbVar32;
          if (bVar9 == 0x3a) {
            pbVar30 = pbVar32 + 1;
            if (*pbVar30 == 0) {
              local_1a0 = (string *)0x128ff30;
              goto LAB_0095f540;
            }
            bVar9 = pbVar32[2];
            pbVar32 = pbVar32 + 2;
            local_1d8 = *pbVar30;
          }
          if (bVar9 != 0x7d) {
            local_1a0 = (string *)0x128ff60;
            goto LAB_0095f540;
          }
          pbVar32 = pbVar32 + 1;
        }
        if (iVar11 - 1U <= (uint)local_140) goto LAB_00960a58;
        if ((iVar12 == iVar39) || (iVar39 == -1)) {
          uVar5 = *(uint *)(param_2 + 0x30);
          uVar25 = 2;
          if ((uint)local_140 == 0) {
LAB_00960154:
            if ((uint)uVar25 < uVar5) {
              lVar23 = *(long *)(param_2 + 0x28);
              if (*(char *)(lVar23 + uVar25 * 0x20) != '\x0e') {
                uVar14 = (ulong)((uint)uVar25 + 1);
                if (local_1d8 == 0x6c) {
                  uVar29 = FUN_00a23f90(*(undefined8 *)(lVar23 + uVar14 * 0x20 + 0x10));
                  FUN_00f9b074(uVar29,&local_170,param_1[0xf]);
                  bVar9 = *pbVar32;
                  goto LAB_0095f2e8;
                }
                if (((uint)*(undefined8 *)(lVar23 + uVar25 * 0x20 + 0x10) & 7) == 6) {
                  pbVar30 = (byte *)0x0;
                  if (local_1d8 != 0) {
                    pbVar30 = &local_1d8;
                  }
                  pcVar24 = *(code **)(*param_1 + 0x168);
                  if (pcVar24 != (code *)&LAB_0095df6c) goto LAB_009605d4;
                }
                else {
                  pcVar24 = *(code **)(*param_1 + 0x160);
                  if (local_1d8 == 0) {
                    pbVar30 = (byte *)0x0;
                    if (pcVar24 != FUN_0095e064) goto LAB_009605d4;
                  }
                  else {
                    pbVar30 = &local_1d8;
                    if (pcVar24 == FUN_0095e064) {
                      lVar7 = uVar14 * 0x20;
                      lVar2 = lVar23 + lVar7;
                      if (local_1d8 == 0x6e) {
                        if (*(char *)(lVar23 + lVar7) == '\x01') {
                          FUN_0101f054(&local_170,-*(long *)(lVar2 + 0x10));
                          bVar9 = *pbVar32;
                          goto LAB_0095f2e8;
                        }
                      }
                      else if (local_1d8 == 0x73) {
                        if (*(char *)(lVar23 + lVar7) == '\x01') {
                          FUN_0101f054(&local_170,-*(long *)(lVar2 + 0x10) & 0x1f);
                          bVar9 = *pbVar32;
                          goto LAB_0095f2e8;
                        }
                      }
                      else if ((local_1d8 == 99) && (*(char *)(lVar23 + lVar7) == '\x01')) {
                        FUN_0101f054(&local_170,*(undefined8 *)(lVar2 + 0x10));
                        bVar9 = *pbVar32;
                        goto LAB_0095f2e8;
                      }
                    }
                    else {
LAB_009605d4:
                      cVar10 = (*pcVar24)(param_1,param_2,uVar14,0,pbVar30,&local_170);
                      if (cVar10 == '\0') {
                        bVar9 = *pbVar32;
                        goto LAB_0095f2e8;
                      }
                    }
                  }
                }
              }
            }
          }
          else if (2 < uVar5) {
            uVar25 = 2;
            do {
              uVar6 = (int)uVar14 - 1;
              uVar14 = (ulong)uVar6;
              uVar1 = (int)uVar25 +
                      (*(ushort *)(*(long *)(param_2 + 0x28) + uVar25 * 0x20 + 0x10) >> 3) + 1;
              uVar25 = (ulong)uVar1;
              if (uVar6 == 0) goto LAB_00960154;
            } while (uVar1 < uVar5);
          }
          local_120 = (string *)CONCAT44(local_120._4_4_,1);
          local_1a0 = (string *)&DAT_0140e830;
          local_140 = &PTR_FUN_01396850;
          local_128 = (string *)0x0;
          local_130 = 0;
          local_138 = 0;
          local_118 = (string *)&local_1a0;
          lVar23 = FUN_0101f278((allocator *)&local_140,"invalid operand in inline asm: \'",0x20);
          sVar18 = strlen((char *)pbVar35);
          pcVar28 = *(char **)(lVar23 + 0x10);
          pcVar38 = *(char **)(lVar23 + 0x18);
          if ((ulong)((long)pcVar28 - (long)pcVar38) < sVar18) {
            lVar23 = FUN_0101f278(lVar23,pbVar35,sVar18);
            pcVar38 = *(char **)(lVar23 + 0x18);
            pcVar28 = *(char **)(lVar23 + 0x10);
          }
          else if (sVar18 != 0) {
            memcpy(pcVar38,pbVar35,sVar18);
            pcVar28 = *(char **)(lVar23 + 0x10);
            pcVar38 = (char *)(*(long *)(lVar23 + 0x18) + sVar18);
            *(char **)(lVar23 + 0x18) = pcVar38;
          }
          if (pcVar38 == pcVar28) {
            FUN_0101f278(lVar23,"\'",1);
          }
          else {
            *pcVar38 = '\'';
            *(long *)(lVar23 + 0x18) = *(long *)(lVar23 + 0x18) + 1;
          }
          uVar29 = **(undefined8 **)(lVar27 + 0x688);
          if (local_128 != (string *)local_138) {
            FUN_0101f120((allocator *)&local_140);
          }
          local_178 = 4;
          local_177 = 1;
          local_188[0] = local_118;
          FUN_00ed9b6c(uVar29,local_220,local_188);
          FUN_0101eb04((allocator *)&local_140);
          if ((allocator *)(local_1a0 + -0x18) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            psVar33 = local_1a0 + -8;
            do {
              iVar3 = *(int *)psVar33;
              cVar10 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(psVar33,0x10);
              if (bVar8) {
                *(int *)psVar33 = iVar3 + -1;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            if (iVar3 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_1a0 + -0x18));
              bVar9 = *pbVar32;
              goto LAB_0095f2e8;
            }
          }
        }
LAB_0095f42c:
        bVar9 = *pbVar32;
        goto LAB_0095f2e8;
      }
      pbVar19 = pbVar30 + 3;
      pbVar32 = (byte *)strchr((char *)pbVar19,0x7d);
      if (pbVar32 == (byte *)0x0) goto LAB_00960a68;
      if (pbVar19 == pbVar32) {
        puVar16 = (ulong *)&DAT_0140e830;
      }
      else {
        uVar14 = (long)pbVar32 - (long)pbVar19;
        puVar15 = (ulong *)std::string::_Rep::_S_create(uVar14,0,(allocator *)&local_140);
        puVar16 = puVar15 + 3;
        if (uVar14 == 1) {
          *(byte *)(puVar15 + 3) = pbVar30[3];
        }
        else {
          puVar16 = memcpy(puVar16,pbVar19,uVar14);
        }
        if (puVar15 != &std::string::_Rep::_S_empty_rep_storage) {
          *(undefined4 *)(puVar15 + 2) = 0;
          *puVar15 = uVar14;
          *(undefined1 *)((long)puVar15 + uVar14 + 0x18) = 0;
        }
      }
      pbVar32 = pbVar32 + 1;
      (**(code **)(*param_1 + 0x158))(param_1,param_2,&local_170,puVar16);
      if ((allocator *)(puVar16 + -3) == (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      goto LAB_0095f42c;
      puVar15 = puVar16 + -1;
      do {
        uVar14 = *puVar15;
        cVar10 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(puVar15,0x10);
        if (bVar8) {
          *(int *)puVar15 = (int)uVar14 + -1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      if (0 < (int)uVar14) goto LAB_0095f42c;
      std::string::_Rep::_M_destroy((allocator *)(puVar16 + -3));
      bVar9 = *pbVar32;
      goto LAB_0095f2e8;
    }
LAB_0095f358:
    ppuVar22 = local_158;
    if (local_158 < local_160) {
      local_158 = (undefined **)((long)local_158 + 1);
      *(char *)ppuVar22 = '\n';
    }
    else {
      pppuVar20 = (undefined ***)FUN_0101f140(&local_170,10);
    }
    ppuVar22 = pppuVar20[3];
    if (pppuVar20[2] <= ppuVar22) goto LAB_0095f38c;
  }
  else {
    lVar27 = param_1[0x13];
    if ((ulong)((long)local_160 - (long)local_158) < 0x10) {
      FUN_0101f278(&local_170,"\t.intel_syntax\n\t",0x10);
    }
    else {
      *local_158 = (undefined *)0x5f6c65746e692e09;
      local_158[1] = (undefined *)0x90a7861746e7973;
      local_158 = local_158 + 2;
    }
    iVar12 = *(int *)(param_2 + 0x30);
    pbVar32 = pbVar35;
LAB_0095f764:
    bVar9 = *pbVar32;
    if (bVar9 != 0) {
      while (bVar9 != 10) {
        if (bVar9 == 0x24) {
          bVar9 = pbVar32[1];
          if (bVar9 == 0x24) {
            pbVar32 = pbVar32 + 2;
            goto LAB_0095f764;
          }
          pbVar30 = pbVar32 + 1;
          if (bVar9 == 0x7b) {
            if (pbVar32[2] == 0x3a) {
              pbVar30 = pbVar32 + 3;
              pbVar19 = (byte *)strchr((char *)pbVar30,0x7d);
              if (pbVar19 == (byte *)0x0) goto LAB_00960a68;
              if (pbVar30 == pbVar19) {
                puVar16 = (ulong *)&DAT_0140e830;
              }
              else {
                uVar14 = (long)pbVar19 - (long)pbVar30;
                puVar15 = (ulong *)std::string::_Rep::_S_create(uVar14,0,(allocator *)&local_140);
                puVar16 = puVar15 + 3;
                if (uVar14 == 1) {
                  *(byte *)(puVar15 + 3) = pbVar32[3];
                }
                else {
                  puVar16 = memcpy(puVar16,pbVar30,uVar14);
                }
                if (puVar15 != &std::string::_Rep::_S_empty_rep_storage) {
                  *(undefined4 *)(puVar15 + 2) = 0;
                  *puVar15 = uVar14;
                  *(undefined1 *)((long)puVar15 + uVar14 + 0x18) = 0;
                }
              }
              pbVar32 = pbVar19 + 1;
              (**(code **)(*param_1 + 0x158))(param_1,param_2,&local_170,puVar16);
              if ((allocator *)(puVar16 + -3) !=
                  (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                puVar15 = puVar16 + -1;
                do {
                  uVar14 = *puVar15;
                  cVar10 = '\x01';
                  bVar8 = (bool)ExclusiveMonitorPass(puVar15,0x10);
                  if (bVar8) {
                    *(int *)puVar15 = (int)uVar14 + -1;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                } while (cVar10 != '\0');
                if ((int)uVar14 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(puVar16 + -3));
                }
              }
              goto LAB_0095f764;
            }
          }
          else {
            pbVar32 = pbVar30;
            if ((byte)(bVar9 - 0x30) < 10) goto LAB_0095fd30;
          }
          lVar23 = 0;
          pbVar32 = pbVar30;
          goto LAB_0095fd4c;
        }
        pbVar30 = pbVar32 + 1;
        bVar9 = pbVar32[1];
        while ((bVar9 != 10 && (bVar9 != 0x24 && bVar9 != 0) && (2 < (byte)(bVar9 + 0x85)))) {
          pbVar30 = pbVar30 + 1;
          bVar9 = *pbVar30;
        }
        FUN_0101f278(&local_170,pbVar32,(long)pbVar30 - (long)pbVar32);
        bVar9 = *pbVar30;
        pbVar32 = pbVar30;
        if (bVar9 == 0) goto LAB_0095f7dc;
      }
      pbVar32 = pbVar32 + 1;
      if (local_158 < local_160) {
        *(char *)local_158 = '\n';
        local_158 = (undefined **)((long)local_158 + 1);
      }
      else {
        FUN_0101f140(&local_170);
      }
      goto LAB_0095f764;
    }
LAB_0095f7dc:
    if ((ulong)((long)local_160 - (long)local_158) < 0xe) {
      pppuVar20 = (undefined ***)FUN_0101f278(&local_170,"\n\t.att_syntax\n",0xe);
      ppuVar22 = pppuVar20[3];
    }
    else {
      *local_158 = (undefined *)0x735f7474612e090a;
      builtin_strncpy((char *)((long)local_158 + 6),"_syntax\n",8);
      ppuVar22 = (undefined **)((long)local_158 + 0xe);
      local_158 = ppuVar22;
    }
    if (pppuVar20[2] <= ppuVar22) {
LAB_0095f38c:
      FUN_0101f140(pppuVar20,0);
      goto LAB_0095f830;
    }
  }
  pppuVar20[3] = (undefined **)((long)ppuVar22 + 1);
  *(char *)ppuVar22 = '\0';
LAB_0095f830:
  lVar27 = param_1[0xe];
  psVar36 = (string *)0x0;
  uVar14 = (ulong)local_140 >> 0x10;
  local_140._0_2_ =
       CONCAT11(local_140._1_1_ & 0xc0 |
                *(byte *)(lVar27 + 0x2d1) & 1 | (*(byte *)(lVar27 + 0x2d1) >> 1 & 1) << 1 |
                (*(byte *)(lVar27 + 0x2d1) >> 2 & 1) << 2 |
                (*(byte *)(lVar27 + 0x2d1) >> 3 & 1) << 3 |
                (*(byte *)(lVar27 + 0x2d1) >> 4 & 1) << 4 |
                (*(byte *)(lVar27 + 0x2d1) >> 5 & 1) << 5,
                *(byte *)(lVar27 + 0x2d0) & 1 | (*(byte *)(lVar27 + 0x2d0) >> 1 & 1) << 1 |
                (*(byte *)(lVar27 + 0x2d0) >> 2 & 1) << 2 |
                (*(byte *)(lVar27 + 0x2d0) >> 3 & 1) << 3 |
                (*(byte *)(lVar27 + 0x2d0) >> 4 & 1) << 4 |
                (*(byte *)(lVar27 + 0x2d0) >> 5 & 1) << 5 |
                (*(byte *)(lVar27 + 0x2d0) >> 6 & 1) << 6 | *(byte *)(lVar27 + 0x2d0) & 0x80);
  uVar29 = CONCAT62((int6)uVar14,(undefined2)local_140);
  local_140 = (undefined **)CONCAT44(*(undefined4 *)(lVar27 + 0x2d4),(int)uVar29);
  std::string::string((string *)&local_138,(string *)(lVar27 + 0x2d8));
  std::string::string((string *)&local_130,(string *)(lVar27 + 0x2e0));
  psVar33 = *(string **)(lVar27 + 0x2e8);
  psVar37 = *(string **)(lVar27 + 0x2f0);
  local_128 = (string *)0x0;
  uVar14 = (long)psVar37 - (long)psVar33;
  local_120 = (string *)0x0;
  local_118 = (string *)0x0;
  if ((long)uVar14 >> 3 != 0) {
    if (0x1fffffffffffffff < (ulong)((long)uVar14 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    psVar36 = operator_new(uVar14);
    psVar33 = *(string **)(lVar27 + 0x2e8);
    psVar37 = *(string **)(lVar27 + 0x2f0);
  }
  local_118 = psVar36 + uVar14;
  local_128 = psVar36;
  local_120 = psVar36;
  for (; psVar37 != psVar33; psVar33 = psVar33 + 8) {
    if (psVar36 != (string *)0x0) {
      std::string::string(psVar36,psVar33);
    }
    psVar36 = psVar36 + 8;
  }
  local_120 = psVar36;
  bVar9 = FUN_00e78644(*(long *)param_1[0x12] + 0x70,0x2a);
  uVar5 = *(uint *)(param_2 + 0x30);
  local_1a0 = (string *)0x0;
  local_140 = (undefined **)CONCAT71(local_140._1_7_,(byte)local_140._0_1_ & 0xfe | bVar9 & 1);
  local_198 = (string *)0x0;
  local_190 = (string *)0x0;
  if (2 < uVar5) {
    uVar14 = 2;
    do {
      while( true ) {
        iVar12 = (int)uVar14;
        if (*(char *)(*(long *)(param_2 + 0x28) + uVar14 * 0x20) != '\x01') break;
        plVar31 = (long *)0x0;
        uVar14 = *(ulong *)(*(long *)(param_2 + 0x28) + uVar14 * 0x20 + 0x10);
        pcVar24 = *(code **)(**(long **)(param_1[0x12] + 0x10) + 0x70);
        if (pcVar24 != (code *)&LAB_005bb30c) {
          plVar31 = (long *)(*pcVar24)();
        }
        if (((uint)uVar14 & 7) == 4) {
          lVar27 = (ulong)(iVar12 + 1) * 0x20;
          if ((*(code **)(*plVar31 + 0x48) != (code *)&LAB_005bb23c) &&
             (cVar10 = (**(code **)(*plVar31 + 0x48))
                                 (plVar31,param_1[0x12],
                                  *(undefined4 *)(*(long *)(param_2 + 0x28) + lVar27 + 4)),
             cVar10 == '\0')) {
            std::string::string((string *)local_188,
                                (char *)(plVar31[9] +
                                        (ulong)*(uint *)(plVar31[1] +
                                                        (ulong)*(uint *)(*(long *)(param_2 + 0x28) +
                                                                         lVar27 + 4) * 0x18)),
                                (allocator *)local_1d0);
            if (local_198 == local_190) {
              std::vector<std::string,std::allocator<std::string>>::_M_emplace_back_aux<std::string>
                        ((vector<std::string,std::allocator<std::string>> *)&local_1a0,
                         (string *)local_188);
            }
            else {
              if (local_198 != (string *)0x0) {
                *(string **)local_198 = local_188[0];
                local_188[0] = (string *)&DAT_0140e830;
              }
              local_198 = local_198 + 8;
            }
            if ((allocator *)(local_188[0] + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              psVar33 = local_188[0] + -8;
              do {
                iVar11 = *(int *)psVar33;
                cVar10 = '\x01';
                bVar8 = (bool)ExclusiveMonitorPass(psVar33,0x10);
                if (bVar8) {
                  *(int *)psVar33 = iVar11 + -1;
                  cVar10 = ExclusiveMonitorsStatus();
                }
              } while (cVar10 != '\0');
              if (iVar11 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_188[0] + -0x18));
              }
            }
          }
        }
        uVar1 = iVar12 + ((uint)(uVar14 >> 3) & 0x1fff) + 1;
        uVar14 = (ulong)uVar1;
        if (uVar5 <= uVar1) goto LAB_0095fa6c;
      }
      uVar14 = (ulong)(iVar12 + 1U);
    } while (iVar12 + 1U < uVar5);
LAB_0095fa6c:
    if (local_1a0 != local_198) {
      iVar12 = FUN_0095e768(param_1,*local_148,*(undefined4 *)(local_148 + 1),lVar34);
      plVar31 = (long *)param_1[0x2e];
      uVar29 = *(undefined8 *)(*(long *)(*plVar31 + (ulong)(iVar12 - 1) * 0x18) + 8);
      std::string::string((string *)local_1d0,
                          "inline asm clobber list contains reserved registers: ",
                          (allocator *)local_188);
      psVar33 = local_198;
      if (local_1a0 != local_198) {
        psVar36 = local_1a0;
        while( true ) {
          if (local_1a0 != psVar36) {
            std::string::append((string *)local_1d0,", ",2);
          }
          std::string::append((string *)local_1d0,psVar36);
          if (psVar33 == psVar36 + 8) break;
          psVar36 = psVar36 + 8;
        }
      }
      std::string::string((string *)local_1b8,
                          "Reserved registers on the clobber list may not be preserved across the asm statement, and clobbering them may lead to undefined behaviour."
                          ,(allocator *)local_188);
      local_177 = 1;
      local_178 = 4;
      local_188[0] = (string *)local_1d0;
      FUN_01002488(plVar31,uVar29,1,(string *)local_188,0,0,0,0,1);
      local_178 = 4;
      local_177 = 1;
      local_188[0] = (string *)local_1b8;
      FUN_01002488(plVar31,uVar29,3,(string *)local_188,0,0,0,0,1);
      if ((allocator *)(local_1b8[0] + -0x18) !=
          (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        pbVar35 = local_1b8[0] + -8;
        do {
          iVar12 = *(int *)pbVar35;
          cVar10 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(pbVar35,0x10);
          if (bVar8) {
            *(int *)pbVar35 = iVar12 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_1b8[0] + -0x18));
        }
      }
      if ((allocator *)(local_1d0[0] + -0x18) !=
          (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar26 = (int *)(local_1d0[0] + -8);
        do {
          iVar12 = *piVar26;
          cVar10 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar26,0x10);
          if (bVar8) {
            *piVar26 = iVar12 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_1d0[0] + -0x18));
        }
      }
    }
  }
  local_228 = local_188;
  uVar4 = *(undefined4 *)(local_148 + 1);
  pcVar38 = *local_148;
  uVar29 = FUN_009507c0(param_1);
  uVar13 = FUN_00a5a3b8(param_2);
  FUN_0095eb60(param_1,pcVar38,uVar4,uVar29,&local_140,lVar34,uVar13);
  local_178 = 1;
  local_177 = 1;
  if (**(string **)(param_1[0xf] + 0x88) != (string)0x0) {
    local_178 = 3;
    local_188[0] = *(string **)(param_1[0xf] + 0x88);
  }
  (**(code **)(*(long *)param_1[0x11] + 0x78))((long *)param_1[0x11],local_228,1);
  psVar36 = local_198;
  psVar33 = local_1a0;
  if (local_1a0 != local_198) {
    do {
      paVar17 = (allocator *)(*(long *)psVar33 + -0x18);
      if (paVar17 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar26 = (int *)(*(long *)psVar33 + -8);
        do {
          iVar12 = *piVar26;
          cVar10 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar26,0x10);
          if (bVar8) {
            *piVar26 = iVar12 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy(paVar17);
        }
      }
      psVar33 = psVar33 + 8;
    } while (psVar36 != psVar33);
    psVar36 = local_1a0;
  }
  if (psVar36 != (string *)0x0) {
    operator_delete(psVar36);
  }
  psVar36 = local_120;
  psVar33 = local_128;
  if (local_128 != local_120) {
    do {
      paVar17 = (allocator *)(*(long *)psVar33 + -0x18);
      if (paVar17 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar26 = (int *)(*(long *)psVar33 + -8);
        do {
          iVar12 = *piVar26;
          cVar10 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar26,0x10);
          if (bVar8) {
            *piVar26 = iVar12 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy(paVar17);
        }
      }
      psVar33 = psVar33 + 8;
    } while (psVar36 != psVar33);
    psVar36 = local_128;
  }
  if (psVar36 != (string *)0x0) {
    operator_delete(psVar36);
  }
  if ((allocator *)(local_130 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar26 = (int *)(local_130 + -8);
    do {
      iVar12 = *piVar26;
      cVar10 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar26,0x10);
      if (bVar8) {
        *piVar26 = iVar12 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_130 + -0x18));
    }
  }
  if ((allocator *)(local_138 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar26 = (int *)(local_138 + -8);
    do {
      iVar12 = *piVar26;
      cVar10 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar26,0x10);
      if (bVar8) {
        *piVar26 = iVar12 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_138 + -0x18));
    }
  }
  local_170 = (undefined **)&DAT_013b0710;
  FUN_0101eec8(&local_170);
  if (local_110 != &local_100) {
    free(local_110);
  }
  return;
code_r0x0095f448:
  *(char *)local_158 = '\n';
  bVar9 = pbVar30[1];
  local_158 = (undefined **)((long)local_158 + 1);
  goto LAB_0095f2e8;
LAB_00960a68:
  local_1a0 = (string *)0x128fef8;
  goto LAB_0095f540;
LAB_0095fd30:
  do {
    pbVar32 = pbVar32 + 1;
  } while ((byte)(*pbVar32 - 0x30) < 10);
  lVar23 = (long)pbVar32 - (long)pbVar30;
LAB_0095fd4c:
  cVar10 = FUN_01006800(pbVar30,lVar23,10,(allocator *)&local_140);
  if ((cVar10 != '\0') || (local_140 != (undefined **)((ulong)local_140 & 0xffffffff)))
  goto LAB_0095f534;
  uVar14 = (ulong)local_140 & 0xffffffff;
  if (iVar12 - 1U <= (uint)local_140) goto LAB_00960a58;
  uVar5 = *(uint *)(param_2 + 0x30);
  uVar25 = 2;
  if ((uint)local_140 == 0) {
LAB_0095fdc4:
    if (((uint)uVar25 < uVar5) && (*(char *)(*(long *)(param_2 + 0x28) + uVar25 * 0x20) != '\x0e'))
    {
      if (((uint)*(undefined8 *)(*(long *)(param_2 + 0x28) + uVar25 * 0x20 + 0x10) & 7) == 6) {
        pcVar24 = *(code **)(*param_1 + 0x168);
        if (pcVar24 != (code *)&LAB_0095df6c) goto LAB_00960398;
      }
      else {
        pcVar24 = *(code **)(*param_1 + 0x160);
        if (pcVar24 != FUN_0095e064) {
LAB_00960398:
          cVar10 = (*pcVar24)(param_1,param_2,(uint)uVar25 + 1,iVar11,0,&local_170);
          if (cVar10 == '\0') goto LAB_0095f764;
        }
      }
    }
  }
  else if (2 < uVar5) {
    uVar25 = 2;
    do {
      uVar6 = (int)uVar14 - 1;
      uVar14 = (ulong)uVar6;
      uVar1 = (int)uVar25 + (*(ushort *)(*(long *)(param_2 + 0x28) + uVar25 * 0x20 + 0x10) >> 3) + 1
      ;
      uVar25 = (ulong)uVar1;
      if (uVar6 == 0) goto LAB_0095fdc4;
    } while (uVar1 < uVar5);
  }
  local_140 = &PTR_FUN_01396850;
  local_120 = (string *)CONCAT44(local_120._4_4_,1);
  local_1a0 = (string *)&DAT_0140e830;
  local_128 = (string *)0x0;
  local_130 = 0;
  local_138 = 0;
  local_118 = (string *)&local_1a0;
  lVar23 = FUN_0101f278((allocator *)&local_140,"invalid operand in inline asm: \'",0x20);
  sVar18 = strlen((char *)pbVar35);
  pcVar28 = *(char **)(lVar23 + 0x10);
  pcVar38 = *(char **)(lVar23 + 0x18);
  if ((ulong)((long)pcVar28 - (long)pcVar38) < sVar18) {
    lVar23 = FUN_0101f278(lVar23,pbVar35,sVar18);
    pcVar38 = *(char **)(lVar23 + 0x18);
    pcVar28 = *(char **)(lVar23 + 0x10);
LAB_0095fe84:
    if (pcVar28 == pcVar38) {
LAB_00960598:
      FUN_0101f278(lVar23,"\'",1);
      goto LAB_0095fea4;
    }
  }
  else {
    if (sVar18 == 0) goto LAB_0095fe84;
    memcpy(pcVar38,pbVar35,sVar18);
    pcVar38 = (char *)(*(long *)(lVar23 + 0x18) + sVar18);
    *(char **)(lVar23 + 0x18) = pcVar38;
    if (*(char **)(lVar23 + 0x10) == pcVar38) goto LAB_00960598;
  }
  *pcVar38 = '\'';
  *(long *)(lVar23 + 0x18) = *(long *)(lVar23 + 0x18) + 1;
LAB_0095fea4:
  uVar29 = **(undefined8 **)(lVar27 + 0x688);
  if (local_128 != (string *)local_138) {
    FUN_0101f120((allocator *)&local_140);
  }
  local_178 = 4;
  local_177 = 1;
  local_188[0] = local_118;
  FUN_00ed9b6c(uVar29,local_220,local_188);
  FUN_0101eb04((allocator *)&local_140);
  if ((allocator *)(local_1a0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    psVar33 = local_1a0 + -8;
    do {
      iVar39 = *(int *)psVar33;
      cVar10 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(psVar33,0x10);
      if (bVar8) {
        *(int *)psVar33 = iVar39 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar39 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1a0 + -0x18));
    }
  }
  goto LAB_0095f764;
LAB_0095f534:
  local_1a0 = (string *)0x12900e0;
  goto LAB_0095f540;
LAB_00960a58:
  local_1a0 = (string *)0x128ff90;
LAB_0095f540:
  local_190 = (string *)CONCAT62(local_190._2_6_,0x100);
  local_1a8 = 1;
  local_190 = (string *)CONCAT71(local_190._1_7_,3);
  local_1a7 = 1;
  if (*pbVar35 != 0) {
    local_1a8 = 3;
    local_1b8[0] = pbVar35;
  }
  FUN_00711e40(local_188,&local_1a0,local_1b8);
  local_1bf = 1;
  local_1d0[0] = "\'";
  local_1c0 = 3;
  FUN_00711e40(&local_140,local_188,local_1d0);
                    /* WARNING: Subroutine does not return */
  FUN_00fec1d0(&local_140,1);
}

