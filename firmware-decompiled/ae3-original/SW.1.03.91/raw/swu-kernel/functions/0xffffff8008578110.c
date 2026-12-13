// 功能：功能未能确认；函数体调用了 FUN_ffffff8008184a18、FUN_ffffff8008578088。
// rea decompile_all
// name: FUN_ffffff8008578110
// address: 0xffffff8008578110
// body: available
// range: 0xffffff8008578110-0xffffff800857832b inclusive
// range: 0xffffff8008578330-0xffffff800857836b inclusive
// range: 0xffffff8008578370-0xffffff80085785c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008578110(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  int iVar21;
  long local_d8;
  undefined1 auStack_b8 [16];
  long local_a8;
  undefined4 local_a0;
  uint local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_d8 = 0;
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x80);
  FUN_ffffff8008184a18(param_1,s_Basic_info__size_of_leaf___Zd_by_ffffff80087e81b0,0x30,0x28);
  do {
    plVar5 = *(long **)(*(long *)(lVar9 + 0x2d8) + local_d8);
joined_r0xffffff8008578178:
    if (plVar5 != (long *)0x0) {
      lVar20 = plVar5[5];
      if (lVar20 != 0) {
        FUN_ffffff8008578088(param_1,*(undefined4 *)(plVar5 + 2));
        local_98 = 0;
        local_90 = 0;
        local_88 = 0;
        uStack_80 = 0;
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        uStack_30 = 0;
        local_28 = 0;
        uStack_20 = 0;
        local_18 = 0;
        uStack_10 = 0;
        local_8 = 0;
        FUN_ffffff8008086b80();
        lVar6 = *(long *)(lVar20 + 8);
        if (lVar6 != 0) {
          if (*(char *)(lVar6 + 5) == '\0') {
            local_a0 = 0;
            local_9c = 0;
            local_a8 = lVar20;
          }
          else {
            local_a0 = 0;
            local_9c = 1;
            local_a8 = lVar6;
          }
          do {
            while( true ) {
              if (*(char *)(lVar6 + 5) == '\0') break;
              local_90 = CONCAT44(local_90._4_4_,(int)local_90 + 1);
              if (*(byte *)(lVar6 + 5) < 0x20) {
                lVar1 = ((ulong)*(byte *)(lVar6 + 5) + 4) * 4;
                *(int *)((long)&local_90 + lVar1) = *(int *)((long)&local_90 + lVar1) + 1;
              }
              local_88 = CONCAT44(local_88._4_4_,(int)local_88 + *(int *)(lVar6 + -0x10));
              lVar6 = FUN_ffffff80085764f8(auStack_b8);
              if (lVar6 == 0) goto LAB_ffffff800857825c;
            }
            local_90 = CONCAT44(local_90._4_4_ + 1,(int)local_90);
            plVar7 = *(long **)(lVar6 + 8);
            if (local_98._4_4_ < local_9c) {
              local_98._4_4_ = local_9c;
            }
            local_98 = CONCAT44(local_98._4_4_,(int)local_98 + local_9c);
            if (plVar7 != (long *)0x0) {
              iVar4 = local_88._4_4_;
              do {
                iVar4 = iVar4 + 1;
                local_88 = CONCAT44(iVar4,(int)local_88);
                plVar7 = (long *)*plVar7;
              } while (plVar7 != (long *)0x0);
            }
            lVar6 = FUN_ffffff80085764f8(auStack_b8);
          } while (lVar6 != 0);
        }
LAB_ffffff800857825c:
        FUN_ffffff8008086d88();
        uVar8 = (ulong)local_90._4_4_;
        iVar4 = 0;
        if (local_90._4_4_ != 0) {
          uVar15 = 0;
          if (local_90._4_4_ != 0) {
            uVar15 = (uint)((int)local_98 * 100) / local_90._4_4_;
          }
          uVar8 = (ulong)uVar15 / 100;
          iVar4 = uVar15 + (int)uVar8 * -100;
        }
        FUN_ffffff8008184a18(param_1,s_Aver_depth___u__02d_ffffff80087e81f0,uVar8,iVar4);
        FUN_ffffff8008184a18(param_1,s_Max_depth___u_ffffff80087e8210,local_98._4_4_);
        FUN_ffffff8008184a18(param_1,s_Leaves___u_ffffff80087e8228,local_90._4_4_);
        iVar4 = local_90._4_4_ * 0x30;
        FUN_ffffff8008184a18(param_1,s_Prefixes___u_ffffff80087e8240,local_88._4_4_);
        iVar3 = local_88._4_4_;
        FUN_ffffff8008184a18(param_1,s_Internal_nodes___u_ffffff80087e8258,local_90 & 0xffffffff);
        iVar2 = (int)local_90 * 0x28;
        uVar15 = 0x20;
LAB_ffffff8008578338:
        uVar10 = uVar15 - 1;
        if (*(int *)((long)&uStack_80 + (ulong)uVar10 * 4) == 0) break;
        if (uVar15 != 1) {
          piVar14 = (int *)((long)&uStack_80 + 4);
          iVar17 = 0;
          uVar10 = 1;
          do {
            if (*piVar14 != 0) {
              FUN_ffffff8008184a18(param_1,s__u___u_ffffff80087e8270,uVar10);
              iVar17 = iVar17 + (*piVar14 << (ulong)(uVar10 & 0x1f));
            }
            uVar10 = uVar10 + 1;
            piVar14 = piVar14 + 1;
          } while (uVar10 != uVar15);
          iVar21 = iVar17 << 3;
          goto LAB_ffffff80085783b8;
        }
        goto LAB_ffffff80085785b4;
      }
      goto LAB_ffffff800857851c;
    }
    local_d8 = local_d8 + 8;
    if (local_d8 == 0x800) {
      return 0;
    }
  } while( true );
  uVar15 = uVar10;
  if (uVar10 == 0) goto LAB_ffffff80085785b4;
  goto LAB_ffffff8008578338;
LAB_ffffff80085785b4:
  iVar21 = 0;
  iVar17 = 0;
LAB_ffffff80085783b8:
  iVar11 = 0;
  iVar12 = 0;
  iVar13 = 0;
  iVar16 = 0;
  FUN_ffffff8008183af8(param_1,10);
  iVar19 = 0;
  iVar18 = 0;
  FUN_ffffff8008184a18(param_1,s_Pointers___u_ffffff80087e8280,iVar17);
  FUN_ffffff8008184a18(param_1,s_Null_ptrs___u_ffffff80087e8290,local_88 & 0xffffffff);
  FUN_ffffff8008184a18
            (param_1,s_Total_size___u_kB_ffffff80087e82a0,
             (uint)(iVar2 + 0x3ff + iVar4 + iVar3 * 0x38 + iVar21) >> 10);
  lVar20 = *(long *)(lVar20 + 0x10);
  iVar4 = -1;
  while( true ) {
    iVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar4 + 1));
    if (DAT_ffffff80089bda00 <= iVar4) break;
    lVar6 = lVar20 + (&DAT_ffffff80089be8c8)[iVar4];
    iVar19 = iVar19 + *(int *)(lVar20 + (&DAT_ffffff80089be8c8)[iVar4]);
    iVar18 = iVar18 + *(int *)(lVar6 + 4);
    iVar16 = iVar16 + *(int *)(lVar6 + 8);
    iVar13 = iVar13 + *(int *)(lVar6 + 0xc);
    iVar12 = iVar12 + *(int *)(lVar6 + 0x10);
    iVar11 = iVar11 + *(int *)(lVar6 + 0x14);
  }
  FUN_ffffff8008184a18(param_1,s_Counters____________ffffff80087e82b8);
  FUN_ffffff8008184a18(param_1,s_gets____u_ffffff80087e82d0,iVar19);
  FUN_ffffff8008184a18(param_1,s_backtracks____u_ffffff80087e82e0,iVar18);
  FUN_ffffff8008184a18(param_1,s_semantic_match_passed____u_ffffff80087e82f8,iVar16);
  FUN_ffffff8008184a18(param_1,s_semantic_match_miss____u_ffffff80087e8318,iVar13);
  FUN_ffffff8008184a18(param_1,s_null_node_hit___u_ffffff80087e8338,iVar12);
  FUN_ffffff8008184a18(param_1,s_skipped_node_resize____u_ffffff80087e8350,iVar11);
LAB_ffffff800857851c:
  plVar5 = (long *)*plVar5;
  goto joined_r0xffffff8008578178;
}

