// 功能：功能未能确认；可见对 gpg_strerror 的调用。
// rea decompile_all
// name: FUN_00148fb4
// address: 0x148fb4
// body: available
// range: 0x148fb4-0x149627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00148fb4(undefined8 param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int *piVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  uint local_9c;
  long local_98;
  long local_90;
  undefined1 auStack_88 [16];
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50 [10];
  
  local_9c = 0;
  local_98 = 0;
  local_90 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[6] = 0;
  local_50[7] = 0;
  local_50[8] = 0;
  local_50[9] = 0;
  lVar5 = FUN_00111610(param_1,"flags",0);
  if ((lVar5 == 0) || (iVar3 = FUN_0011d70c(lVar5,&local_9c,0), iVar3 == 0)) {
    if ((local_9c >> 9 & 1) == 0) {
      iVar3 = FUN_001128d8(param_1,0,"/q?+d",&local_90,local_50 + 9,0);
    }
    else {
      iVar3 = FUN_001128d8(param_1,0,&DAT_001824cb,&local_68,&local_60,&local_58,&local_98,
                           local_50 + 3,local_50 + 4,&local_90,local_50 + 9,0);
    }
    if (iVar3 == 0) {
      FUN_00110200(lVar5);
      lVar5 = FUN_00111610(param_1,"curve",5);
      if ((lVar5 != 0) && (lVar13 = FUN_00111a08(lVar5,1), lVar13 != 0)) {
        iVar3 = FUN_0014ac4c(0,lVar13,&local_70,0);
        if (iVar3 == 0) goto LAB_001490d0;
LAB_001492f0:
        piVar8 = (int *)0x0;
        goto LAB_00149490;
      }
      lVar13 = 0;
LAB_001490d0:
      if (local_98 != 0) {
        if (local_50[0] == 0) {
          FUN_00168ff8(local_50);
        }
        iVar3 = FUN_0014c1a8(local_50,local_98);
        if (iVar3 != 0) goto LAB_001492f0;
      }
      if ((lVar13 == 0) &&
         (local_70 = CONCAT44(local_9c >> 0xc,(int)local_9c >> 0xb) & 0x100000002, local_50[4] == 0)
         ) {
        local_50[4] = FUN_00168a2c(1);
      }
      iVar3 = FUN_0010fc48(1);
      if (iVar3 != 0) {
        uVar6 = FUN_0014bf58(local_70 & 0xffffffff);
        uVar7 = FUN_0014bf98(local_70._4_4_);
        FUN_0010df58("ecc_testkey inf: %s/%s\n",uVar6,uVar7);
        if (local_50[5] != 0) {
          FUN_0010df58("ecc_testkey nam: %s\n");
        }
        FUN_0010e1fc("ecc_testkey   p",local_68);
        FUN_0010e1fc("ecc_testkey   a",local_60);
        FUN_0010e1fc("ecc_testkey   b",local_58);
        FUN_00169788("ecc_testkey g",local_50,0);
        FUN_0010e1fc("ecc_testkey   n",local_50[3]);
        FUN_0010e1fc("ecc_testkey   h",local_50[4]);
        FUN_0010e1fc("ecc_testkey   q",local_90);
        iVar3 = FUN_0011404c();
        if (iVar3 == 0) {
          FUN_0010e1fc("ecc_testkey   d",local_50[9]);
        }
      }
      if (((((local_68 == 0) || (local_60 == 0)) || (local_58 == 0)) ||
          ((local_50[0] == 0 || (local_50[3] == 0)))) || ((local_50[4] == 0 || (local_50[9] == 0))))
      {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)FUN_00169368(local_70 & 0xffffffff,local_70._4_4_,local_9c);
        if (local_90 != 0) {
          FUN_00168ff8(local_50 + 6);
          if (piVar8[1] == 1) {
            iVar3 = FUN_0014d208(local_90,piVar8,local_50 + 6,0,0);
          }
          else if (*piVar8 == 1) {
            iVar3 = FUN_0014c454(local_90,piVar8,local_50 + 6);
          }
          else {
            iVar3 = FUN_0014c1a8(local_50 + 6,local_90);
          }
          uVar2 = local_9c;
          if (iVar3 != 0) goto LAB_00149490;
          FUN_00168ff8(auStack_88);
          uVar6 = FUN_00168750(0);
          if (*piVar8 == 1) {
            lVar9 = 0;
          }
          else {
            lVar9 = FUN_00168750(0);
          }
          iVar3 = FUN_0016a988(local_50,piVar8);
          if (iVar3 == 0) {
            iVar3 = FUN_0010fc48(1);
            if (iVar3 != 0) {
              pcVar10 = "Bad check: Point \'G\' does not belong to curve \'E\'!\n";
LAB_00149360:
              FUN_0010df58(pcVar10);
            }
LAB_001492b4:
            uVar12 = 0;
            uVar7 = 0;
LAB_001492bc:
            bVar1 = true;
          }
          else {
            iVar3 = FUN_00162f78(local_50[2],0);
            if (iVar3 == 0) {
              iVar3 = FUN_0010fc48(1);
              if (iVar3 != 0) {
                pcVar10 = "Bad check: \'G\' cannot be Point at Infinity!\n";
                goto LAB_00149360;
              }
              goto LAB_001492b4;
            }
            if ((local_70._4_4_ != 1) && ((uVar2 >> 0xf & 1) == 0)) {
              FUN_0016a20c(auStack_88,local_50[3],local_50,piVar8);
              iVar3 = FUN_00162f78(local_78,0);
              if (iVar3 != 0) {
                iVar3 = FUN_0010fc48(1);
                if (iVar3 != 0) {
                  pcVar10 = "check_secret_key: E is not a curve of order n\n";
                  goto LAB_00149360;
                }
                goto LAB_001492b4;
              }
            }
            iVar3 = FUN_00162f78(local_50[8],0);
            if (iVar3 == 0) {
LAB_001493ec:
              iVar3 = FUN_0010fc48(1);
              if (iVar3 != 0) {
                pcVar10 = "Bad check: Q can not be a Point at Infinity!\n";
                goto LAB_00149360;
              }
              goto LAB_001492b4;
            }
            lVar11 = FUN_0014c330(auStack_88,piVar8,local_50,local_50[9]);
            if (lVar11 == 0) {
              iVar3 = FUN_0010fc48(1);
              if (iVar3 != 0) {
                pcVar10 = "Bad check: computation of dG failed\n";
                goto LAB_00149360;
              }
              goto LAB_001492b4;
            }
            iVar3 = FUN_001695f4(uVar6,lVar9,auStack_88,piVar8);
            if (iVar3 != 0) goto LAB_001493ec;
            if ((uVar2 >> 0xc & 1) == 0) {
              iVar3 = FUN_00162f78(local_50[8],1);
              if (iVar3 == 0) {
                iVar3 = FUN_00162fe4(uVar6,local_50[6]);
                if ((iVar3 != 0) ||
                   ((lVar9 != 0 && (iVar3 = FUN_00162fe4(lVar9,local_50[7]), iVar3 != 0)))) {
                  iVar3 = FUN_0010fc48(1);
                  if (iVar3 != 0) {
                    pcVar10 = "Bad check: There is NO correspondence between \'d\' and \'Q\'!\n";
                    goto LAB_00149360;
                  }
                  goto LAB_001492b4;
                }
                goto LAB_00149454;
              }
              uVar7 = FUN_00168750(0);
              uVar12 = FUN_00168750(0);
              iVar3 = FUN_001695f4(uVar7,uVar12,local_50 + 6,piVar8);
              if (iVar3 == 0) {
                iVar3 = FUN_00162fe4(uVar6,uVar7);
                if ((iVar3 != 0) || (iVar3 = FUN_00162fe4(lVar9,uVar12), iVar3 != 0)) {
                  iVar3 = FUN_0010fc48(1);
                  if (iVar3 != 0) {
                    pcVar10 = "Bad check: There is NO correspondence between \'d\' and \'Q\'!\n";
                    goto LAB_001495d4;
                  }
                  goto LAB_001492bc;
                }
                bVar1 = false;
                goto LAB_0014945c;
              }
              iVar3 = FUN_0010fc48(1);
              if (iVar3 != 0) {
                pcVar10 = "Bad check: Q can not be a Point at Infinity!\n";
LAB_001495d4:
                FUN_0010df58(pcVar10);
              }
              goto LAB_001492bc;
            }
LAB_00149454:
            uVar12 = 0;
            uVar7 = 0;
            bVar1 = false;
          }
LAB_0014945c:
          FUN_00167ed8(uVar7);
          FUN_00167ed8(uVar6);
          FUN_00167ed8(lVar9);
          FUN_00167ed8(uVar12);
          FUN_00169064(auStack_88);
          iVar3 = 0;
          if (bVar1) {
            iVar3 = 7;
          }
          goto LAB_00149490;
        }
      }
      iVar3 = 0x44;
      goto LAB_00149490;
    }
  }
  piVar8 = (int *)0x0;
  lVar13 = 0;
LAB_00149490:
  FUN_001694a4(piVar8);
  FUN_00168768(local_68);
  FUN_00168768(local_60);
  FUN_00168768(local_58);
  FUN_00168768(local_98);
  FUN_00169064(local_50);
  FUN_00168768(local_50[3]);
  FUN_00168768(local_50[4]);
  FUN_00168768(local_90);
  FUN_00169064(local_50 + 6);
  FUN_00168768(local_50[9]);
  FUN_0010f0e4(lVar13);
  FUN_00110200(lVar5);
  iVar4 = FUN_0010fc48(1);
  if (iVar4 != 0) {
    uVar6 = gpg_strerror(iVar3);
    FUN_0010df58("ecc_testkey   => %s\n",uVar6);
  }
  return iVar3;
}

