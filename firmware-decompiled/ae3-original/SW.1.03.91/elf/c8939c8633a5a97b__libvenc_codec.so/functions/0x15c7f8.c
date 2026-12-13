// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c 处的操作。
// rea decompile_all
// name: H265InitRcGop
// address: 0x15c7f8
// body: available
// range: 0x15c7f8-0x15d15b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void H265InitRcGop(long param_1)

{
  double *__s;
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  undefined4 uVar10;
  long local_10;
  uint local_8;
  int local_4;
  
  if (*(int *)(param_1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + 0x118) == 0x12) {
    uVar6 = 1;
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x104);
  }
  __s = (double *)(param_1 + 0x6700);
  if (*(int *)(param_1 + 0x5fa4) != 0) {
    memset(__s,0,0x568);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  local_8 = *(int *)(param_1 + 0x7880) - *(int *)(param_1 + 0x1c);
  if (((int)local_8 < 0x50) && (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x30))) {
    if (*(int *)(param_1 + 0x18) < (int)(*(int *)(param_1 + 0x104) + local_8)) {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x104);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0x50;
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x7880);
    *(undefined8 *)(param_1 + 0x6838) = 0;
    local_8 = 0;
  }
  uVar5 = *(int *)(param_1 + 0x18) - local_8;
  *(ulong *)(param_1 + 0x20) = (ulong)(uint)(*(int *)(param_1 + 0x6e20) * *(int *)(param_1 + 0x18));
  lVar8 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x6838);
  uVar7 = uVar5;
  if (0x50 < (int)uVar5) {
    uVar7 = 0x50;
  }
  lVar3 = 0;
  if ((long)*(int *)(param_1 + 0x18) != 0) {
    lVar3 = *(long *)(param_1 + 0x20) / (long)*(int *)(param_1 + 0x18);
  }
  lVar4 = 0;
  if ((long)(int)uVar7 != 0) {
    lVar4 = (lVar8 - (int)(uVar5 - uVar7) * lVar3) / (long)(int)uVar7;
  }
  uVar1 = uVar5;
  if ((int)uVar6 < (int)uVar5) {
    uVar1 = uVar6;
  }
  local_10 = (int)uVar1 * lVar4;
  if (local_10 < 0) {
    local_10 = 0;
  }
  else if (0x7fffffff < local_10) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mframe:%d, get gop_size is %lld, maybe wrong\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265InitRcGop",0x4d,
             (ulong)*(uint *)(param_1 + 0x7880),local_10);
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->bit_rate:%d, p_enc->frame_rate:%d, act_bits_total:%lld, bits_accu_gops:%lld\x1b[0m\n"
             ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265InitRcGop",0x52,
             (ulong)*(uint *)(param_1 + 0x30),(ulong)*(uint *)(param_1 + 0x40),
             *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x6838));
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mbits_total:%lld, frame_total:%d, bits_avg:%lld, bits_cur:%lld\x1b[0m\n"
             ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265InitRcGop",0x57,
             *(undefined8 *)(param_1 + 0x20),(ulong)*(uint *)(param_1 + 0x18),lVar3,lVar4);
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mfrm_inf:%d, frm_left:%d, act_frame_count:%d, bits_left:%lld\n\x1b[0m\n"
             ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265InitRcGop",0x5c,
             (ulong)uVar7,(ulong)uVar5,(ulong)local_8,lVar8);
    }
  }
  *(int *)(param_1 + 0x6830) = (int)local_10;
  iVar9 = *(int *)(param_1 + 0x6830);
  if (iVar9 < 0x100) {
    iVar9 = 0x100;
  }
  *(int *)(param_1 + 0x6830) = iVar9;
  memset((void *)(param_1 + 0x6840),0,(long)*(int *)(param_1 + 0x104) << 2);
  memset((void *)(param_1 + 0x693c),0,(long)*(int *)(param_1 + 0x104) << 2);
  memset((void *)(param_1 + 0x6a44),0,(long)*(int *)(param_1 + 0x104) << 2);
  memset((void *)(param_1 + 0x6b40),0,(long)*(int *)(param_1 + 0x104) << 2);
  *(undefined4 *)(param_1 + 0x6a38) = 0;
  *__s = (((double)*(int *)(param_1 + 0x6830) / (double)(int)uVar6) /
         (double)*(uint *)(param_1 + 0x602c)) / (double)*(uint *)(param_1 + 0x6030);
  *(undefined4 *)(param_1 + 0x6710) = 0;
  *(undefined4 *)(param_1 + 0x6708) = 1;
  if (0.001 < *__s) {
    if (0.01 < *__s) {
      if (0.05 < *__s) {
        if (0.1 < *__s) {
          if (0.2 < *__s) {
            *(undefined4 *)(param_1 + 0x670c) = 3;
          }
          else {
            *(undefined4 *)(param_1 + 0x670c) = 4;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x670c) = 5;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x670c) = 7;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x670c) = 0xf;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x670c) = 0x19;
  }
  if (*(int *)(param_1 + 0x108) != *(int *)(param_1 + 0x104)) {
    iVar9 = *(int *)(param_1 + 0x104);
    iVar2 = 0;
    if (iVar9 != 0) {
      iVar2 = *(int *)(param_1 + 0x108) / iVar9;
    }
    if (*(int *)(param_1 + 0x108) == iVar2 * iVar9) {
      *(undefined4 *)(param_1 + 0x670c) = 2;
    }
  }
  if (uVar1 == 1) {
    *(undefined4 *)((long)__s + ((long)*(int *)(param_1 + 0x10c) + 4) * 4 + 4) =
         *(undefined4 *)(param_1 + 0x670c);
    *(int *)(param_1 + 0x6710) = *(int *)(param_1 + 0x6710) + *(int *)(param_1 + 0x670c);
  }
  else {
    for (local_4 = 0; local_4 < (int)uVar1; local_4 = local_4 + 1) {
      if (*(int *)(param_1 + 0x104) + -1 == local_4) {
        uVar10 = *(undefined4 *)(param_1 + 0x670c);
      }
      else {
        uVar10 = *(undefined4 *)(param_1 + 0x6708);
      }
      *(undefined4 *)((long)__s + ((long)local_4 + 4) * 4 + 4) = uVar10;
      *(int *)(param_1 + 0x6710) =
           *(int *)(param_1 + 0x6710) + *(int *)((long)__s + ((long)local_4 + 4) * 4 + 4);
    }
  }
  if (*(int *)(param_1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + 0x118) == 0x12) {
    *(int *)((long)__s + ((long)*(int *)(param_1 + 0x10c) + 0x50) * 4) =
         *(int *)(param_1 + 0x6830) *
         *(int *)((long)__s + ((long)*(int *)(param_1 + 0x10c) + 4) * 4 + 4);
  }
  else {
    for (local_4 = 0; local_4 < (int)uVar1; local_4 = local_4 + 1) {
      iVar9 = 0;
      if (*(int *)(param_1 + 0x6710) != 0) {
        iVar9 = (*(int *)(param_1 + 0x6830) * *(int *)((long)__s + ((long)local_4 + 4) * 4 + 4)) /
                *(int *)(param_1 + 0x6710);
      }
      *(int *)((long)__s + ((long)local_4 + 0x50) * 4) = iVar9;
    }
  }
  if (*(int *)(param_1 + 0x5fa4) != 0) {
    *(undefined8 *)(param_1 + 0x6810) = 0x40099a36e2eb1c43;
    *(undefined8 *)(param_1 + 0x6820) = 0xbff5df3b645a1cac;
  }
  if (0.03 <= *__s) {
    if (0.08 <= *__s) {
      if (0.2 <= *__s) {
        if (0.5 <= *__s) {
          *(undefined8 *)(param_1 + 0x6818) = 0x3fd999999999999a;
          *(undefined8 *)(param_1 + 0x6828) = 0x3fc999999999999a;
        }
        else {
          *(undefined8 *)(param_1 + 0x6818) = 0x3fc999999999999a;
          *(undefined8 *)(param_1 + 0x6828) = 0x3fb999999999999a;
        }
      }
      else {
        *(undefined8 *)(param_1 + 0x6818) = 0x3fb999999999999a;
        *(undefined8 *)(param_1 + 0x6828) = 0x3fa999999999999a;
      }
    }
    else {
      *(undefined8 *)(param_1 + 0x6818) = 0x3fa999999999999a;
      *(undefined8 *)(param_1 + 0x6828) = 0x3f9999999999999a;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x6818) = 0x3f847ae147ae147b;
    *(undefined8 *)(param_1 + 0x6828) = 0x3f747ae147ae147b;
  }
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x30);
  return;
}

