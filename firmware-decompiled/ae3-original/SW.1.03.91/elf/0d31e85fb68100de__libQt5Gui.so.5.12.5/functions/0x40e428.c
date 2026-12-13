// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_0040e428
// address: 0x40e428
// body: available
// range: 0x40e428-0x40edeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0040e428(long param_1,undefined4 *param_2,uint param_3,undefined8 param_4,
                   undefined4 param_5)

{
  long lVar1;
  undefined4 *puVar2;
  uint *puVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  long lVar12;
  undefined4 local_534;
  undefined8 local_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined **local_508;
  undefined1 auStack_500 [40];
  int local_4d8;
  char local_4d0;
  undefined4 local_4cc;
  undefined4 local_4c4;
  undefined8 local_4b0;
  undefined1 *local_4a8;
  undefined1 auStack_4a0 [896];
  undefined8 local_120;
  undefined1 *local_118;
  undefined1 auStack_110 [136];
  undefined1 *local_88;
  undefined1 auStack_80 [128];
  
  puVar11 = calloc(1,0x448);
  if (puVar11 == (uint *)0x0) {
    return (uint *)0x0;
  }
  local_528 = *(undefined8 *)(param_1 + 0x70);
  uStack_520 = *(undefined8 *)(param_1 + 0x78);
  local_530 = *(undefined8 *)(param_1 + 0x68);
  local_518 = *(undefined8 *)(param_1 + 0x80);
  uStack_510 = *(undefined8 *)(param_1 + 0x88);
  local_508 = (undefined **)0x0;
  FUN_0041becc(auStack_500,local_530,&local_528);
  if (local_528._4_4_ == 0x4d61686a) {
LAB_0040e590:
    if ((local_4d8 != 0x44464c54) && (local_4d8 != 0x6c61746e)) {
      local_508 = &PTR_FUN_00484f28;
      goto LAB_0040ea08;
    }
  }
  else {
    if (local_528._4_4_ < 0x4d61686b) {
      if (local_528._4_4_ != 0x4772616e) {
        if (local_528._4_4_ < 0x4772616f) {
          if (local_528._4_4_ != 0x42726168) {
            if (local_528._4_4_ < 0x42726169) {
              if (local_528._4_4_ != 0x42616c69) {
                if (local_528._4_4_ < 0x42616c6a) {
                  if (local_528._4_4_ != 0x41686f6d) {
                    if (local_528._4_4_ != 0x41726162) {
                      uVar6 = 0x41646c6d;
                      goto LAB_0040e518;
                    }
                    goto LAB_0040e520;
                  }
                }
                else {
                  if (local_528._4_4_ == 0x42656e67) goto LAB_0040e624;
                  if (local_528._4_4_ != 0x42686b73) {
                    uVar6 = 0x4261746b;
                    goto LAB_0040e588;
                  }
                }
              }
            }
            else if (local_528._4_4_ != 0x4368616d) {
              if (local_528._4_4_ < 0x4368616e) {
                if ((local_528._4_4_ != 0x42756864) && (local_528._4_4_ != 0x43616b6d)) {
                  uVar6 = 0x42756769;
                  goto LAB_0040e588;
                }
              }
              else if (local_528._4_4_ != 0x4475706c) {
                if (local_528._4_4_ < 0x4475706d) {
                  uVar6 = 0x44657661;
                  goto LAB_0040e61c;
                }
                if (local_528._4_4_ != 0x45677970) {
                  uVar6 = 0x476f6e6d;
                  goto LAB_0040e588;
                }
              }
            }
          }
        }
        else if (local_528._4_4_ != 0x4b686172) {
          if (local_528._4_4_ < 0x4b686173) {
            if (local_528._4_4_ != 0x48616e6f) {
              if (local_528._4_4_ < 0x48616e70) {
                if (local_528._4_4_ != 0x47757275) {
                  if (local_528._4_4_ == 0x48616e67) {
                    local_508 = &PTR_FUN_00484cb8;
                    goto LAB_0040ea08;
                  }
                  uVar6 = 0x47756a72;
LAB_0040e61c:
                  if (local_528._4_4_ != uVar6) goto LAB_0040e6e8;
                }
LAB_0040e624:
                if ((local_4d8 != 0x44464c54) && (local_4d8 != 0x6c61746e)) {
LAB_0040e648:
                  local_508 = &PTR_FUN_00484d88;
                  goto LAB_0040ea08;
                }
                goto LAB_0040e6e8;
              }
              if (local_528._4_4_ != 0x486d6e67) {
                if (local_528._4_4_ < 0x486d6e68) {
                  if (local_528._4_4_ == 0x48656272) {
                    local_508 = (undefined **)&DAT_00484d20;
                    goto LAB_0040ea08;
                  }
                  goto LAB_0040e6e8;
                }
                if (local_528._4_4_ != 0x4a617661) {
                  uVar6 = 0x4b616c69;
                  goto LAB_0040e588;
                }
              }
            }
          }
          else if (local_528._4_4_ != 0x4b746869) {
            if (0x4b746869 < local_528._4_4_) {
              if (local_528._4_4_ == 0x4c616f6f) {
LAB_0040ea00:
                local_508 = (undefined **)&DAT_00484e58;
                goto LAB_0040ea08;
              }
              if (local_528._4_4_ < 0x4c616f70) {
                uVar6 = 0x4c616e61;
              }
              else {
                if (local_528._4_4_ == 0x4c657063) goto LAB_0040e590;
                uVar6 = 0x4c696d62;
              }
              goto LAB_0040e588;
            }
            if (local_528._4_4_ != 0x4b686f6a) {
              if (local_528._4_4_ == 0x4b6e6461) goto LAB_0040e624;
              if (((local_528._4_4_ != 0x4b686d72) || (local_4d0 == '\0')) ||
                 (iVar10 = FUN_003fdf30(local_530,0x47535542,local_4cc,local_4c4,0x70726566,0),
                 iVar10 == 0)) goto LAB_0040e6e8;
              goto LAB_0040e648;
            }
          }
        }
      }
      goto LAB_0040e590;
    }
    if (local_528._4_4_ == 0x53696e64) goto LAB_0040e590;
    if (0x53696e64 < local_528._4_4_) {
      if (local_528._4_4_ == 0x54616d6c) goto LAB_0040e624;
      if (local_528._4_4_ < 0x54616d6d) {
        if (local_528._4_4_ != 0x53796c6f) {
          if (local_528._4_4_ < 0x53796c70) {
            if ((local_528._4_4_ != 0x536f796f) && (local_528._4_4_ != 0x53756e64)) {
              uVar6 = 0x53696e68;
              goto LAB_0040e61c;
            }
          }
          else if (local_528._4_4_ != 0x54616762) {
            if (local_528._4_4_ < 0x54616763) {
              uVar6 = 0x53797263;
              goto LAB_0040e518;
            }
            if (local_528._4_4_ != 0x54616b72) {
              uVar6 = 0x54616c65;
              goto LAB_0040e588;
            }
          }
        }
      }
      else if (local_528._4_4_ != 0x54676c67) {
        if (local_528._4_4_ < 0x54676c68) {
          if (local_528._4_4_ == 0x54656c75) goto LAB_0040e624;
          if (local_528._4_4_ != 0x54666e67) {
            uVar6 = 0x54617674;
            goto LAB_0040e588;
          }
        }
        else {
          if (local_528._4_4_ == 0x54696274) {
            local_508 = &PTR_FUN_00484ec0;
            goto LAB_0040ea08;
          }
          if (local_528._4_4_ < 0x54696275) {
            if (local_528._4_4_ == 0x54686169) goto LAB_0040ea00;
            goto LAB_0040e6e8;
          }
          if (local_528._4_4_ != 0x54697268) {
            uVar6 = 0x5a616e62;
            goto LAB_0040e588;
          }
        }
      }
      goto LAB_0040e590;
    }
    if (local_528._4_4_ == 0x4e657761) goto LAB_0040e590;
    if (0x4e657761 < local_528._4_4_) {
      if (local_528._4_4_ != 0x50686c70) {
        if (0x50686c70 < local_528._4_4_) {
          if (local_528._4_4_ != 0x53617572) {
            if (local_528._4_4_ < 0x53617573) {
              uVar6 = 0x526a6e67;
            }
            else {
              if (local_528._4_4_ == 0x53687264) goto LAB_0040e590;
              uVar6 = 0x53696464;
            }
LAB_0040e588:
            if (local_528._4_4_ != uVar6) goto LAB_0040e6e8;
          }
          goto LAB_0040e590;
        }
        if (local_528._4_4_ == 0x4f727961) goto LAB_0040e624;
        if (local_528._4_4_ != 0x50686167) {
          uVar6 = 0x4e6b6f6f;
LAB_0040e518:
          if (local_528._4_4_ != uVar6) goto LAB_0040e6e8;
        }
      }
      goto LAB_0040e520;
    }
    if (local_528._4_4_ == 0x4d6c796d) goto LAB_0040e624;
    if (local_528._4_4_ < 0x4d6c796e) {
      if (local_528._4_4_ != 0x4d616e69) {
        if (local_528._4_4_ != 0x4d617263) {
          uVar6 = 0x4d616e64;
          goto LAB_0040e518;
        }
        goto LAB_0040e590;
      }
    }
    else if (local_528._4_4_ != 0x4d6f6e67) {
      if (local_528._4_4_ < 0x4d6f6e68) {
        uVar6 = 0x4d6f6469;
        goto LAB_0040e588;
      }
      if (local_528._4_4_ != 0x4d746569) {
        if (local_528._4_4_ == 0x4d796d72) {
          if (local_4d8 == 0x6d796d32) {
            local_508 = &PTR_FUN_00484df0;
            goto LAB_0040ea08;
          }
          if (local_4d8 == 0x6d796d72) {
            local_508 = (undefined **)0x46e570;
            goto LAB_0040ea08;
          }
        }
        goto LAB_0040e6e8;
      }
      goto LAB_0040e590;
    }
LAB_0040e520:
    if (((local_4d8 != 0x44464c54) || (local_528._4_4_ == 0x41726162)) &&
       (((uint)local_528 & 0xfffffffe) == 4)) {
      local_508 = &PTR_FUN_00484c50;
      goto LAB_0040ea08;
    }
  }
LAB_0040e6e8:
  local_508 = (undefined **)&DAT_004687c8;
LAB_0040ea08:
  FUN_0040ffd0(auStack_500,0x7276726e);
  FUN_0041c2c0(auStack_500,0,0);
  if (*(int *)(param_1 + 0x70) == 4) {
    FUN_0040ffd0(auStack_500,0x6c747261);
    FUN_0040ffd0(auStack_500,0x6c74726d);
  }
  else if (*(int *)(param_1 + 0x70) == 5) {
    FUN_0040ffd0(auStack_500,0x72746c61);
    FUN_0041bfd8(auStack_500,0x72746c6d,1,0);
  }
  FUN_0041bfd8(auStack_500,0x66726163,1,0);
  FUN_0041bfd8(auStack_500,0x6e756d72,1,0);
  FUN_0041bfd8(auStack_500,0x646e6f6d,1,0);
  if ((code *)*local_508 != (code *)0x0) {
    (*(code *)*local_508)(&local_530);
  }
  lVar12 = 0;
  do {
    lVar1 = lVar12 * 4;
    lVar12 = lVar12 + 1;
    FUN_0040ffd0(auStack_500,*(undefined4 *)("pmcclcolkramkmkmgilrtlacgilcsrucnrekagiltlcr" + lVar1)
                );
  } while (lVar12 != 5);
  if ((*(uint *)(param_1 + 0x70) & 0xfffffffe) == 4) {
    lVar12 = 0;
    do {
      lVar1 = lVar12 * 4;
      lVar12 = lVar12 + 1;
      FUN_0041bfd8(auStack_500,
                   *(int *)("pmcclcolkramkmkmgilrtlacgilcsrucnrekagiltlcr" + lVar1 + 0x14),1,
                   (uint)(*(int *)("pmcclcolkramkmkmgilrtlacgilcsrucnrekagiltlcr" + lVar1 + 0x14) ==
                         0x6b65726e) << 1 | 1);
    } while (lVar12 != 6);
  }
  else {
    FUN_0041bfd8(auStack_500,0x76657274,1,0x11);
  }
  if ((code *)local_508[1] != (code *)0x0) {
    (*(code *)local_508[1])(&local_530);
  }
  puVar2 = param_2 + (ulong)param_3 * 4;
  for (; puVar2 != param_2; param_2 = param_2 + 4) {
    if (param_2[2] == 0) {
      bVar5 = param_2[3] == -1;
    }
    else {
      bVar5 = false;
    }
    FUN_0041bfd8(auStack_500,*param_2,param_2[1],bVar5);
  }
  *(undefined8 *)puVar11 = local_528;
  *(undefined8 *)(puVar11 + 2) = uStack_520;
  *(undefined8 *)(puVar11 + 4) = local_518;
  *(undefined8 *)(puVar11 + 6) = uStack_510;
  *(undefined ***)(puVar11 + 8) = local_508;
  puVar3 = puVar11 + 10;
  FUN_0041c3ec(auStack_500,puVar3,param_4,param_5);
  uVar6 = FUN_004101dc(puVar3,0x72746c6d);
  puVar11[0x10c] = uVar6;
  uVar6 = FUN_004101dc(puVar3,0x66726163);
  puVar11[0x10d] = uVar6;
  uVar7 = FUN_004101dc(puVar3,0x6e756d72);
  puVar11[0x10e] = uVar7;
  uVar8 = FUN_004101dc(puVar3,0x646e6f6d);
  puVar11[0x10f] = uVar8;
  local_534 = 0x6b65726e;
  if ((*puVar11 & 0xfffffffe) != 4) {
    local_534 = 0x766b726e;
  }
  lVar12 = FUN_0041017c(puVar11 + 0xe,&local_534);
  if (lVar12 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(uint *)(lVar12 + 0x18);
  }
  puVar11[0x110] = uVar9;
  if (uVar6 == 0) {
    if (uVar7 == 0) {
      bVar5 = false;
    }
    else {
      bVar5 = uVar8 != 0;
    }
  }
  else {
    bVar5 = true;
  }
  uVar6 = puVar11[0x111];
  bVar4 = bVar5 | (uVar9 != 0) << 1;
  *(byte *)(puVar11 + 0x111) = (byte)uVar6 & 0xfc | bVar4;
  iVar10 = FUN_004101dc(puVar3,0x6d61726b);
  *(byte *)(puVar11 + 0x111) = (byte)uVar6 & 0xf8 | bVar4 | (iVar10 != 0) << 2;
  if (*(code **)(*(long *)(puVar11 + 8) + 0x10) != (code *)0x0) {
    lVar12 = (**(code **)(*(long *)(puVar11 + 8) + 0x10))(puVar11);
    *(long *)(puVar11 + 0x10a) = lVar12;
    if (lVar12 == 0) {
      puVar11 = (uint *)0x0;
    }
  }
  if (local_4a8 != auStack_4a0) {
    free(local_4a8);
  }
  local_4b0 = 0;
  local_4a8 = (undefined1 *)0x0;
  if (local_118 != auStack_110) {
    free(local_118);
  }
  local_120 = 0;
  local_118 = (undefined1 *)0x0;
  if (local_88 != auStack_80) {
    free(local_88);
  }
  return puVar11;
}

