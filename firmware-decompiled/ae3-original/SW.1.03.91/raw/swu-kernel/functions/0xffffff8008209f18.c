// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150d68、FUN_ffffff80082239b8。
// rea decompile_all
// name: FUN_ffffff8008209f18
// address: 0xffffff8008209f18
// body: available
// range: 0xffffff8008209f18-0xffffff800820a14b inclusive
// range: 0xffffff800820a150-0xffffff800820a2a3 inclusive
// range: 0xffffff800820a2a8-0xffffff800820a30b inclusive
// range: 0xffffff800820a310-0xffffff800820a363 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff8008209f18(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long ******pppppplVar3;
  long ******pppppplVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  long *******ppppppplVar12;
  int iVar13;
  long *******ppppppplVar14;
  long lVar15;
  undefined4 uVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  int iVar20;
  undefined4 uVar21;
  uint uVar22;
  long ******unaff_x23;
  uint unaff_w24;
  long lVar23;
  undefined4 uVar24;
  uint local_2c;
  long ******local_20;
  uint local_18;
  long *******local_10;
  long *******local_8;
  
  FUN_ffffff8008014090();
  lVar23 = *(long *)(param_1 + 0xe28);
  if (((DAT_ffffff8008abc780 >> 1 & 1) == 0) && ((*(byte *)(lVar23 + 0xf4) >> 1 & 1) == 0)) {
    return 0;
  }
  iVar9 = *(int *)(param_1 + 0x96c);
  iVar10 = *(int *)(param_1 + 0x970);
  iVar20 = 0;
  uVar21 = *(undefined4 *)(lVar23 + 0x18);
  uVar16 = *(undefined4 *)(lVar23 + 0x10);
  uVar24 = *(undefined4 *)(lVar23 + 0x14);
  bVar11 = true;
  local_10 = (long *******)&local_10;
  local_8 = (long *******)&local_10;
LAB_ffffff8008209f98:
  ppppppplVar14 =
       (long *******)FUN_ffffff8008150d68((long)((iVar9 + 0xc) * iVar10 + 0x1c) + 0x24,0x2400040);
  if (ppppppplVar14 == (long *******)0x0) {
    iVar13 = -0xc;
    if (&local_10 != (long ********)local_10) goto LAB_ffffff800820a1e4;
    FUN_ffffff80082239b8
              (param_1,s_reading__d_bytes_from_LEB__d__d_f_ffffff800879e5d8 + 0x20,0xfffffff4);
    iVar13 = -0xc;
  }
  else {
    *(int *)(ppppppplVar14 + 2) = iVar20;
    *ppppppplVar14 = (long ******)&local_10;
    ppppppplVar14[1] = (long ******)local_8;
    ppppppplVar12 = ppppppplVar14;
    *local_8 = (long ******)ppppppplVar14;
    local_8 = ppppppplVar12;
    iVar13 = FUN_ffffff80082015b0(param_1,ppppppplVar14 + 4,9,uVar21,uVar16,uVar24);
    if (iVar13 != 0) goto joined_r0xffffff800820a1d0;
    uVar7 = *(ushort *)(ppppppplVar14 + 7);
    if ((uVar7 != 0) &&
       ((uint)uVar7 == *(uint *)(param_1 + 0x970) ||
        (int)(uint)uVar7 < (int)*(uint *)(param_1 + 0x970))) {
      uVar8 = *(ushort *)((long)ppppppplVar14 + 0x3a);
      if (bVar11) {
        if ((uint)uVar8 == *(uint *)(lVar23 + 0x20)) {
          if (ppppppplVar14[5] == *(long *******)(lVar23 + 0x28)) {
            unaff_w24 = uVar8 + 1;
            local_20 = (long ******)((long)ppppppplVar14[5] + 1);
            unaff_x23 = (long ******)0xffffffffffffff00;
            local_18 = *(uint *)(ppppppplVar14 + 9);
            local_2c = *(uint *)((long)ppppppplVar14 + 0x4c);
            goto LAB_ffffff800820a050;
          }
          goto LAB_ffffff800820a320;
        }
        iVar13 = 2;
        goto LAB_ffffff800820a0d4;
      }
LAB_ffffff800820a050:
      unaff_w24 = unaff_w24 - 1;
      ppppppplVar14[3] = unaff_x23;
      if (unaff_w24 != uVar8) {
LAB_ffffff800820a320:
        iVar13 = 3;
        goto LAB_ffffff800820a0d4;
      }
      if (local_20 <= ppppppplVar14[5]) {
        iVar13 = 4;
        goto LAB_ffffff800820a0d4;
      }
      lVar18 = (long)ppppppplVar14 + 0x3c;
      lVar17 = (long)*(int *)(param_1 + 0x96c) + 0xc;
      lVar15 = lVar18 + (int)(uVar7 - 1) * lVar17;
      uVar5 = *(uint *)(lVar15 + 0xc);
      if ((*(uint *)(ppppppplVar14 + 9) <= local_18) &&
         ((*(uint *)(ppppppplVar14 + 9) < local_18 ||
          (*(uint *)((long)ppppppplVar14 + 0x4c) < local_2c)))) {
        iVar13 = 5;
        goto LAB_ffffff800820a0d4;
      }
      uVar22 = (uint)unaff_x23;
      if (uVar22 < uVar5) {
LAB_ffffff800820a0d0:
        iVar13 = 6;
        goto LAB_ffffff800820a0d4;
      }
      if (uVar22 <= uVar5) {
        uVar6 = *(uint *)(lVar15 + 0x10);
        uVar19 = (uint)((ulong)unaff_x23 >> 0x20);
        if (uVar19 < uVar6) goto LAB_ffffff800820a0d0;
        if (((uVar5 == uVar22) && (uVar6 == uVar19)) && (1 < (uVar6 >> 0x1d) - 2)) {
          iVar13 = 7;
          goto LAB_ffffff800820a0d4;
        }
      }
      if (uVar8 == 0) {
        while( true ) {
          pppppplVar3 = *ppppppplVar14;
          pppppplVar4 = ppppppplVar14[1];
          pppppplVar3[1] = (long *****)pppppplVar4;
          *pppppplVar4 = (long *****)pppppplVar3;
          *ppppppplVar14 = (long ******)&DAT_dead000000000100;
          ppppppplVar14[1] = (long ******)&DAT_dead000000000200;
          FUN_ffffff8008151e68(ppppppplVar14);
          iVar1 = iVar20 + 1;
          if (&local_10 == (long ********)local_10) {
            iVar13 = FUN_ffffff8008209e58(param_1,param_2);
            if (iVar13 == 0) {
              return 0;
            }
            goto joined_r0xffffff800820a1d0;
          }
          uVar7 = *(ushort *)(local_8 + 7);
          ppppppplVar14 = local_8;
          if (iVar1 < (int)(uint)uVar7) break;
          iVar20 = *(int *)(local_8 + 2);
        }
        iVar13 = iVar20 + 2;
        lVar17 = (long)*(int *)(param_1 + 0x96c) + 0xc;
        lVar18 = (long)local_8 + 0x3c;
        unaff_w24 = (uint)*(ushort *)((long)local_8 + 0x3a);
        lVar15 = iVar1 * lVar17;
        iVar20 = iVar1;
        local_20 = local_8[5];
      }
      else {
        lVar15 = 0;
        iVar13 = 1;
        iVar20 = 0;
        local_20 = ppppppplVar14[5];
      }
      lVar2 = lVar18 + lVar15;
      uVar16 = *(undefined4 *)(lVar18 + lVar15);
      uVar24 = *(undefined4 *)(lVar2 + 4);
      uVar21 = *(undefined4 *)(lVar2 + 8);
      local_18 = *(uint *)(lVar2 + 0xc);
      local_2c = *(uint *)(lVar2 + 0x10);
      if (iVar13 < (int)(uint)uVar7) {
        bVar11 = false;
        unaff_x23 = *(long *******)(lVar18 + iVar13 * lVar17 + 0xc);
      }
      else {
        unaff_x23 = ppppppplVar14[3];
        bVar11 = false;
      }
      goto LAB_ffffff8008209f98;
    }
    iVar13 = 1;
LAB_ffffff800820a0d4:
    FUN_ffffff80082239b8
              (param_1,s_dumping_index_node__iip__d__ffffff800879edc8,
               *(undefined4 *)(ppppppplVar14 + 2));
    FUN_ffffff800821f968(param_1,ppppppplVar14 + 4);
    pppppplVar3 = *ppppppplVar14;
    pppppplVar4 = ppppppplVar14[1];
    pppppplVar3[1] = (long *****)pppppplVar4;
    *pppppplVar4 = (long *****)pppppplVar3;
    *ppppppplVar14 = (long ******)&DAT_dead000000000100;
    ppppppplVar14[1] = (long ******)&DAT_dead000000000200;
    FUN_ffffff8008151e68(ppppppplVar14);
    ppppppplVar14 = local_8;
    if (&local_10 != (long ********)local_10) {
      FUN_ffffff80082239b8(param_1,s_dumping_parent_index_node_ffffff800879ede8);
      FUN_ffffff800821f968(param_1,ppppppplVar14 + 4);
    }
joined_r0xffffff800820a1d0:
    while (&local_10 != (long ********)local_10) {
LAB_ffffff800820a1e4:
      ppppppplVar14 = local_10;
      pppppplVar3 = *local_10;
      pppppplVar4 = local_10[1];
      pppppplVar3[1] = (long *****)pppppplVar4;
      *pppppplVar4 = (long *****)pppppplVar3;
      *local_10 = (long ******)&DAT_dead000000000100;
      ppppppplVar14[1] = (long ******)&DAT_dead000000000200;
      FUN_ffffff8008151e68(ppppppplVar14);
    }
    FUN_ffffff80082239b8(param_1,s_reading__d_bytes_from_LEB__d__d_f_ffffff800879e5d8 + 0x20,iVar13)
    ;
    if (0 < iVar13) {
      iVar13 = -0x16;
    }
  }
  return iVar13;
}

