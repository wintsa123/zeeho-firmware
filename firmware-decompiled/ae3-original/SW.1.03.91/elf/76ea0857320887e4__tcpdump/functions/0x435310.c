// 功能：功能未能确认；检查 uVar2 与掩码 0xff0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00435310
// address: 0x435310
// body: available
// range: 0x435310-0x435853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00435310(long param_1,uint *param_2,uint param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  code *pcVar10;
  ulong uVar11;
  uint *puVar12;
  uint uVar13;
  byte local_8 [4];
  int local_4;
  
  if ((*(ulong *)(param_1 + 0x80) < 0x28) || ((uint *)(*(ulong *)(param_1 + 0x80) - 0x28) < param_2)
     ) {
LAB_00435844:
    pcVar9 = "[|ip6]";
    pcVar10 = *(code **)(param_1 + 0x98);
LAB_00435838:
    (*pcVar10)(param_1,pcVar9);
  }
  else {
    if (param_3 < 0x28) {
      pcVar10 = *(code **)(param_1 + 0x98);
      pcVar9 = "truncated-ip6 %u";
    }
    else {
      if (*(int *)(param_1 + 4) == 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004843af);
      }
      if ((byte)((byte)*param_2 >> 4) == 6) {
        uVar5 = (uint)CONCAT11((char)param_2[1],*(undefined1 *)((long)param_2 + 5));
        uVar13 = uVar5 + 0x28;
        if (param_3 < uVar13) {
          (**(code **)(param_1 + 0x98))
                    (param_1,"truncated-ip6 - %u bytes missing!",uVar13 - param_3);
        }
        if (*(int *)(param_1 + 0x28) != 0) {
          uVar3 = (*param_2 & 0xff00ff00) >> 8;
          uVar2 = uVar3 | (*param_2 & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004a3e8a);
          if ((uVar2 & 0xff0) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,"class 0x%02x, ",(uVar2 & 0xffff) >> 4 & 0xff);
          }
          uVar2 = uVar2 >> 0x10 | (uVar3 & 0xf) << 0x10;
          if (uVar2 != 0) {
            (**(code **)(param_1 + 0x98))(param_1,"flowlabel 0x%05x, ",uVar2);
          }
          uVar1 = *(undefined1 *)((long)param_2 + 7);
          pcVar10 = *(code **)(param_1 + 0x98);
          uVar6 = FUN_0046c6ac(&DAT_004718e8,"unknown",*(undefined1 *)((long)param_2 + 6));
          (*pcVar10)(param_1,"hlim %u, next-header %s (%u) payload length: %u) ",uVar1,uVar6,
                     *(undefined1 *)((long)param_2 + 6),uVar5);
        }
        if ((long)param_2 + (ulong)uVar13 < *(ulong *)(param_1 + 0x80)) {
          *(ulong *)(param_1 + 0x80) = (long)param_2 + (ulong)uVar13;
        }
        uVar11 = (ulong)*(byte *)((long)param_2 + 6);
        uVar6 = 0;
        uVar5 = 0x28;
        puVar12 = param_2;
LAB_004354c8:
        do {
          if (*(uint **)(param_1 + 0x80) <= puVar12) {
            return;
          }
          if ((int)uVar5 < 1) {
            return;
          }
          if (uVar13 < uVar5) goto LAB_00435844;
          puVar12 = (uint *)((long)puVar12 + (long)(int)uVar5);
          uVar13 = uVar13 - uVar5;
          uVar5 = (uint)uVar11;
          if (puVar12 == param_2 + 10) {
            if (uVar5 < 0x22) {
              if ((0x200020040U >> (uVar11 & 0x3f) & 1) != 0) goto LAB_0043553c;
            }
            else if (uVar5 == 0x84) goto LAB_0043558c;
            pcVar10 = *(code **)(param_1 + 0x98);
            uVar7 = FUN_00411038(param_1,param_2 + 2);
            uVar8 = FUN_00411038(param_1,param_2 + 6);
            (*pcVar10)(param_1,"%s > %s: ",uVar7,uVar8);
          }
LAB_0043553c:
          if (uVar5 == 0x32) {
            uVar5 = FUN_00429ed8(param_1,puVar12,uVar13,param_2,local_8,&local_4);
            if ((int)uVar5 < 0) {
              return;
            }
            uVar11 = (ulong)local_8[0];
            uVar13 = uVar13 - local_4;
            goto LAB_004354c8;
          }
          if (uVar5 < 0x33) {
            if (uVar5 == 0x21) {
              FUN_00423c7c(param_1,puVar12,param_2,uVar13);
              return;
            }
            if (uVar5 < 0x22) {
              if (uVar5 == 4) {
                FUN_00434280(param_1,puVar12,uVar13);
                return;
              }
              if (4 < uVar5) {
                if (uVar5 == 6) {
                  FUN_00464684(param_1,puVar12,uVar13,param_2,uVar6);
                  return;
                }
                if (uVar5 == 0x11) {
                  FUN_0046748c(param_1,puVar12,uVar13,param_2,uVar6);
                  return;
                }
                goto LAB_00435564;
              }
              if (uVar5 != 0) goto LAB_00435564;
              uVar5 = FUN_00435bb8(param_1,puVar12);
            }
            else {
              if (uVar5 == 0x2c) {
                uVar5 = FUN_0042db28(param_1,puVar12,param_2);
                if ((int)uVar5 < 0) {
                  return;
                }
                if (*(ulong *)(param_1 + 0x80) <= (ulong)((long)puVar12 + (long)(int)uVar5)) {
                  return;
                }
                uVar11 = (ulong)(byte)*puVar12;
                uVar6 = 1;
                goto LAB_004354c8;
              }
              if (0x2c < uVar5) {
                if (uVar5 == 0x2e) {
                  FUN_0045e030(param_1,puVar12,uVar13);
                  return;
                }
                if (uVar5 == 0x2f) {
                  FUN_0042e548(param_1,puVar12,uVar13);
                  return;
                }
                goto LAB_00435564;
              }
              if (uVar5 == 0x29) {
                FUN_00435310(param_1,puVar12,uVar13);
                return;
              }
              if (uVar5 != 0x2b) goto LAB_00435564;
              if ((*(long *)(param_1 + 0x80) == 0) ||
                 ((uint *)(*(long *)(param_1 + 0x80) + -1) < puVar12)) goto LAB_00435844;
              uVar5 = FUN_0045e478(param_1,puVar12,param_2);
            }
LAB_004356ec:
            if ((int)uVar5 < 0) {
              return;
            }
            uVar11 = (ulong)(byte)*puVar12;
            goto LAB_004354c8;
          }
          if (uVar5 == 0x59) {
            FUN_00453fd8(param_1,puVar12,uVar13);
            return;
          }
          if (uVar5 < 0x5a) {
            if (uVar5 != 0x3b) {
              if (uVar5 < 0x3c) {
                if (uVar5 != 0x33) {
                  if (uVar5 == 0x3a) {
                    FUN_00431be0(param_1,puVar12,uVar13,param_2,uVar6);
                    return;
                  }
                  goto LAB_00435564;
                }
                uVar5 = FUN_004154fc(param_1,puVar12);
              }
              else {
                if (uVar5 != 0x3c) {
                  bVar4 = uVar5 == 0x3e;
                  goto LAB_00435688;
                }
                uVar5 = FUN_00435c60(param_1,puVar12);
              }
              goto LAB_004356ec;
            }
            pcVar10 = *(code **)(param_1 + 0x98);
            pcVar9 = "no next header";
            goto LAB_00435838;
          }
          if (uVar5 == 0x71) {
            FUN_004551ec(param_1,puVar12,uVar13,param_2);
            return;
          }
          if (0x71 < uVar5) {
            if (uVar5 == 0x84) {
LAB_0043558c:
              FUN_0045fb08(param_1,puVar12,param_2,uVar13);
              return;
            }
            bVar4 = uVar5 == 0x87;
LAB_00435688:
            if (bVar4) {
              FUN_00448204(param_1,puVar12,param_2);
              return;
            }
LAB_00435564:
            (**(code **)(param_1 + 0x98))(param_1,"ip-proto-%d %d",uVar11,uVar13);
            return;
          }
          if (uVar5 == 0x67) {
            FUN_004570e0(param_1,puVar12,uVar13,param_2);
            return;
          }
          if (uVar5 != 0x6c) goto LAB_00435564;
          FUN_00435d08(param_1,puVar12);
          uVar5 = 0xffffffff;
        } while( true );
      }
      pcVar9 = "version error: %u != 6";
      pcVar10 = *(code **)(param_1 + 0x98);
    }
    (*pcVar10)(param_1,pcVar9);
  }
  return;
}

