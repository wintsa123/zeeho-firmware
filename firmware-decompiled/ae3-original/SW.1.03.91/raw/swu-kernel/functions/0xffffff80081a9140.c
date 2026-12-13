// 功能：功能未能确认；可见检测 64 位加法进位、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081a9140
// address: 0xffffff80081a9140
// body: available
// range: 0xffffff80081a9140-0xffffff80081a91fb inclusive
// range: 0xffffff80081a9200-0xffffff80081a9363 inclusive
// range: 0xffffff80081a9368-0xffffff80081a9533 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80081a9140(undefined4 param_1,ulong param_2,ulong param_3,int param_4)

{
  long *plVar1;
  ulong *puVar2;
  long lVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong **ppuVar12;
  long lVar13;
  undefined8 local_48;
  ulong *local_40;
  int local_38 [2];
  ulong local_30;
  undefined1 local_28 [16];
  code *pcStack_18;
  undefined1 *local_10;
  long *local_8;
  
  FUN_ffffff8008014090();
  if ((int)param_3 - 1U < 0x7ffffff) {
    lVar11 = sp_el0;
    uVar10 = -(param_3 >> 0x1f & 1) & 0xfffffff000000000 | (param_3 & 0xffffffff) << 4;
    bVar4 = CARRY8(param_2,uVar10);
    uVar10 = param_2 + uVar10;
    uVar7 = 0;
    if (!bVar4 || uVar10 == 0) {
      uVar7 = *(ulong *)(lVar11 + 8);
    }
    if (bVar4) {
      uVar10 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar10,~uVar7) || CARRY8(uVar10 + ~uVar7,(ulong)bVar4)) && uVar10 != uVar7 + !bVar4)
    {
      lVar11 = -0xe;
    }
    else {
      uVar7 = FUN_ffffff800817c7b8(param_1);
      uVar10 = uVar7 & 0xfffffffffffffffc;
      if (uVar10 == 0) {
        lVar11 = -9;
      }
      else {
        lVar11 = -0x16;
        if (*(undefined **)(uVar10 + 0x28) == &DAT_ffffff80086ab698) {
          lVar11 = (long)param_4;
          lVar13 = *(long *)(uVar10 + 200);
          if (lVar11 < 1) {
            if (lVar11 == 0) {
              ppuVar12 = (ulong **)0x0;
              bVar4 = true;
              local_48 = 0;
              uVar8 = FUN_ffffff8008683c10(lVar13);
              goto LAB_ffffff80081a92e8;
            }
            ppuVar12 = (ulong **)0x0;
            local_48 = 0;
          }
          else {
            FUN_ffffff8008099d28(local_28);
            local_28 = FUN_ffffff800808fd50
                                 (local_28._0_8_,local_28._8_8_,lVar11 / 1000,
                                  (lVar11 % 1000) * 1000000);
            local_48 = FUN_ffffff80081710b8(local_28);
            if ((long)local_28._0_8_ < 0x225c17d04) {
              local_40 = (ulong *)(local_28._8_8_ + local_28._0_8_ * 1000000000);
            }
            else {
              local_40 = (ulong *)0x7fffffffffffffff;
            }
            ppuVar12 = &local_40;
          }
          do {
            bVar4 = false;
            uVar8 = FUN_ffffff8008683c10(lVar13);
            plVar1 = (long *)(lVar13 + 0x60);
            if ((plVar1 == (long *)*plVar1) && (*(long *)(lVar13 + 0x78) == -1)) {
              puVar2 = (ulong *)sp_el0;
              pcStack_18 = FUN_ffffff8008050418;
              local_28._0_4_ = 1;
              local_8 = (long *)(lVar13 + 0x38);
              local_10 = *(undefined1 **)(lVar13 + 0x38);
              *(undefined1 ***)(local_10 + 8) = &local_10;
              *(undefined1 ***)(lVar13 + 0x38) = &local_10;
              puVar2[3] = 1;
              DataMemoryBarrier(2,3);
              local_28._8_8_ = puVar2;
              if ((plVar1 == *(long **)(lVar13 + 0x60)) && (*(long *)(lVar13 + 0x78) == -1)) {
                uVar9 = *puVar2;
                while ((uVar9 & 1) == 0) {
                  FUN_ffffff8008684008(lVar13,uVar8);
                  *(uint *)((long)puVar2 + 0x2c) = *(uint *)((long)puVar2 + 0x2c) | 0x40000000;
                  iVar6 = FUN_ffffff8008683348(ppuVar12,local_48,0);
                  *(uint *)((long)puVar2 + 0x2c) = *(uint *)((long)puVar2 + 0x2c) & 0xbfffffff;
                  DataMemoryBarrier(2,3);
                  if ((_DAT_ffffff8008aaaf38 != 0) &&
                     (cVar5 = FUN_ffffff800808dca0(puVar2), cVar5 != '\0')) {
                    FUN_ffffff800808dd00(0);
                  }
                  bVar4 = iVar6 == 0;
                  uVar8 = FUN_ffffff8008683c10(lVar13);
                  puVar2[3] = 1;
                  DataMemoryBarrier(2,3);
                  if ((plVar1 != *(long **)(lVar13 + 0x60)) ||
                     (bVar4 || *(long *)(lVar13 + 0x78) != -1)) goto LAB_ffffff80081a94c8;
                  uVar9 = *puVar2;
                }
                bVar4 = false;
                lVar11 = -4;
              }
              else {
LAB_ffffff80081a94c8:
                lVar11 = 0;
              }
              *(long **)(local_10 + 8) = local_8;
              *local_8 = (long)local_10;
              local_10 = &DAT_dead000000000100;
              local_8 = (long *)&DAT_dead000000000200;
              lVar3 = sp_el0;
              *(undefined8 *)(lVar3 + 0x18) = 0;
              if (plVar1 == *(long **)(lVar13 + 0x60)) {
LAB_ffffff80081a92f8:
                if (*(long *)(lVar13 + 0x78) == -1) {
                  FUN_ffffff8008684008(lVar13,uVar8);
                  goto LAB_ffffff80081a91d8;
                }
              }
              FUN_ffffff8008684008(lVar13,uVar8);
              if ((int)lVar11 != 0) goto LAB_ffffff80081a91d8;
            }
            else {
LAB_ffffff80081a92e8:
              lVar11 = 0;
              if ((long *)(lVar13 + 0x60) == *(long **)(lVar13 + 0x60)) goto LAB_ffffff80081a92f8;
              FUN_ffffff8008684008(lVar13,uVar8);
            }
            local_38[0] = (int)param_3;
            local_30 = param_2;
            iVar6 = FUN_ffffff80081a7e28(lVar13,FUN_ffffff80081a7620,local_38,0);
            lVar11 = (long)iVar6;
            if (iVar6 != 0) goto LAB_ffffff80081a91d8;
          } while (!bVar4);
          lVar11 = 0;
        }
LAB_ffffff80081a91d8:
        if ((uVar7 & 1) != 0) {
          FUN_ffffff800815d7d8(uVar10);
          return lVar11;
        }
      }
    }
  }
  else {
    lVar11 = -0x16;
  }
  return lVar11;
}

