// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x6534 处的操作。
// rea decompile_all
// name: h265SetFlmFlag
// address: 0x147060
// body: available
// range: 0x147060-0x147e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong h265SetFlmFlag(long param_1)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  int local_18;
  int local_14;
  int local_10;
  int local_8;
  uint local_4;
  
  iVar3 = *(int *)(param_1 + 0x10c);
  lVar1 = param_1 + 0x118;
  bVar4 = false;
  bVar5 = false;
  bVar6 = false;
  piVar2 = (int *)(param_1 + 0x6530);
  uVar8 = param_1 + 0x6650;
  if (*(int *)(lVar1 + (long)iVar3 * 0x7c) == 0x12) {
    if (*(int *)(param_1 + 0x5fa4) != 0) {
      memset((void *)(param_1 + 0x6530),0,0x48);
      memset((void *)(param_1 + 0x6650),0,0x48);
      *piVar2 = 0;
      *(int *)(param_1 + 0x6654) = *piVar2;
      *(undefined4 *)(param_1 + 0x6534) = 1;
      *(undefined4 *)(param_1 + 0x6654) = *(undefined4 *)(param_1 + 0x6534);
      *(undefined4 *)(param_1 + 0x6538) = 0x12;
      *(undefined4 *)(param_1 + 0x6658) = *(undefined4 *)(param_1 + 0x6538);
      *(undefined4 *)(param_1 + 0x6574) = 0;
      *(undefined4 *)(param_1 + 0x6694) = *(undefined4 *)(param_1 + 0x6574);
      return uVar8;
    }
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x6578); local_8 = local_8 + 1) {
      piVar2[(long)local_8 * 3 + 1] = 0;
      *(int *)(uVar8 + (long)local_8 * 0xc + 4) = piVar2[(long)local_8 * 3 + 1];
    }
  }
  else {
    for (local_4 = 0; local_4 < *(uint *)(lVar1 + (long)iVar3 * 0x7c + 0x50); local_4 = local_4 + 1)
    {
      if (*(int *)(lVar1 + (long)iVar3 * 0x7c + (ulong)local_4 * 8 + 0x58) == 0) {
        for (local_10 = 0; local_10 < *(int *)(param_1 + 0x6578); local_10 = local_10 + 1) {
          if (piVar2[(long)local_10 * 3] ==
              *(int *)(lVar1 + (long)iVar3 * 0x7c + 4) +
              *(int *)(lVar1 + (long)iVar3 * 0x7c + ((ulong)local_4 + 10) * 8 + 4)) {
            piVar2[(long)local_10 * 3 + 1] = 0;
            *(int *)(uVar8 + (long)local_10 * 0xc + 4) = piVar2[(long)local_10 * 3 + 1];
            break;
          }
        }
      }
      else {
        for (local_14 = 0; local_14 < *(int *)(param_1 + 0x6578); local_14 = local_14 + 1) {
          if (piVar2[(long)local_14 * 3] ==
              *(int *)(lVar1 + (long)iVar3 * 0x7c + 4) +
              *(int *)(lVar1 + (long)iVar3 * 0x7c + ((ulong)local_4 + 10) * 8 + 4)) {
            if (((*(int *)(lVar1 + (long)iVar3 * 0x7c + (ulong)local_4 * 8 + 0x58) != 1) &&
                ((*(int *)(lVar1 + (long)iVar3 * 0x7c + (ulong)local_4 * 8 + 0x58) != 4 ||
                 ((*(int *)(param_1 + 0x7d34) != 6 && (*(int *)(param_1 + 0x7d34) != 5)))))) ||
               ((bVar4 && (piVar2[(long)local_14 * 3] == 0)))) {
              if ((*(int *)(lVar1 + (long)iVar3 * 0x7c + (ulong)local_4 * 8 + 0x58) == 2) &&
                 ((!bVar5 || (piVar2[(long)local_14 * 3] != 0)))) {
                piVar2[(long)local_14 * 3 + 1] = 2;
                *(int *)(uVar8 + (long)local_14 * 0xc + 4) = piVar2[(long)local_14 * 3 + 1];
                if (piVar2[(long)local_14 * 3] == 0) {
                  bVar5 = true;
                }
              }
            }
            else {
              piVar2[(long)local_14 * 3 + 1] = 1;
              *(int *)(uVar8 + (long)local_14 * 0xc + 4) = piVar2[(long)local_14 * 3 + 1];
              *(int *)(param_1 + 0x6570) = local_14;
              *(undefined4 *)(param_1 + 0x6690) = *(undefined4 *)(param_1 + 0x6570);
              if (piVar2[(long)local_14 * 3] == 0) {
                bVar4 = true;
              }
            }
          }
        }
      }
    }
    if (*(char *)(lVar1 + (long)iVar3 * 0x7c + 0x3c) != '\0') {
      for (local_18 = 0; local_18 < *(int *)(param_1 + 0x6578); local_18 = local_18 + 1) {
        if ((piVar2[(long)local_18 * 3] == *(int *)(lVar1 + (long)iVar3 * 0x7c + 0x40)) ||
           (piVar2[(long)local_18 * 3 + 1] != 4)) {
          if ((piVar2[(long)local_18 * 3] == *(int *)(lVar1 + (long)iVar3 * 0x7c + 0x40)) &&
             ((!bVar6 || (piVar2[(long)local_18 * 3] != 0)))) {
            if (*(int *)(param_1 + 0x6570) != local_18) {
              piVar2[(long)local_18 * 3 + 1] = 4;
              *(int *)(uVar8 + (long)local_18 * 0xc + 4) = piVar2[(long)local_18 * 3 + 1];
            }
            *(int *)(param_1 + 0x656c) = local_18;
            *(undefined4 *)(param_1 + 0x668c) = *(undefined4 *)(param_1 + 0x656c);
            if (piVar2[(long)local_18 * 3] == 0) {
              bVar6 = true;
            }
          }
        }
        else {
          piVar2[(long)local_18 * 3 + 1] = 0;
          *(int *)(uVar8 + (long)local_18 * 0xc + 4) = piVar2[(long)local_18 * 3 + 1];
        }
      }
    }
  }
  local_8 = 0;
  do {
    if (*(int *)(param_1 + 0x6578) <= local_8) {
LAB_00147cc8:
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: frame%d alloc %d buffers: [%d][%d][%d][%d]\n",_BitStreamReset,
               "cedarc","h265SetFlmFlag",0x560,*(int *)(lVar1 + (long)iVar3 * 0x7c + 4),
               *(int *)(param_1 + 0x6578),*piVar2,*(int *)(param_1 + 0x653c),
               *(int *)(param_1 + 0x6548),*(int *)(param_1 + 0x6554));
      }
      if (*(char *)(lVar1 + (long)iVar3 * 0x7c + 0x3c) == '\0') {
        uVar8 = (ulong)_GLOBAL_LOG_LEVEL;
        if (_GLOBAL_LOG_LEVEL < 3) {
          uVar7 = printf("%s: %s <%s:%u>: frame:%d, st:%d, rec:%d\n",_BitStreamReset,"cedarc",
                         "h265SetFlmFlag",0x568,*(int *)(param_1 + 0x7880),
                         *(int *)(param_1 + 0x6570),*(int *)(param_1 + 0x6574));
          uVar8 = (ulong)uVar7;
        }
      }
      else {
        uVar8 = (ulong)_GLOBAL_LOG_LEVEL;
        if (_GLOBAL_LOG_LEVEL < 3) {
          uVar7 = printf("%s: %s <%s:%u>: frame:%d, st:%d, lt:%d, rec:%d\n",_BitStreamReset,"cedarc"
                         ,"h265SetFlmFlag",0x564,*(int *)(param_1 + 0x7880),
                         *(int *)(param_1 + 0x6570),*(int *)(param_1 + 0x656c),
                         *(int *)(param_1 + 0x6574));
          uVar8 = (ulong)uVar7;
        }
      }
      return uVar8;
    }
    if ((piVar2[(long)local_8 * 3 + 1] == 0) &&
       ((*(int *)(lVar1 + (long)iVar3 * 0x7c) == 1 ||
        ((piVar2[(long)local_8 * 3] != *(int *)(lVar1 + (long)iVar3 * 0x7c + 4) + -1 &&
         (piVar2[(long)local_8 * 3] != *(int *)(param_1 + 0xfc) + -1)))))) {
      if (*(int *)(lVar1 + (long)iVar3 * 0x7c) == 0x12) {
        *(undefined4 *)(param_1 + 0x6570) = *(undefined4 *)(param_1 + 0x6574);
        *(undefined4 *)(param_1 + 0x6690) = *(undefined4 *)(param_1 + 0x6570);
      }
      *(int *)(param_1 + 0x6574) = local_8;
      *(undefined4 *)(param_1 + 0x6694) = *(undefined4 *)(param_1 + 0x6574);
      piVar2[(long)local_8 * 3] = *(int *)(lVar1 + (long)iVar3 * 0x7c + 4);
      *(int *)(uVar8 + (long)local_8 * 0xc) = piVar2[(long)local_8 * 3];
      piVar2[(long)local_8 * 3 + 1] = 1;
      *(int *)(uVar8 + (long)local_8 * 0xc + 4) = piVar2[(long)local_8 * 3 + 1];
      piVar2[(long)local_8 * 3 + 2] = *(int *)(lVar1 + (long)iVar3 * 0x7c);
      *(int *)(uVar8 + (long)local_8 * 0xc + 8) = piVar2[(long)local_8 * 3 + 2];
      goto LAB_00147cc8;
    }
    local_8 = local_8 + 1;
  } while( true );
}

