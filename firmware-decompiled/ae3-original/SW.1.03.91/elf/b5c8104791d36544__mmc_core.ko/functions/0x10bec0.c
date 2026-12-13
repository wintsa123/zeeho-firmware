// 功能：功能未能确认；可见对 _mcount、mmc_app_send_scr 的调用。
// rea decompile_all
// name: mmc_sd_setup_card
// address: 0x10bec0
// body: available
// range: 0x10bec0-0x10bf13 inclusive
// range: 0x10bf18-0x10bf3b inclusive
// range: 0x10bf40-0x10c0e3 inclusive
// range: 0x10c0e8-0x10c2a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong mmc_sd_setup_card(long param_1,long *param_2,char param_3)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  uint *puVar8;
  long lVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  code *pcVar13;
  long lVar14;
  uint *puVar15;
  
  _mcount();
  if (param_3 == '\0') {
    uVar7 = mmc_app_send_scr(param_2,param_2 + 0x60);
    if ((int)uVar7 == 0) {
      uVar6 = *(uint *)(param_2 + 0x60);
      if (uVar6 >> 0x1c == 0) {
        *(byte *)((long)param_2 + 0x432) = (byte)(uVar6 >> 0x10) & 0xf;
        *(char *)(param_2 + 0x86) = (char)(uVar6 >> 0x18);
        if (uVar6 >> 0x18 == 2) {
          uVar10 = uVar6 >> 0xf & 1;
          *(char *)((long)param_2 + 0x431) = (char)uVar10;
        }
        else {
          uVar10 = (uint)*(byte *)((long)param_2 + 0x431);
        }
        if ((uVar6 >> 0x17 & 1) == 0) {
          *(undefined1 *)((long)param_2 + 0x2dc) = 0;
        }
        else {
          *(undefined1 *)((long)param_2 + 0x2dc) = 0xff;
        }
        if (uVar10 != 0) {
          *(byte *)((long)param_2 + 0x433) = (byte)uVar6 & 3;
        }
        if ((uVar6 >> 0x10 & 5) == 5) {
          if ((*(ushort *)((long)param_2 + 0x366) >> 8 & 1) == 0) {
            lVar9 = *(long *)(*param_2 + 0x58);
            if (lVar9 == 0) {
              lVar9 = *(long *)(*param_2 + 0x18);
            }
            printk(&DAT_00117660,lVar9);
          }
          else {
            puVar8 = (uint *)kmem_cache_alloc_trace(_DAT_0011b520,0x24000c0,0x40);
            if (puVar8 == (uint *)0x0) {
              return 0xfffffff4;
            }
            iVar5 = mmc_app_sd_status(param_2,puVar8);
            if (iVar5 == 0) {
              puVar11 = (uint *)(param_2 + 0x61);
              puVar15 = puVar8;
              do {
                uVar6 = (*puVar15 & 0xff00ff00) >> 8 | (*puVar15 & 0xff00ff) << 8;
                puVar12 = puVar11 + 1;
                *puVar11 = uVar6 >> 0x10 | uVar6 << 0x10;
                puVar11 = puVar12;
                puVar15 = puVar15 + 1;
              } while ((uint *)(param_2 + 0x69) != puVar12);
              kfree(puVar8);
              uVar7 = (ulong)(*(uint *)(param_2 + 0x62) >> 0xc) & 0xf;
              uVar6 = (uint)uVar7;
              if (uVar6 != 0) {
                if ((uVar6 < 10) || (*(char *)((long)param_2 + 0x431) != '\0')) {
                  uVar6 = *(uint *)((long)param_2 + 0x314);
                  uVar1 = CONCAT44(*(uint *)(param_2 + 0x62),uVar6);
                  *(undefined4 *)((long)param_2 + 0x434) =
                       *(undefined4 *)(&DAT_00114518 + uVar7 * 4);
                  if ((uVar1 & 0xffff000000) != 0 && (uVar6 >> 0x12 & 0x3f) != 0) {
                    uVar10 = 0;
                    if ((uVar1 & 0xffff000000) != 0) {
                      uVar10 = ((uVar6 >> 0x12 & 0x3f) * 1000) / ((uint)(uVar1 >> 0x18) & 0xffff);
                    }
                    *(uint *)((long)param_2 + 0x43c) = (uVar6 >> 0x10 & 3) * 1000;
                    *(uint *)(param_2 + 0x87) = uVar10;
                  }
                }
                else {
                  lVar9 = *(long *)(*param_2 + 0x58);
                  if (lVar9 == 0) {
                    lVar9 = *(long *)(*param_2 + 0x18);
                  }
                  printk(&DAT_001176c0,lVar9);
                }
              }
            }
            else {
              lVar9 = *(long *)(*param_2 + 0x58);
              if (lVar9 == 0) {
                lVar9 = *(long *)(*param_2 + 0x18);
              }
              printk(&DAT_00117690,lVar9);
              kfree(puVar8);
            }
          }
          mmc_init_erase(param_2);
          if ((char)param_2[0x86] != '\0') {
            if ((*(ushort *)((long)param_2 + 0x366) >> 10 & 1) == 0) {
              lVar9 = *(long *)(*param_2 + 0x58);
              if (lVar9 == 0) {
                lVar9 = *(long *)(*param_2 + 0x18);
              }
              printk(&DAT_001176f0,lVar9);
            }
            else {
              lVar9 = kmem_cache_alloc_trace(_DAT_0011b520,0x24000c0,0x40);
              if (lVar9 == 0) {
                lVar9 = *(long *)(*param_2 + 0x58);
                if (lVar9 == 0) {
                  lVar9 = *(long *)(*param_2 + 0x18);
                }
                printk(&DAT_00117548,lVar9);
                return 0xfffffff4;
              }
              uVar6 = mmc_sd_switch(param_2,0,0,0,lVar9);
              if (uVar6 == 0) {
                bVar2 = *(byte *)(lVar9 + 0xd);
                if ((bVar2 >> 1 & 1) != 0) {
                  *(undefined4 *)(param_2 + 0x88) = 50000000;
                }
                if (*(char *)((long)param_2 + 0x431) != '\0') {
                  uVar4 = *(ushort *)(lVar9 + 6);
                  bVar3 = *(byte *)(lVar9 + 9);
                  *(uint *)(param_2 + 0x89) = (uint)bVar2;
                  *(uint *)((long)param_2 + 0x44c) = (uint)bVar3;
                  *(uint *)(param_2 + 0x8a) = (uint)(uVar4 >> 8) | (uVar4 & 0xff00ff) << 8;
                }
              }
              else {
                if ((uVar6 + 0x26 & 0xffffffef) != 0 && uVar6 != 0xfffffff2) {
                  kfree(lVar9);
                  return (ulong)uVar6;
                }
                lVar14 = *(long *)(*param_2 + 0x58);
                if (lVar14 == 0) {
                  lVar14 = *(long *)(*param_2 + 0x18);
                }
                printk(&DAT_00117738,lVar14);
              }
              kfree(lVar9);
            }
          }
          if (((*(uint *)(param_1 + 0x314) >> 4 & 1) != 0) &&
             (uVar7 = mmc_spi_set_crc(param_1,use_spi_crc), (int)uVar7 != 0)) {
            return uVar7;
          }
          if ((*(uint *)(param_1 + 0x318) >> 0x12 & 1) == 0) {
            pcVar13 = *(code **)(*(long *)(param_1 + 0x2c0) + 0x20);
            if (pcVar13 != (code *)0x0) {
              iVar5 = (*pcVar13)(param_1);
              if (-1 < iVar5) {
                if (iVar5 == 0) {
                  return 0;
                }
                *(uint *)((long)param_2 + 0x2c4) = *(uint *)((long)param_2 + 0x2c4) | 2;
                return 0;
              }
            }
            lVar9 = *(long *)(param_1 + 0x58);
            if (lVar9 == 0) {
              lVar9 = *(long *)(param_1 + 0x18);
            }
            printk(&DAT_00117760,lVar9);
          }
          return 0;
        }
        lVar9 = *(long *)(*param_2 + 0x58);
        if (lVar9 == 0) {
          lVar9 = *(long *)(*param_2 + 0x18);
        }
        printk(&DAT_00117640,lVar9);
      }
      else {
        lVar9 = *(long *)(*param_2 + 0x58);
        if (lVar9 == 0) {
          lVar9 = *(long *)(*param_2 + 0x18);
        }
        printk(&DAT_00117610,lVar9);
      }
      uVar7 = 0xffffffea;
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x314) >> 4 & 1) == 0) {
      return 0;
    }
    uVar7 = mmc_spi_set_crc(param_1,use_spi_crc);
    if ((int)uVar7 == 0) {
      return 0;
    }
  }
  return uVar7;
}

