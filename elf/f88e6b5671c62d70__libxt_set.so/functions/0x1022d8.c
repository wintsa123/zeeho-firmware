// 功能：功能未能确认；可见对 fputs、strlen 的调用。
// rea decompile_all
// name: FUN_001022d8
// address: 0x1022d8
// body: available
// range: 0x1022d8-0x102647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ae8dca6d6cb204fca019760085dcc6355103a1b512d6e31e64f4dbe7a2f555ec
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_001022d8(int param_1,long param_2,int param_3,undefined4 *param_4,undefined8 param_5,
            long *param_6)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = *param_6;
  if (param_1 == 0x35) {
    if (*(char *)(lVar8 + 0x30) == '\0') {
      cVar1 = (param_3 != 0) + '\x01';
      goto LAB_001024a4;
    }
    goto LAB_00102384;
  }
  if (param_1 < 0x36) {
    if (param_1 == 0x32) {
      fputs("--set option deprecated, please use --match-set\n",_stderr);
LAB_00102554:
      lVar9 = lVar8 + 0x20;
      if (*(char *)(lVar8 + 0x22) == '\0') {
        if (param_3 != 0) {
          *(byte *)(lVar8 + 0x23) = *(byte *)(lVar8 + 0x23) | 1;
        }
        pcVar6 = _optarg;
        pcVar4 = *(char **)(param_2 + (long)_optind * 8);
        if (((pcVar4 != (char *)0x0) && (cVar1 = *pcVar4, cVar1 != '-')) && (cVar1 != '!')) {
          sVar5 = strlen(_optarg);
          if (0x1f < sVar5) {
            (**(code **)(_xt_params + 0x28))
                      (2,"setname `%s\' too long, max %d characters.",pcVar6,0x1f);
          }
          FUN_00101728(pcVar6,lVar9);
          FUN_00101974(*(undefined8 *)(param_2 + (long)_optind * 8),lVar9);
          _optind = _optind + 1;
          *param_4 = 1;
          return 1;
        }
        pcVar6 = "--match-set requires two args.";
        pcVar7 = *(code **)(_xt_params + 0x28);
      }
      else {
        pcVar6 = "--match-set can be specified only once";
        pcVar7 = *(code **)(_xt_params + 0x28);
      }
      goto LAB_00102408;
    }
    if (0x32 < param_1) {
      if (param_1 != 0x33) {
        if (param_1 != 0x34) {
          return 1;
        }
        if (param_3 == 0) {
          return 1;
        }
        uVar2 = *(uint *)(lVar8 + 0x48) | 8;
LAB_001023bc:
        *(uint *)(lVar8 + 0x48) = uVar2;
        return 1;
      }
      if (param_3 == 0) {
        uVar2 = *(uint *)(lVar8 + 0x48) | 0x80;
        goto LAB_001023bc;
      }
      pcVar6 = "--return-nomatch flag cannot be inverted\n";
      pcVar7 = *(code **)(_xt_params + 0x28);
      lVar9 = lVar8;
      goto LAB_00102408;
    }
    if (param_1 != 0x30) {
      if (param_1 != 0x31) {
        return 1;
      }
      goto LAB_00102554;
    }
    lVar9 = lVar8 + 0x20;
    if (*(char *)(lVar8 + 0x40) != '\0') goto LAB_001023d0;
    if (param_3 != 0) {
      pcVar6 = "--bytes-gt option cannot be inverted\n";
      pcVar7 = *(code **)(_xt_params + 0x28);
      goto LAB_00102408;
    }
  }
  else {
    if (param_1 == 0x38) {
      lVar9 = lVar8 + 0x20;
      if (*(char *)(lVar8 + 0x40) == '\0') {
        cVar1 = (param_3 != 0) + '\x01';
        goto LAB_00102414;
      }
    }
    else {
      if (param_1 < 0x39) {
        if (param_1 == 0x36) {
          lVar9 = lVar8 + 0x20;
          if (*(char *)(lVar8 + 0x30) != '\0') goto LAB_00102384;
          if (param_3 == 0) {
            cVar1 = '\x03';
            goto LAB_001024a4;
          }
          pcVar6 = "--packets-lt option cannot be inverted\n";
          pcVar7 = *(code **)(_xt_params + 0x28);
        }
        else {
          if (param_1 != 0x37) {
            return 1;
          }
          lVar9 = lVar8 + 0x20;
          if (*(char *)(lVar8 + 0x30) == '\0') {
            if (param_3 == 0) {
              cVar1 = '\x04';
LAB_001024a4:
              *(char *)(lVar8 + 0x30) = cVar1;
              uVar3 = FUN_00102278(_optarg);
              *(undefined8 *)(lVar8 + 0x28) = uVar3;
              return 1;
            }
            pcVar6 = "--packets-gt option cannot be inverted\n";
            pcVar7 = *(code **)(_xt_params + 0x28);
          }
          else {
LAB_00102384:
            lVar9 = lVar8 + 0x20;
            pcVar6 = "only one of the --packets-[eq|lt|gt] is allowed\n";
            pcVar7 = *(code **)(_xt_params + 0x28);
          }
        }
        goto LAB_00102408;
      }
      if (param_1 != 0x39) {
        if (param_1 != 0x61) {
          return 1;
        }
        if (param_3 == 0) {
          return 1;
        }
        uVar2 = *(uint *)(lVar8 + 0x48) | 0x10;
        goto LAB_001023bc;
      }
      lVar9 = lVar8 + 0x20;
      if (*(char *)(lVar8 + 0x40) == '\0') {
        if (param_3 == 0) {
          cVar1 = '\x03';
          goto LAB_00102414;
        }
        pcVar6 = "--bytes-lt option cannot be inverted\n";
        pcVar7 = *(code **)(_xt_params + 0x28);
        goto LAB_00102408;
      }
    }
LAB_001023d0:
    pcVar6 = "only one of the --bytes-[eq|lt|gt] is allowed\n";
    pcVar7 = *(code **)(_xt_params + 0x28);
    lVar9 = lVar8 + 0x20;
LAB_00102408:
    (*pcVar7)(2,pcVar6);
  }
  cVar1 = '\x04';
LAB_00102414:
  *(char *)(lVar9 + 0x20) = cVar1;
  uVar3 = FUN_00102278(_optarg);
  *(undefined8 *)(lVar9 + 0x18) = uVar3;
  return 1;
}

