// 功能：功能未能确认；可见对 asn1_find_node、snprintf 的调用。
// rea decompile_all
// name: asn1_create_element
// address: 0x10a120
// body: available
// range: 0x10a120-0x10a4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 asn1_create_element(char *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  char *__s;
  long local_48 [9];
  
  asn1_find_node();
  lVar2 = FUN_0010a004();
  if (lVar2 == 0) {
    return 2;
  }
  FUN_00108f94(lVar2,"");
  iVar1 = 3;
  lVar7 = lVar2;
  do {
    if (lVar7 == lVar2) {
      if (iVar1 == 1) break;
LAB_0010a1bc:
      if (*(char *)(lVar7 + 0x48) == '\x02') {
        snprintf((char *)local_48,0x42,"%s.%s",param_1,*(char **)(lVar7 + 0x50));
        asn1_find_node(param_1,local_48);
        lVar6 = FUN_0010a004();
        if (lVar6 == 0) {
          uVar8 = 3;
          goto LAB_0010a18c;
        }
        FUN_00108fe0(lVar6,lVar7);
        *(undefined8 *)(lVar6 + 0x68) = *(undefined8 *)(lVar7 + 0x68);
        *(undefined8 *)(lVar6 + 0x70) = *(undefined8 *)(lVar7 + 0x70);
        if (*(long *)(lVar7 + 0x68) != 0) {
          *(long *)(*(long *)(lVar7 + 0x68) + 0x70) = lVar6;
        }
        lVar3 = *(long *)(lVar7 + 0x60);
        if (*(long *)(lVar7 + 0x60) != 0) {
          for (; *(long *)(lVar3 + 0x68) != 0; lVar3 = *(long *)(lVar3 + 0x68)) {
          }
          FUN_0010902c(lVar3,*(undefined8 *)(lVar6 + 0x60));
          FUN_00109a90(lVar6,*(undefined8 *)(lVar7 + 0x60));
        }
        lVar3 = FUN_00109ad4(lVar7);
        if (lVar3 == 0) {
          lVar3 = FUN_001090d4(lVar7);
          if (lVar3 == 0) {
            *(undefined8 *)(lVar6 + 0x70) = 0;
          }
          else {
            FUN_00109a90(lVar3,lVar6);
          }
        }
        else {
          FUN_0010902c(lVar3,lVar6);
        }
        if ((*(uint *)(lVar7 + 0x48) >> 0x15 & 1) != 0) {
          *(uint *)(lVar6 + 0x48) = *(uint *)(lVar6 + 0x48) | 0x200000;
        }
        if ((*(uint *)(lVar7 + 0x48) >> 0xd & 1) != 0) {
          *(uint *)(lVar6 + 0x48) = *(uint *)(lVar6 + 0x48) | 0x2000;
        }
        if ((*(uint *)(lVar7 + 0x48) >> 0xe & 1) != 0) {
          *(uint *)(lVar6 + 0x48) = *(uint *)(lVar6 + 0x48) | 0x4000;
        }
        if ((*(uint *)(lVar7 + 0x48) >> 0xf & 1) != 0) {
          *(uint *)(lVar6 + 0x48) = *(uint *)(lVar6 + 0x48) | 0x8000;
        }
        if ((*(uint *)(lVar7 + 0x48) >> 0x1b & 1) != 0) {
          *(uint *)(lVar6 + 0x48) = *(uint *)(lVar6 + 0x48) | 0x8000000;
        }
        if ((*(uint *)(lVar7 + 0x48) >> 0x1a & 1) != 0) {
          *(uint *)(lVar6 + 0x48) = *(uint *)(lVar6 + 0x48) | 0x4000000;
        }
        if (lVar7 == lVar2) {
          lVar2 = lVar6;
        }
        FUN_00109058(lVar7,0);
        iVar1 = 3;
      }
      else {
        lVar6 = *(long *)(lVar7 + 0x60);
        if (lVar6 == 0) {
          if (lVar7 != lVar2) goto LAB_0010a324;
          lVar6 = lVar2;
          goto LAB_0010a338;
        }
        iVar1 = 1;
        if (lVar6 != lVar2) {
          iVar1 = 3;
        }
      }
    }
    else {
      if (iVar1 != 1) goto LAB_0010a1bc;
LAB_0010a324:
      lVar6 = *(long *)(lVar7 + 0x68);
      if (lVar6 == 0) {
        lVar6 = FUN_001090d4(lVar7);
LAB_0010a338:
        iVar1 = 1;
      }
      else {
        iVar1 = 2;
      }
    }
    lVar7 = lVar6;
  } while( true );
  uVar8 = 0;
LAB_0010a18c:
  if (lVar2 != 0) {
    iVar1 = 3;
    lVar7 = lVar2;
    while (lVar7 != lVar2 || iVar1 != 1) {
      if (iVar1 == 1) {
LAB_0010a484:
        if (lVar7 == lVar2) {
          lVar6 = lVar2;
        }
        else {
          lVar6 = *(long *)(lVar7 + 0x68);
          if (lVar6 != 0) {
            iVar1 = 2;
            goto LAB_0010a454;
          }
          lVar6 = FUN_001090d4(lVar7);
        }
        iVar1 = 1;
      }
      else {
        if (((*(uint *)(lVar7 + 0x48) & 0xff) == 0x12) &&
           ((*(uint *)(lVar7 + 0x48) >> 0xd & 1) != 0)) {
          lVar6 = *(long *)(lVar7 + 0x60);
          while (lVar6 != 0) {
            local_48[0] = lVar6;
            if ((*(uint *)(lVar6 + 0x48) & 0xff) != 8) {
              *(uint *)(lVar6 + 0x48) = *(uint *)(lVar6 + 0x48) | 0x2000;
              while (lVar6 = FUN_00109ad4(lVar6), lVar6 != 0) {
                if ((*(uint *)(lVar6 + 0x48) & 0xff) == 8) {
                  uVar4 = FUN_00109aa4();
                  __s = *(char **)(lVar6 + 0x50);
                  sVar5 = strlen(__s);
                  if (0 < (int)sVar5) {
                    FUN_00108cfc(uVar4,__s,(int)sVar5 + 1);
                  }
                  FUN_0010902c(uVar4,*(undefined8 *)(local_48[0] + 0x60));
                  FUN_00109a90(local_48[0],uVar4);
                }
              }
            }
            lVar6 = *(long *)(local_48[0] + 0x68);
          }
          *(uint *)(lVar7 + 0x48) = *(uint *)(lVar7 + 0x48) & 0xffffdfff;
          local_48[0] = *(long *)(lVar7 + 0x60);
          while (local_48[0] != 0) {
            lVar6 = *(long *)(local_48[0] + 0x68);
            if (*(char *)(local_48[0] + 0x48) == '\b') {
              asn1_delete_structure(local_48);
            }
            local_48[0] = lVar6;
          }
        }
        lVar6 = *(long *)(lVar7 + 0x60);
        if (lVar6 == 0) goto LAB_0010a484;
        iVar1 = 1;
        if (lVar6 != lVar2) {
          iVar1 = 3;
        }
      }
LAB_0010a454:
      lVar7 = lVar6;
    }
  }
  *param_3 = lVar2;
  return uVar8;
}

