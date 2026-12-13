// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008222070
// address: 0xffffff8008222070
// body: available
// range: 0xffffff8008222070-0xffffff800822245b inclusive
// range: 0xffffff8008222460-0xffffff800822247b inclusive
// range: 0xffffff8008222480-0xffffff8008222513 inclusive
// range: 0xffffff8008222518-0xffffff80082226a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008222070(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  uint *puVar15;
  int local_4;
  
  FUN_ffffff8008014090();
  if (((DAT_ffffff8008abc780 >> 1 & 1) != 0) ||
     ((*(byte *)(*(long *)(param_1 + 0xe28) + 0xf4) >> 1 & 1) != 0)) {
    if (*(int *)(param_1 + 1000) == 1) {
      lVar12 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_dbg_check_tnc_ffffff80086ba408,0x5c6,
                 *(undefined4 *)(lVar12 + 0x408));
      FUN_ffffff8008271810();
    }
    if (*(long *)(param_1 + 0x418) != 0) {
      plVar5 = (long *)FUN_ffffff800821d070();
      lVar12 = 0;
      lVar13 = 0;
      do {
        puVar15 = (uint *)(param_1 + 0x410);
        if (*plVar5 != 0) {
          puVar15 = (uint *)(*plVar5 + ((long)(int)plVar5[5] + 2) * 0x20);
        }
        plVar14 = *(long **)(puVar15 + 2);
        lVar11 = *plVar14;
        if ((*(int *)((long)plVar14 + 0x24) < 1) ||
           (*(int *)(param_1 + 0x970) < *(int *)((long)plVar14 + 0x24))) {
          uVar7 = 1;
LAB_ffffff8008222210:
          FUN_ffffff80082239b8
                    (param_1,s_reading__d_bytes_from_LEB__d__d_f_ffffff800879e5d8 + 0x20,uVar7);
          FUN_ffffff8008223948(param_1,s_dump_of_the_znode_ffffff80087a2248);
          FUN_ffffff8008221628(param_1,plVar14);
          if (lVar11 == 0) goto LAB_ffffff800822225c;
LAB_ffffff8008222240:
          FUN_ffffff8008223948(param_1,s_dump_of_the_parent_znode_ffffff80087a2260);
          FUN_ffffff8008221628(param_1,lVar11);
LAB_ffffff800822225c:
          FUN_ffffff8008271810();
          return 0xffffffea;
        }
        iVar4 = (int)plVar14[4];
        if (iVar4 < 0) {
          uVar7 = 2;
          goto LAB_ffffff8008222210;
        }
        if ((int)plVar14[5] < 0 || *(int *)(param_1 + 0x970) <= (int)plVar14[5]) {
          uVar7 = 3;
          goto LAB_ffffff8008222210;
        }
        if ((puVar15[6] == 0) && ((plVar14[2] & 1U) == 0)) {
          uVar7 = 4;
          goto LAB_ffffff8008222210;
        }
        if ((plVar14[2] & 1U) == 0) {
          if (lVar11 == 0) goto LAB_ffffff800822251c;
LAB_ffffff8008222168:
          if (*(int *)(lVar11 + 0x20) + -1 == iVar4) {
            iVar4 = FUN_ffffff800821ce00(param_1,lVar11,puVar15,&local_4);
            if (iVar4 == 0) {
              uVar7 = 7;
              goto LAB_ffffff80082225e8;
            }
            iVar4 = (int)plVar14[5];
            if (*(int *)(lVar11 + 0x24) <= iVar4) {
              uVar7 = 8;
              goto LAB_ffffff80082225e8;
            }
            if (iVar4 != local_4) {
              if ((*(int *)(lVar11 + (long)local_4 * 0x20 + 0x40) !=
                   *(int *)(lVar11 + (long)iVar4 * 0x20 + 0x40)) ||
                 (*(int *)(lVar11 + (long)local_4 * 0x20 + 0x44) !=
                  *(int *)(lVar11 + (long)iVar4 * 0x20 + 0x44))) {
                uVar7 = 9;
                goto LAB_ffffff8008222210;
              }
              local_4 = iVar4;
            }
            if ((*(uint *)(plVar14 + 8) <= *puVar15) &&
               ((*(uint *)(plVar14 + 8) < *puVar15 || (*(uint *)((long)plVar14 + 0x44) < puVar15[1])
                ))) {
              uVar7 = 10;
              goto LAB_ffffff8008222210;
            }
            iVar4 = local_4 + 1;
            if (*(int *)(lVar11 + 0x24) <= iVar4) goto LAB_ffffff8008222524;
            iVar10 = *(int *)((long)plVar14 + 0x24);
            uVar2 = *(uint *)(lVar11 + (long)iVar4 * 0x20 + 0x40);
            if ((uVar2 < *(uint *)(plVar14 + (long)(iVar10 + -1) * 4 + 8)) ||
               ((uVar2 <= *(uint *)(plVar14 + (long)(iVar10 + -1) * 4 + 8) &&
                (*(uint *)(lVar11 + (long)iVar4 * 0x20 + 0x44) <
                 *(uint *)((long)plVar14 + (long)(iVar10 + -1) * 0x20 + 0x44))))) {
              uVar7 = 0xb;
              goto LAB_ffffff8008222210;
            }
            goto LAB_ffffff80082222d4;
          }
          uVar7 = 6;
LAB_ffffff80082225e8:
          FUN_ffffff80082239b8
                    (param_1,s_reading__d_bytes_from_LEB__d__d_f_ffffff800879e5d8 + 0x20,uVar7);
          FUN_ffffff8008223948(param_1,s_dump_of_the_znode_ffffff80087a2248);
          FUN_ffffff8008221628(param_1,plVar14);
          goto LAB_ffffff8008222240;
        }
        DataMemoryBarrier(2,3);
        if (lVar11 != 0) {
          if (((*(ulong *)(lVar11 + 0x10) & 1) != 0) ||
             (DataMemoryBarrier(2,3), (plVar14[2] & 1U) == 0)) {
            iVar4 = (int)plVar14[4];
            goto LAB_ffffff8008222168;
          }
          uVar7 = 5;
          goto LAB_ffffff80082225e8;
        }
LAB_ffffff800822251c:
        if (puVar15 != (uint *)(param_1 + 0x410)) {
          FUN_ffffff80082239b8
                    (param_1,s_reading__d_bytes_from_LEB__d__d_f_ffffff800879e5d8 + 0x20,0xc);
          FUN_ffffff8008223948(param_1,s_dump_of_the_znode_ffffff80087a2248);
          FUN_ffffff8008221628(param_1,plVar14);
          goto LAB_ffffff800822225c;
        }
LAB_ffffff8008222524:
        iVar10 = *(int *)((long)plVar14 + 0x24);
LAB_ffffff80082222d4:
        local_4 = 1;
        if (1 < iVar10) {
          do {
            while( true ) {
              lVar8 = (long)local_4;
              if (*(uint *)(plVar14 + lVar8 * 4 + 8) <= *(uint *)(plVar14 + lVar8 * 4 + 4)) break;
LAB_ffffff80082222e8:
              local_4 = local_4 + 1;
              if (iVar10 <= local_4) goto LAB_ffffff8008222394;
            }
            if (*(uint *)(plVar14 + lVar8 * 4 + 8) < *(uint *)(plVar14 + lVar8 * 4 + 4)) {
LAB_ffffff8008222460:
              uVar7 = 0xd;
              goto LAB_ffffff8008222210;
            }
            uVar2 = *(uint *)((long)plVar14 + lVar8 * 0x20 + 0x44);
            uVar3 = *(uint *)((long)plVar14 + (long)(local_4 + -1) * 0x20 + 0x44);
            if (uVar3 < uVar2) goto LAB_ffffff80082222e8;
            if (uVar2 < uVar3) goto LAB_ffffff8008222460;
            if (1 < (uVar2 >> 0x1d) - 2) {
              uVar7 = 0xe;
              goto LAB_ffffff8008222210;
            }
            if (((int)plVar14[4] != 0) || ((*(byte *)(param_1 + 0xdc8) >> 2 & 1) != 0))
            goto LAB_ffffff80082222e8;
            uVar7 = FUN_ffffff8008220320
                              (param_1,plVar14 + ((long)(local_4 + -1) + 2) * 4,
                               plVar14 + (lVar8 + 2) * 4);
            if ((int)uVar7 < 0) {
              return uVar7;
            }
            if ((int)uVar7 != 0) {
              uVar7 = 0xf;
              goto LAB_ffffff8008222210;
            }
            iVar10 = *(int *)((long)plVar14 + 0x24);
            local_4 = local_4 + 1;
          } while (local_4 < iVar10);
        }
LAB_ffffff8008222394:
        local_4 = 0;
        if (0 < iVar10) {
          plVar6 = plVar14 + 9;
          iVar4 = 1;
          do {
            plVar9 = (long *)*plVar6;
            if (plVar9 == (long *)0x0) {
              if (((int)plVar6[1] == 0) || ((int)plVar6[2] == 0)) {
                uVar7 = 0x10;
                goto LAB_ffffff8008222210;
              }
            }
            else if ((int)plVar6[1] == 0) {
              if ((int)plVar6[2] != 0) {
                uVar7 = 0x12;
                goto LAB_ffffff8008222210;
              }
              if (*(int *)((long)plVar6 + 0xc) != 0) {
                uVar7 = 0x13;
                goto LAB_ffffff8008222210;
              }
            }
            else if ((int)plVar6[2] == 0) {
              uVar7 = 0x11;
              goto LAB_ffffff8008222210;
            }
            plVar6 = plVar6 + 4;
            if (((int)plVar14[4] != 0 && plVar9 != (long *)0x0) && (plVar14 != (long *)*plVar9)) {
              uVar7 = 0x14;
              goto LAB_ffffff8008222210;
            }
            iVar1 = iVar4 + 1;
            local_4 = iVar4;
            iVar4 = iVar1;
          } while (iVar1 != iVar10 + 1);
        }
        if (param_2 != 0) {
          if ((plVar5[2] & 1U) == 0) {
            lVar13 = lVar13 + 1;
          }
          else {
            lVar12 = lVar12 + 1;
          }
        }
        plVar14 = (long *)FUN_ffffff800821d100(plVar5);
        if (plVar14 == (long *)0x0) {
          if (param_2 == 0) {
            return 0;
          }
          if (lVar13 != *(long *)(param_1 + 0x9b8)) {
            FUN_ffffff80082239b8
                      (param_1,s_incorrect_clean_zn_cnt__ld__calc_ffffff80087a22a0,
                       *(undefined8 *)(param_1 + 0x9b8),lVar13);
            return 0xffffffea;
          }
          if (lVar12 == *(long *)(param_1 + 0x9b0)) {
            return 0;
          }
          FUN_ffffff80082239b8
                    (param_1,s_incorrect_dirty_zn_cnt__ld__calc_ffffff80087a22d0,
                     *(undefined8 *)(param_1 + 0x9b0),lVar12);
          return 0xffffffea;
        }
        if ((((int)plVar5[4] == 0) && ((int)plVar14[4] == 0)) &&
           ((*(byte *)(param_1 + 0xdc8) >> 2 & 1) == 0)) {
          lVar8 = (long)(*(int *)((long)plVar5 + 0x24) + -1);
          lVar11 = lVar8 + 2;
          if (((int)plVar5[lVar11 * 4] == (int)plVar14[8]) &&
             (*(int *)((long)plVar5 + lVar8 * 0x20 + 0x44) == *(int *)((long)plVar14 + 0x44))) {
            uVar7 = FUN_ffffff8008220320(param_1,plVar5 + lVar11 * 4,plVar14 + 8);
            if ((int)uVar7 < 0) {
              return uVar7;
            }
            if ((int)uVar7 != 0) {
              FUN_ffffff8008223948(param_1,s_first_znode_ffffff80087a2280);
              FUN_ffffff8008221628(param_1,plVar5);
              FUN_ffffff8008223948(param_1,s_second_znode_ffffff80087a2290);
              FUN_ffffff8008221628(param_1,plVar14);
              return 0xffffffea;
            }
          }
        }
        plVar5 = plVar14;
      } while( true );
    }
  }
  return 0;
}

