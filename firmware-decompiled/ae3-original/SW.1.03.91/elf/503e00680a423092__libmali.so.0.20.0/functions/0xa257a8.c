// 功能：功能未能确认；可见对 builtin_strncpy、memcpy 的调用。
// rea decompile_all
// name: FUN_00a257a8
// address: 0xa257a8
// body: available
// range: 0xa257a8-0xa26d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa26480 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a26cec) */

void FUN_00a257a8(long param_1,long param_2,undefined8 param_3,long param_4,char param_5)

{
  undefined4 uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  char *pcVar10;
  long lVar11;
  undefined2 *puVar12;
  char *pcVar13;
  ulong uVar14;
  undefined2 *puVar15;
  ulong *puVar16;
  code *pcVar17;
  long *plVar18;
  ulong *puVar19;
  int *piVar20;
  uint uVar21;
  undefined8 *puVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  uint *puVar26;
  long lVar27;
  long lVar28;
  undefined8 *puVar29;
  ulong *puVar30;
  undefined2 *puVar31;
  undefined8 *puVar32;
  undefined *puVar33;
  undefined1 auVar34 [16];
  undefined8 local_98;
  undefined8 local_80;
  long local_50;
  undefined8 local_48;
  undefined **local_40;
  char *local_38;
  code *local_30;
  code *local_28;
  undefined **local_20;
  undefined **local_18;
  code *local_10;
  code *local_8;
  
  lVar27 = *(long *)(param_1 + 0x38);
  if (lVar27 == 0) {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x40) {
      param_2 = FUN_0101f278(param_2,
                             "Can\'t print out MachineBasicBlock because parent MachineFunction",
                             0x40);
      pcVar10 = *(char **)(param_2 + 0x18);
    }
    else {
      builtin_strncpy(*(char **)(param_2 + 0x18),
                      "Can\'t print out MachineBasicBlock because parent MachineFunction",0x40);
      pcVar10 = (char *)(*(long *)(param_2 + 0x18) + 0x40);
      *(char **)(param_2 + 0x18) = pcVar10;
    }
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar10) < 9) {
      FUN_0101f278(param_2," is null\n",9);
      return;
    }
    builtin_strncpy(pcVar10," is null\n",9);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 9;
    return;
  }
  if (param_4 != 0) {
    local_48 = *(undefined8 *)(*(long *)(param_4 + 0x108) + (ulong)*(uint *)(param_1 + 0x30) * 0x10)
    ;
    FUN_00af1240();
    puVar9 = *(undefined1 **)(param_2 + 0x18);
    if (puVar9 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar9 + 1;
      *puVar9 = 9;
    }
    else {
      FUN_0101f140(param_2,9);
    }
  }
  puVar12 = *(undefined2 **)(param_2 + 0x18);
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar12) < 3) {
    lVar28 = FUN_0101f278(param_2,&DAT_01293c10,3);
  }
  else {
    *puVar12 = 0x6262;
    *(undefined1 *)(puVar12 + 1) = 0x2e;
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 3;
    lVar28 = param_2;
  }
  FUN_0101f054(lVar28,(long)*(int *)(param_1 + 0x30));
  lVar28 = *(long *)(param_1 + 0x28);
  if (lVar28 == 0) {
LAB_00a258c4:
    if (*(char *)(param_1 + 0xb5) != '\0') {
      pcVar10 = *(char **)(param_2 + 0x18);
      pcVar13 = " (";
      if (1 < (ulong)(*(long *)(param_2 + 0x10) - (long)pcVar10)) goto LAB_00a258e8;
LAB_00a25cb4:
      FUN_0101f278(param_2,pcVar13,2);
      pcVar10 = *(char **)(param_2 + 0x18);
      if (0xc < (ulong)(*(long *)(param_2 + 0x10) - (long)pcVar10)) goto LAB_00a2590c;
LAB_00a25cd4:
      FUN_0101f278(param_2,"address-taken",0xd);
      pcVar10 = *(char **)(param_2 + 0x18);
      goto LAB_00a25930;
    }
    if (*(char *)(param_1 + 0xb4) != '\0') {
      pcVar10 = *(char **)(param_2 + 0x18);
      uVar14 = *(long *)(param_2 + 0x10) - (long)pcVar10;
      pcVar13 = " (";
      goto joined_r0x00a25d10;
    }
    pcVar10 = *(char **)(param_2 + 0x18);
    if (*(int *)(param_1 + 0xb0) != 0) {
      pcVar13 = " (";
      goto LAB_00a259a4;
    }
  }
  else {
    if ((*(byte *)(lVar28 + 0x17) >> 5 & 1) != 0) {
      if (*(char **)(param_2 + 0x10) == *(char **)(param_2 + 0x18)) {
        lVar11 = FUN_0101f278(param_2,".",1);
      }
      else {
        **(char **)(param_2 + 0x18) = '.';
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
        lVar11 = param_2;
      }
      auVar34 = FUN_00f0c9c8(lVar28);
      uVar14 = auVar34._8_8_;
      if ((ulong)(*(long *)(lVar11 + 0x10) - (long)*(void **)(lVar11 + 0x18)) < uVar14) {
        FUN_0101f278(lVar11,auVar34._0_8_,uVar14);
      }
      else if (uVar14 != 0) {
        memcpy(*(void **)(lVar11 + 0x18),auVar34._0_8_,uVar14);
        *(ulong *)(lVar11 + 0x18) = *(long *)(lVar11 + 0x18) + uVar14;
      }
      goto LAB_00a258c4;
    }
    pcVar10 = *(char **)(param_2 + 0x18);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar10) < 2) {
      FUN_0101f278(param_2," (",2);
    }
    else {
      pcVar10[0] = ' ';
      pcVar10[1] = '(';
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
    }
    iVar7 = FUN_00e6bad8(param_3,lVar28);
    if (iVar7 == -1) {
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x11) {
        FUN_0101f278(param_2,"<ir-block badref>",0x11);
        pcVar10 = *(char **)(param_2 + 0x18);
      }
      else {
        builtin_strncpy(*(char **)(param_2 + 0x18),"<ir-block badref>",0x11);
        pcVar10 = (char *)(*(long *)(param_2 + 0x18) + 0x11);
        *(char **)(param_2 + 0x18) = pcVar10;
      }
    }
    else {
      local_40 = (undefined **)CONCAT44(local_40._4_4_,iVar7);
      local_18 = local_40;
      local_20 = (undefined **)0x1293c30;
      local_10 = (code *)CONCAT62(local_10._2_6_,0xa03);
      FUN_01010fb4(&local_50,&local_20);
      FUN_0101f278(param_2,local_50,*(undefined8 *)(local_50 + -0x18));
      if ((allocator *)(local_50 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar20 = (int *)(local_50 + -8);
        do {
          iVar7 = *piVar20;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar20,0x10);
          if (bVar6) {
            *piVar20 = iVar7 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar7 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_50 + -0x18));
        }
      }
      pcVar10 = *(char **)(param_2 + 0x18);
    }
    if (*(char *)(param_1 + 0xb5) != '\0') {
      pcVar13 = ", ";
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar10) < 2) goto LAB_00a25cb4;
LAB_00a258e8:
      *(undefined2 *)pcVar10 = *(undefined2 *)pcVar13;
      pcVar10 = (char *)(*(long *)(param_2 + 0x18) + 2);
      *(char **)(param_2 + 0x18) = pcVar10;
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar10) < 0xd) goto LAB_00a25cd4;
LAB_00a2590c:
      builtin_strncpy(pcVar10,"address-taken",0xd);
      pcVar10 = (char *)(*(long *)(param_2 + 0x18) + 0xd);
      *(char **)(param_2 + 0x18) = pcVar10;
    }
LAB_00a25930:
    if (*(char *)(param_1 + 0xb4) != '\0') {
      uVar14 = *(long *)(param_2 + 0x10) - (long)pcVar10;
      pcVar13 = ", ";
joined_r0x00a25d10:
      if (uVar14 < 2) {
        FUN_0101f278(param_2,pcVar13,2);
        pcVar10 = *(char **)(param_2 + 0x18);
        uVar14 = *(long *)(param_2 + 0x10) - (long)pcVar10;
      }
      else {
        *(undefined2 *)pcVar10 = *(undefined2 *)pcVar13;
        pcVar10 = (char *)(*(long *)(param_2 + 0x18) + 2);
        *(char **)(param_2 + 0x18) = pcVar10;
        uVar14 = *(long *)(param_2 + 0x10) - (long)pcVar10;
      }
      if (uVar14 < 0xb) {
        FUN_0101f278(param_2,"landing-pad",0xb);
        pcVar10 = *(char **)(param_2 + 0x18);
      }
      else {
        builtin_strncpy(pcVar10,"landing-pad",0xb);
        pcVar10 = (char *)(*(long *)(param_2 + 0x18) + 0xb);
        *(char **)(param_2 + 0x18) = pcVar10;
      }
    }
    if (*(int *)(param_1 + 0xb0) != 0) {
      pcVar13 = ", ";
LAB_00a259a4:
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar10) < 2) {
        FUN_0101f278(param_2,pcVar13,2);
        pcVar10 = *(char **)(param_2 + 0x18);
      }
      else {
        *(undefined2 *)pcVar10 = *(undefined2 *)pcVar13;
        pcVar10 = (char *)(*(long *)(param_2 + 0x18) + 2);
        *(char **)(param_2 + 0x18) = pcVar10;
      }
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar10) < 6) {
        lVar28 = FUN_0101f278(param_2,"align ",6);
      }
      else {
        builtin_strncpy(pcVar10,"align ",6);
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 6;
        lVar28 = param_2;
      }
      FUN_0101f034(lVar28,*(undefined4 *)(param_1 + 0xb0));
      pcVar10 = *(char **)(param_2 + 0x18);
    }
    if (*(char **)(param_2 + 0x10) == pcVar10) {
      FUN_0101f278(param_2,&DAT_0130d950,1);
      pcVar10 = *(char **)(param_2 + 0x18);
    }
    else {
      *pcVar10 = ')';
      pcVar10 = (char *)(*(long *)(param_2 + 0x18) + 1);
      *(char **)(param_2 + 0x18) = pcVar10;
    }
  }
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar10) < 2) {
    FUN_0101f278(param_2,":\n",2);
    pcVar17 = *(code **)(**(long **)(lVar27 + 0x10) + 0x70);
  }
  else {
    pcVar10[0] = ':';
    pcVar10[1] = '\n';
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
    pcVar17 = *(code **)(**(long **)(lVar27 + 0x10) + 0x70);
  }
  local_80 = 0;
  if (pcVar17 != (code *)&LAB_005bb30c) {
    local_80 = (*pcVar17)();
  }
  plVar18 = *(long **)(lVar27 + 0x28);
  local_98 = 0;
  pcVar17 = *(code **)(**(long **)(*(long *)(param_1 + 0x38) + 0x10) + 0x28);
  if (pcVar17 != (code *)&LAB_005bb2fc) {
    local_98 = (*pcVar17)();
  }
  if ((*(long *)(param_1 + 0x40) == *(long *)(param_1 + 0x48)) || (param_5 == '\0')) {
    bVar6 = false;
  }
  else {
    if (param_4 != 0) {
      puVar9 = *(undefined1 **)(param_2 + 0x18);
      if (puVar9 < *(undefined1 **)(param_2 + 0x10)) {
        *(undefined1 **)(param_2 + 0x18) = puVar9 + 1;
        *puVar9 = 9;
      }
      else {
        FUN_0101f140(param_2,9);
      }
    }
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x10) {
      FUN_0101f278(param_2,"; predecessors: ",0x10);
    }
    else {
      builtin_strncpy(*(char **)(param_2 + 0x18),"; predecessors: ",0x10);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x10;
    }
    puVar22 = *(undefined8 **)(param_1 + 0x40);
    puVar29 = *(undefined8 **)(param_1 + 0x48);
    if (puVar29 != puVar22) {
      puVar32 = puVar22;
      while( true ) {
        if (puVar22 != puVar32) {
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
            FUN_0101f278(param_2,&DAT_011cf468,2);
          }
          else {
            **(undefined2 **)(param_2 + 0x18) = 0x202c;
            *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
          }
        }
        puVar33 = (undefined *)*puVar32;
        local_20 = operator_new(8);
        *local_20 = puVar33;
        local_18 = (undefined **)0x0;
        local_10 = FUN_00a239d4;
        local_8 = FUN_00a23d6c;
        FUN_00a23d6c(&local_20,param_2);
        if (local_10 != (code *)0x0) {
          (*local_10)(&local_20,&local_20,3);
        }
        puVar32 = puVar32 + 1;
        if (puVar29 == puVar32) break;
        puVar22 = *(undefined8 **)(param_1 + 0x40);
      }
    }
    puVar9 = *(undefined1 **)(param_2 + 0x18);
    if (puVar9 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar9 + 1;
      bVar6 = true;
      *puVar9 = 10;
    }
    else {
      FUN_0101f140(param_2,10);
      bVar6 = true;
    }
  }
  if (*(long *)(param_1 + 0x58) == *(long *)(param_1 + 0x60)) {
    if ((*(long *)(param_1 + 0x98) != *(long *)(param_1 + 0xa0)) &&
       (((uint)**(undefined8 **)(*plVar18 + 0x160) >> 2 & 1) != 0)) goto LAB_00a262a0;
    if (!bVar6) goto LAB_00a26488;
  }
  else {
    if (param_4 != 0) {
      puVar9 = *(undefined1 **)(param_2 + 0x18);
      if (puVar9 < *(undefined1 **)(param_2 + 0x10)) {
        *(undefined1 **)(param_2 + 0x18) = puVar9 + 1;
        *puVar9 = 9;
      }
      else {
        FUN_0101f140(param_2,9);
      }
    }
    lVar27 = FUN_010208bc(param_2,2);
    if ((ulong)(*(long *)(lVar27 + 0x10) - (long)*(char **)(lVar27 + 0x18)) < 0xc) {
      FUN_0101f278(lVar27,"successors: ",0xc);
    }
    else {
      builtin_strncpy(*(char **)(lVar27 + 0x18),"successors: ",0xc);
      *(long *)(lVar27 + 0x18) = *(long *)(lVar27 + 0x18) + 0xc;
    }
    puVar22 = *(undefined8 **)(param_1 + 0x58);
    puVar29 = *(undefined8 **)(param_1 + 0x60);
    if (puVar29 != puVar22) {
      puVar32 = puVar22;
      do {
        if (puVar22 != puVar32) {
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
            FUN_0101f278(param_2,&DAT_011cf468,2);
          }
          else {
            **(undefined2 **)(param_2 + 0x18) = 0x202c;
            *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
          }
        }
        puVar33 = (undefined *)*puVar32;
        local_20 = operator_new(8);
        *local_20 = puVar33;
        local_10 = FUN_00a239d4;
        local_18 = (undefined **)0x0;
        local_8 = FUN_00a23d6c;
        FUN_00a23d6c(&local_20,param_2);
        if (local_10 != (code *)0x0) {
          (*local_10)(&local_20,&local_20,3);
        }
        if (*(long *)(param_1 + 0x70) != *(long *)(param_1 + 0x78)) {
          puVar9 = *(undefined1 **)(param_2 + 0x18);
          if (puVar9 < *(undefined1 **)(param_2 + 0x10)) {
            *(undefined1 **)(param_2 + 0x18) = puVar9 + 1;
            *puVar9 = 0x28;
            puVar26 = *(uint **)(param_1 + 0x70);
            puVar25 = *(uint **)(param_1 + 0x78);
            lVar27 = param_2;
            if (puVar26 != puVar25) goto LAB_00a25f3c;
LAB_00a2623c:
            FUN_00fe35c0(&local_20,1,
                         (ulong)(*(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58)) >> 3);
            uVar21 = (uint)local_20;
          }
          else {
            lVar27 = FUN_0101f140(param_2,0x28);
            puVar26 = *(uint **)(param_1 + 0x70);
            puVar25 = *(uint **)(param_1 + 0x78);
            if (puVar26 == puVar25) goto LAB_00a2623c;
LAB_00a25f3c:
            uVar21 = puVar26[(long)puVar32 - *(long *)(param_1 + 0x58) >> 3];
            if (puVar26[(long)puVar32 - *(long *)(param_1 + 0x58) >> 3] == 0xffffffff) {
              iVar7 = 0;
              uVar14 = 0;
              puVar23 = puVar26;
              do {
                puVar24 = puVar23 + 1;
                uVar2 = *puVar23;
                uVar8 = uVar2 + (uint)uVar14;
                bVar6 = uVar14 + uVar2 < 0x80000001;
                uVar21 = (uint)(bVar6 && uVar2 != 0xffffffff);
                if (uVar21 == 0) {
                  uVar8 = 0x80000000;
                }
                uVar21 = uVar21 | (uint)(uVar2 != 0xffffffff) & (bVar6 ^ 1);
                iVar7 = uVar21 + iVar7;
                if (uVar21 == 0) {
                  uVar8 = (uint)uVar14;
                }
                uVar14 = (ulong)uVar8;
                puVar23 = puVar24;
              } while (puVar25 != puVar24);
              uVar2 = (int)((long)puVar25 - (long)puVar26 >> 2) - iVar7;
              uVar21 = 0;
              if (uVar2 != 0) {
                uVar21 = (0x80000000 - uVar8) / uVar2;
              }
            }
          }
          local_18 = (undefined **)0x1293c90;
          local_20 = &PTR_LAB_013a6370;
          local_10 = (code *)CONCAT44(local_10._4_4_,uVar21);
          lVar27 = FUN_0101f9e0(lVar27,&local_20);
          puVar9 = *(undefined1 **)(lVar27 + 0x18);
          if (puVar9 < *(undefined1 **)(lVar27 + 0x10)) {
            *(undefined1 **)(lVar27 + 0x18) = puVar9 + 1;
            *puVar9 = 0x29;
          }
          else {
            FUN_0101f140(lVar27,0x29);
          }
        }
        if (puVar29 == puVar32 + 1) break;
        puVar32 = puVar32 + 1;
        puVar22 = *(undefined8 **)(param_1 + 0x58);
      } while( true );
    }
    if ((*(long *)(param_1 + 0x70) != *(long *)(param_1 + 0x78)) && (param_5 != '\0')) {
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
        FUN_0101f278(param_2,&DAT_01293c98,2);
      }
      else {
        **(undefined2 **)(param_2 + 0x18) = 0x203b;
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
      }
      puVar22 = *(undefined8 **)(param_1 + 0x60);
      puVar29 = *(undefined8 **)(param_1 + 0x58);
      if (puVar22 != puVar29) {
        puVar32 = puVar29;
        while( true ) {
          puVar26 = *(uint **)(param_1 + 0x70);
          puVar25 = *(uint **)(param_1 + 0x78);
          if (puVar26 == puVar25) {
            FUN_00fe35c0(&local_20,1,(ulong)(*(long *)(param_1 + 0x60) - (long)puVar29) >> 3);
            puVar29 = *(undefined8 **)(param_1 + 0x58);
            uVar21 = (uint)local_20;
          }
          else {
            uVar21 = puVar26[(long)puVar32 - (long)puVar29 >> 3];
            if (puVar26[(long)puVar32 - (long)puVar29 >> 3] == 0xffffffff) {
              iVar7 = 0;
              uVar14 = 0;
              puVar23 = puVar26;
              do {
                puVar24 = puVar23 + 1;
                uVar21 = *puVar23;
                bVar6 = uVar21 != 0xffffffff;
                uVar8 = uVar21 + (uint)uVar14;
                iVar7 = (uint)bVar6 + iVar7;
                if (0x80000000 < uVar14 + uVar21 || !bVar6) {
                  uVar8 = 0x80000000;
                }
                if (!bVar6) {
                  uVar8 = (uint)uVar14;
                }
                uVar14 = (ulong)uVar8;
                puVar23 = puVar24;
              } while (puVar25 != puVar24);
              uVar2 = (int)((long)puVar25 - (long)puVar26 >> 2) - iVar7;
              uVar21 = 0;
              if (uVar2 != 0) {
                uVar21 = (0x80000000 - uVar8) / uVar2;
              }
            }
          }
          if (puVar29 != puVar32) {
            if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
              FUN_0101f278(param_2,&DAT_011cf468,2);
            }
            else {
              **(undefined2 **)(param_2 + 0x18) = 0x202c;
              *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
            }
          }
          puVar33 = (undefined *)*puVar32;
          local_20 = operator_new(8);
          *local_20 = puVar33;
          local_18 = (undefined **)0x0;
          local_10 = FUN_00a239d4;
          local_8 = FUN_00a23d6c;
          FUN_00a23d6c(&local_20,param_2);
          puVar9 = *(undefined1 **)(param_2 + 0x18);
          if (puVar9 < *(undefined1 **)(param_2 + 0x10)) {
            *(undefined1 **)(param_2 + 0x18) = puVar9 + 1;
            *puVar9 = 0x28;
            lVar27 = param_2;
          }
          else {
            lVar27 = FUN_0101f140(param_2,0x28);
          }
          local_38 = "%.2f%%";
          local_40 = &PTR_LAB_013a6810;
          local_30 = (code *)((double)(long)((double)uVar21 * 4.656612873077393e-10 * 100.0 * 100.0)
                             / 100.0);
          lVar27 = FUN_0101f9e0(lVar27,&local_40);
          puVar9 = *(undefined1 **)(lVar27 + 0x18);
          if (puVar9 < *(undefined1 **)(lVar27 + 0x10)) {
            *(undefined1 **)(lVar27 + 0x18) = puVar9 + 1;
            *puVar9 = 0x29;
          }
          else {
            FUN_0101f140(lVar27,0x29);
          }
          if (local_10 != (code *)0x0) {
            (*local_10)(&local_20,&local_20,3);
          }
          puVar32 = puVar32 + 1;
          if (puVar22 == puVar32) break;
          puVar29 = *(undefined8 **)(param_1 + 0x58);
        }
      }
    }
    puVar9 = *(undefined1 **)(param_2 + 0x18);
    if (puVar9 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar9 + 1;
      *puVar9 = 10;
    }
    else {
      FUN_0101f140(param_2,10);
    }
    if ((*(long *)(param_1 + 0x98) != *(long *)(param_1 + 0xa0)) &&
       (((uint)**(undefined8 **)(*plVar18 + 0x160) >> 2 & 1) != 0)) {
LAB_00a262a0:
      if (param_4 != 0) {
        puVar9 = *(undefined1 **)(param_2 + 0x18);
        if (puVar9 < *(undefined1 **)(param_2 + 0x10)) {
          *(undefined1 **)(param_2 + 0x18) = puVar9 + 1;
          *puVar9 = 9;
        }
        else {
          FUN_0101f140(param_2,9);
        }
      }
      lVar27 = FUN_010208bc(param_2,2);
      if ((ulong)(*(long *)(lVar27 + 0x10) - (long)*(char **)(lVar27 + 0x18)) < 9) {
        FUN_0101f278(lVar27,"liveins: ",9);
      }
      else {
        builtin_strncpy(*(char **)(lVar27 + 0x18),"liveins: ",9);
        *(long *)(lVar27 + 0x18) = *(long *)(lVar27 + 0x18) + 9;
      }
      puVar12 = (undefined2 *)FUN_00a256f0(param_1);
      puVar31 = *(undefined2 **)(param_1 + 0xa0);
      if (puVar31 != puVar12) {
        while (FUN_00b36ef8(&local_40,*puVar12,local_80,0,0), local_30 != (code *)0x0) {
          while( true ) {
            (*local_28)(&local_40,param_2);
            if (local_30 != (code *)0x0) {
              (*local_30)(&local_40,&local_40,3);
            }
            if (*(int *)(puVar12 + 2) != -1) {
              puVar15 = *(undefined2 **)(param_2 + 0x18);
              if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar15) < 3) {
                lVar27 = FUN_0101f278(param_2,&DAT_0128fdb0,3);
              }
              else {
                *puVar15 = 0x303a;
                *(undefined1 *)(puVar15 + 1) = 0x78;
                *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 3;
                lVar27 = param_2;
              }
              uVar1 = *(undefined4 *)(puVar12 + 2);
              local_20 = operator_new(4);
              *(undefined4 *)local_20 = uVar1;
              local_18 = (undefined **)0x0;
              local_10 = FUN_009f8a34;
              local_8 = FUN_009f89e0;
              FUN_009f89e0(&local_20,lVar27);
              if (local_10 != (code *)0x0) {
                (*local_10)(&local_20,&local_20,3);
              }
            }
            puVar12 = puVar12 + 4;
            if (puVar31 == puVar12) goto LAB_00a267e8;
            if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2)
            break;
            **(undefined2 **)(param_2 + 0x18) = 0x202c;
            *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
            FUN_00b36ef8(&local_40,*puVar12,local_80,0,0);
            if (local_30 == (code *)0x0) goto LAB_00a26480;
          }
          FUN_0101f278(param_2,&DAT_011cf468,2);
        }
LAB_00a26480:
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
    }
  }
LAB_00a267e8:
  puVar9 = *(undefined1 **)(param_2 + 0x18);
  if (puVar9 < *(undefined1 **)(param_2 + 0x10)) {
    *(undefined1 **)(param_2 + 0x18) = puVar9 + 1;
    *puVar9 = 10;
  }
  else {
    FUN_0101f140(param_2,10);
  }
LAB_00a26488:
  puVar30 = *(ulong **)(param_1 + 0x20);
  bVar6 = false;
  if (puVar30 != (ulong *)(param_1 + 0x18)) {
    do {
      if (param_4 != 0) {
        uVar21 = *(uint *)(param_4 + 0x100);
        lVar27 = *(long *)(param_4 + 0xf0);
        if (uVar21 != 0) {
          uVar8 = uVar21 - 1;
          uVar14 = (ulong)(((uint)((ulong)puVar30 >> 4) & 0xfffffff ^ (uint)puVar30 >> 9) & uVar8);
          puVar16 = *(ulong **)(lVar27 + uVar14 * 0x10);
          if (puVar30 == puVar16) {
LAB_00a264e8:
            uVar3 = *(ushort *)((long)puVar30 + 0x36);
            puVar16 = puVar30;
            uVar4 = uVar3;
            while (puVar19 = puVar30, (uVar4 >> 2 & 1) != 0) {
              puVar16 = (ulong *)(*puVar16 & 0xfffffffffffffff8);
              uVar4 = *(ushort *)((long)puVar16 + 0x36);
            }
            while ((uVar3 >> 3 & 1) != 0) {
              uVar3 = *(ushort *)((long)puVar19[1] + 0x36);
              puVar19 = (ulong *)puVar19[1];
            }
            while ((puVar16 != (ulong *)puVar19[1] && ((ushort)(*(short *)puVar16[3] - 0xcU) < 2)))
            {
              puVar16 = (ulong *)puVar16[1];
            }
            uVar14 = (ulong)(((uint)((ulong)puVar16 >> 4) & 0xfffffff ^ (uint)puVar16 >> 9) & uVar8)
            ;
            lVar28 = lVar27 + uVar14 * 0x10;
            puVar19 = *(ulong **)(lVar27 + uVar14 * 0x10);
            if (puVar16 != puVar19) {
              if (puVar19 != (ulong *)&DAT_fffffffffffffff8) {
                iVar7 = 1;
                do {
                  uVar2 = (int)uVar14 + iVar7;
                  iVar7 = iVar7 + 1;
                  uVar14 = (ulong)(uVar2 & uVar8);
                  lVar28 = lVar27 + uVar14 * 0x10;
                  puVar19 = *(ulong **)(lVar27 + uVar14 * 0x10);
                  if (puVar16 == puVar19) goto LAB_00a26568;
                } while (puVar19 != (ulong *)&DAT_fffffffffffffff8);
              }
              lVar28 = lVar27 + (ulong)uVar21 * 0x10;
            }
LAB_00a26568:
            local_20 = *(undefined ***)(lVar28 + 8);
            FUN_00af1240(&local_20,param_2);
          }
          else if (puVar16 != (ulong *)&DAT_fffffffffffffff8) {
            iVar7 = 1;
            do {
              uVar2 = (int)uVar14 + iVar7;
              iVar7 = iVar7 + 1;
              uVar14 = (ulong)(uVar2 & uVar8);
              puVar16 = *(ulong **)(lVar27 + uVar14 * 0x10);
              if (puVar30 == puVar16) goto LAB_00a264e8;
            } while (puVar16 != (ulong *)&DAT_fffffffffffffff8);
          }
        }
        puVar9 = *(undefined1 **)(param_2 + 0x18);
        if (puVar9 < *(undefined1 **)(param_2 + 0x10)) {
          *(undefined1 **)(param_2 + 0x18) = puVar9 + 1;
          *puVar9 = 9;
        }
        else {
          FUN_0101f140(param_2,9);
        }
      }
      if (bVar6) {
        if ((*(ushort *)((long)puVar30 + 0x36) >> 2 & 1) == 0) {
          lVar27 = FUN_010208bc(param_2,2);
          pcVar10 = *(char **)(lVar27 + 0x18);
          if ((ulong)(*(long *)(lVar27 + 0x10) - (long)pcVar10) < 2) {
            FUN_0101f278(lVar27,"}\n",2);
          }
          else {
            pcVar10[0] = '}';
            pcVar10[1] = '\n';
            *(long *)(lVar27 + 0x18) = *(long *)(lVar27 + 0x18) + 2;
          }
          goto LAB_00a265dc;
        }
        FUN_010208bc(param_2,4);
        FUN_00a5c5d0(puVar30,param_2,param_3,param_5,0,0,0,local_98);
LAB_00a26618:
        puVar9 = *(undefined1 **)(param_2 + 0x18);
        if (puVar9 < *(undefined1 **)(param_2 + 0x10)) goto LAB_00a26628;
LAB_00a26750:
        FUN_0101f140(param_2,10);
      }
      else {
LAB_00a265dc:
        FUN_010208bc(param_2,2);
        FUN_00a5c5d0(puVar30,param_2,param_3,param_5,0,0,0,local_98);
        if ((*(ushort *)((long)puVar30 + 0x36) >> 3 & 1) == 0) {
          bVar6 = false;
          goto LAB_00a26618;
        }
        pcVar10 = *(char **)(param_2 + 0x18);
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar10) < 2) {
          FUN_0101f278(param_2," {",2);
          puVar9 = *(undefined1 **)(param_2 + 0x18);
        }
        else {
          pcVar10[0] = ' ';
          pcVar10[1] = '{';
          puVar9 = (undefined1 *)(*(long *)(param_2 + 0x18) + 2);
          *(undefined1 **)(param_2 + 0x18) = puVar9;
        }
        bVar6 = true;
        if (*(undefined1 **)(param_2 + 0x10) <= puVar9) goto LAB_00a26750;
LAB_00a26628:
        *(undefined1 **)(param_2 + 0x18) = puVar9 + 1;
        *puVar9 = 10;
      }
      puVar30 = (ulong *)puVar30[1];
    } while ((ulong *)(param_1 + 0x18) != puVar30);
    if (bVar6) {
      lVar27 = FUN_010208bc(param_2,2);
      pcVar10 = *(char **)(lVar27 + 0x18);
      if ((ulong)(*(long *)(lVar27 + 0x10) - (long)pcVar10) < 2) {
        FUN_0101f278(lVar27,"}\n",2);
      }
      else {
        pcVar10[0] = '}';
        pcVar10[1] = '\n';
        *(long *)(lVar27 + 0x18) = *(long *)(lVar27 + 0x18) + 2;
      }
    }
  }
  if ((*(char *)(param_1 + 0x90) != '\0') && (param_5 != '\0')) {
    if (param_4 != 0) {
      puVar9 = *(undefined1 **)(param_2 + 0x18);
      if (puVar9 < *(undefined1 **)(param_2 + 0x10)) {
        *(undefined1 **)(param_2 + 0x18) = puVar9 + 1;
        *puVar9 = 9;
      }
      else {
        FUN_0101f140(param_2,9);
      }
    }
    lVar27 = FUN_010208bc(param_2,2);
    if ((ulong)(*(long *)(lVar27 + 0x10) - (long)*(char **)(lVar27 + 0x18)) < 0x22) {
      lVar27 = FUN_0101f278(lVar27,"; Irreducible loop header weight: ",0x22);
    }
    else {
      builtin_strncpy(*(char **)(lVar27 + 0x18),"; Irreducible loop header weight: ",0x22);
      *(long *)(lVar27 + 0x18) = *(long *)(lVar27 + 0x18) + 0x22;
    }
    lVar27 = FUN_0101f034(lVar27,*(undefined8 *)(param_1 + 0x88));
    puVar9 = *(undefined1 **)(lVar27 + 0x18);
    if (*(undefined1 **)(lVar27 + 0x10) <= puVar9) {
      FUN_0101f140(lVar27,10);
      return;
    }
    *(undefined1 **)(lVar27 + 0x18) = puVar9 + 1;
    *puVar9 = 10;
  }
  return;
}

