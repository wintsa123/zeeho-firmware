// 功能：功能未能确认；可见对 SBORROW4、Hint_Prefetch 的调用。
// rea decompile_all
// name: FUN_ffffff800821d358
// address: 0xffffff800821d358
// body: available
// range: 0xffffff800821d358-0xffffff800821d433 inclusive
// range: 0xffffff800821d438-0xffffff800821d503 inclusive
// range: 0xffffff800821d508-0xffffff800821d573 inclusive
// range: 0xffffff800821d578-0xffffff800821d6d3 inclusive
// range: 0xffffff800821d6d8-0xffffff800821d76f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_ffffff800821d358(long param_1,long param_2,undefined8 param_3,undefined4 param_4)

{
  long *plVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  ushort uVar11;
  ushort uVar12;
  int iVar13;
  char cVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  int iVar18;
  uint uVar19;
  undefined8 *puVar20;
  long lVar21;
  int *piVar22;
  uint uVar23;
  int *piVar24;
  undefined8 uVar25;
  uint *puVar26;
  undefined8 *puVar27;
  ulong uVar28;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_2 + 8) != 0) {
    lVar21 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_load_znode_ffffff80086ba0f8,0x19d,
               *(undefined4 *)(lVar21 + 0x408));
    FUN_ffffff8008271810();
  }
  puVar20 = (undefined8 *)FUN_ffffff8008150d68((long)*(int *)(param_1 + 0xa60),0x2408040);
  if (puVar20 == (undefined8 *)0x0) {
    return (undefined8 *)&DAT_fffffffffffffff4;
  }
  uVar9 = *(undefined4 *)(param_2 + 0x18);
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  uVar6 = *(undefined4 *)(param_2 + 0x14);
  lVar21 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0xa54),0x2400040);
  if (lVar21 == 0) {
    puVar27 = (undefined8 *)&DAT_fffffffffffffff4;
  }
  else {
    iVar18 = FUN_ffffff80082015b0(param_1,lVar21,9,uVar9,uVar3,uVar6);
    if (iVar18 < 0) {
      puVar27 = (undefined8 *)(long)iVar18;
      FUN_ffffff8008151e68(lVar21);
    }
    else {
      uVar11 = *(ushort *)(lVar21 + 0x18);
      iVar18 = *(int *)(param_1 + 0x970);
      uVar12 = *(ushort *)(lVar21 + 0x1a);
      bVar15 = false;
      bVar16 = false;
      bVar17 = false;
      if ((int)(uint)uVar11 <= iVar18) {
        uVar19 = (uint)uVar12;
        bVar17 = SBORROW4(uVar19,0x200);
        bVar15 = (int)(uVar19 - 0x200) < 0;
        bVar16 = uVar19 == 0x200;
      }
      uVar19 = (uint)uVar11;
      *(uint *)(puVar20 + 4) = (uint)uVar12;
      *(uint *)((long)puVar20 + 0x24) = uVar19;
      if (bVar16 || bVar15 != bVar17) {
        if (uVar19 != 0) {
          iVar13 = *(int *)(param_1 + 0x96c);
          piVar22 = (int *)(puVar20 + 8);
          piVar24 = (int *)(lVar21 + 0x1c);
          uVar23 = 0;
          iVar18 = *(int *)(param_1 + 0x948);
          do {
            iVar4 = *piVar24;
            uVar7 = piVar24[1];
            piVar22[2] = 0;
            piVar22[3] = 0;
            iVar5 = piVar24[2];
            iVar8 = piVar24[3];
            piVar22[4] = iVar4;
            piVar22[5] = uVar7;
            uVar10 = piVar24[4];
            piVar22[6] = iVar5;
            *piVar22 = iVar8;
            piVar22[1] = uVar10;
            if ((((iVar4 < iVar18) || (*(int *)(param_1 + 0x994) <= iVar4)) || ((int)uVar7 < 0)) ||
               ((*(int *)(param_1 + 0x984) < (int)(uVar7 + iVar5) || ((uVar7 & 7) != 0)))) {
              FUN_ffffff80082239b8(param_1,s_bad_branch__d_ffffff80087a0100);
              uVar25 = 2;
              goto LAB_ffffff800821d51c;
            }
            uVar28 = (ulong)(uVar10 >> 0x1d);
            if ((int)uVar10 < 0) {
              FUN_ffffff80082239b8
                        (param_1,s_bad_key_type_at_slot__d___d_ffffff80087a0110,uVar23,uVar28);
              uVar25 = 3;
              goto LAB_ffffff800821d51c;
            }
            if (uVar12 == 0) {
              lVar2 = param_1 + uVar28 * 8;
              if (*(int *)(lVar2 + 0xa78) == 0) {
                if (iVar5 != *(int *)(lVar2 + 0xa74)) {
                  FUN_ffffff80082239b8
                            (param_1,s_bad_target_node__type__d__length_ffffff80087a0130,uVar28);
                  FUN_ffffff80082239b8
                            (param_1,s_have_to_be__d_ffffff80087a0158,
                             *(undefined4 *)(param_1 + (long)(int)(uVar10 >> 0x1d) * 8 + 0xa74));
                  uVar25 = 4;
                  goto LAB_ffffff800821d51c;
                }
              }
              else if (iVar5 < *(int *)(lVar2 + 0xa74) || *(int *)(lVar2 + 0xa78) < iVar5) {
                FUN_ffffff80082239b8
                          (param_1,s_bad_target_node__type__d__length_ffffff80087a0130,uVar28);
                FUN_ffffff80082239b8
                          (param_1,s_have_to_be_in_range_of__d__d_ffffff80087a0168,
                           *(undefined4 *)(lVar2 + 0xa74),*(undefined4 *)(lVar2 + 0xa78));
                uVar25 = 5;
                goto LAB_ffffff800821d51c;
              }
            }
            uVar23 = uVar23 + 1;
            piVar24 = (int *)((long)piVar24 + (long)iVar13 + 0xc);
            piVar22 = piVar22 + 8;
          } while (uVar19 != uVar23);
        }
        puVar26 = (uint *)(puVar20 + 8);
        iVar18 = 0;
        do {
          iVar13 = iVar18 + 1;
          if ((int)(uVar11 - 1) <= iVar18) {
            FUN_ffffff8008151e68(lVar21);
            plVar1 = (long *)(param_1 + 0x9b8);
            Hint_Prefetch(plVar1,2,0,1);
            do {
              cVar14 = '\x01';
              bVar15 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar15) {
                *plVar1 = *plVar1 + 1;
                cVar14 = ExclusiveMonitorsStatus();
              }
            } while (cVar14 != '\0');
            Hint_Prefetch(0xffffff8008abc508,2,0,1);
            do {
              cVar14 = '\x01';
              bVar15 = (bool)ExclusiveMonitorPass(0xffffff8008abc508,0x10);
              if (bVar15) {
                cVar14 = ExclusiveMonitorsStatus();
                _DAT_ffffff8008abc508 = _DAT_ffffff8008abc508 + 1;
              }
            } while (cVar14 != '\0');
            *(undefined8 **)(param_2 + 8) = puVar20;
            *puVar20 = param_3;
            uVar25 = FUN_ffffff80080996d0();
            *(undefined4 *)(puVar20 + 5) = param_4;
            puVar20[3] = uVar25;
            return puVar20;
          }
          if (*(uint *)(puVar20 + (long)iVar13 * 4 + 8) <= *puVar26) {
            if (*(uint *)(puVar20 + (long)iVar13 * 4 + 8) < *puVar26) {
LAB_ffffff800821d630:
              FUN_ffffff80082239b8(param_1,s_bad_key_order__keys__d_and__d__ffffff80087a01e8);
              uVar25 = 6;
              goto LAB_ffffff800821d51c;
            }
            uVar19 = puVar26[1];
            uVar23 = *(uint *)((long)puVar20 + (long)iVar13 * 0x20 + 0x44);
            if (uVar23 <= uVar19) {
              if (uVar23 < uVar19) goto LAB_ffffff800821d630;
              if (1 < (uVar19 >> 0x1d) - 2) {
                FUN_ffffff80082239b8(param_1,s_keys__d_and__d_are_not_hashed_bu_ffffff80087a0188);
                uVar25 = 7;
                goto LAB_ffffff800821d51c;
              }
            }
          }
          puVar26 = puVar26 + 8;
          iVar18 = iVar13;
        } while( true );
      }
      FUN_ffffff80082239b8
                (param_1,s_current_fanout__d__branch_count___ffffff80087a00b8,iVar18,uVar19);
      FUN_ffffff80082239b8
                (param_1,s_max_levels__d__znode_level__d_ffffff80087a00e0,0x200,
                 *(undefined4 *)(puVar20 + 4));
      uVar25 = 1;
LAB_ffffff800821d51c:
      puVar27 = (undefined8 *)0xffffffffffffffea;
      FUN_ffffff80082239b8
                (param_1,s_bad_indexing_node_at_LEB__d__d__e_ffffff80087a01b8,uVar3,uVar6,uVar25);
      FUN_ffffff800821f968(param_1,lVar21);
      FUN_ffffff8008151e68(lVar21);
    }
  }
  FUN_ffffff8008151e68(puVar20);
  return puVar27;
}

