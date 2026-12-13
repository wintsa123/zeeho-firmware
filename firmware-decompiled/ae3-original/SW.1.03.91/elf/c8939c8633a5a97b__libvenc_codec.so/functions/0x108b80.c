// 功能：功能未能确认；可见对 bicubic、bicubic_a20 的调用。
// rea decompile_all
// name: SetIspRegister_old_version
// address: 0x108b80
// body: available
// range: 0x108b80-0x1095a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SetIspRegister_old_version(undefined8 *param_1,int *param_2)

{
  undefined8 *__s;
  uint *puVar1;
  uint uVar2;
  ushort uVar3;
  bool bVar4;
  undefined4 *puVar5;
  int local_18;
  int local_14;
  int local_10;
  undefined8 *local_8;
  
  puVar5 = (undefined4 *)*param_1;
  bVar4 = false;
  __s = param_1 + 1;
  memset(__s,0,0x38);
  *(short *)((long)param_1 + 10) = (short)param_2[1];
  *(short *)__s = (short)param_2[2];
  *puVar5 = *(undefined4 *)__s;
  *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) & 0xf800 | (ushort)param_2[3] & 0x7ff;
  *(ushort *)((long)param_1 + 0x22) =
       *(ushort *)((long)param_1 + 0x22) & 0xf800 | (ushort)param_2[4] & 0x7ff;
  if ((param_2[1] != param_2[3]) || (param_2[2] != param_2[4])) {
    bVar4 = true;
  }
  if ((param_2[0x14] != 0) || (param_2[0x15] != 0)) {
    bVar4 = true;
  }
  if (param_2[0x18] != 0) {
    bVar4 = false;
  }
  if (bVar4) {
    if (param_2[0x19] == 0x1633) {
      *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) | 1;
      *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) & 0xf800 | (ushort)param_2[3] & 0x7ff;
      *(ushort *)((long)param_1 + 0x22) =
           *(ushort *)((long)param_1 + 0x22) & 0xf800 | (ushort)param_2[4] & 0x7ff;
    }
    else {
      *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) | 1;
      *(char *)((long)param_1 + 0x24) = (char)param_2[3];
      *(char *)((long)param_1 + 0x25) = (char)param_2[4];
    }
    puVar1 = (uint *)(param_1 + 5);
    if (param_2[0x19] == 0x1633) {
      *puVar1 = param_2[0x15] << 0x18 | param_2[0x14] << 8;
    }
    else {
      *puVar1 = 0x800080;
    }
    puVar5[0xc] = *puVar1;
    puVar1 = (uint *)((long)param_1 + 0x2c);
    if (param_2[0x19] == 0x1633) {
      *puVar1 = param_2[0x15] << 0x17 | param_2[0x14] << 7;
    }
    else {
      *puVar1 = 0x800080;
    }
    puVar5[0xd] = *puVar1;
    if ((*param_2 == 1) || (*param_2 == 3)) {
      local_14 = param_2[2];
      local_18 = param_2[1];
    }
    else {
      local_14 = param_2[1];
      local_18 = param_2[2];
    }
    uVar3 = 0;
    if (param_2[3] != 0) {
      uVar3 = (ushort)((local_14 * 0x100 + param_2[0x14] * -0x10 + ((uint)param_2[3] >> 1)) /
                      (uint)param_2[3]);
    }
    *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xf800 | uVar3 & 0x7ff;
    uVar3 = 0;
    if (param_2[4] != 0) {
      uVar3 = (ushort)((local_18 * 0x100 + param_2[0x15] * -0x10 + ((uint)param_2[4] >> 1)) /
                      (uint)param_2[4]);
    }
    *(uint *)(param_1 + 6) =
         *(uint *)(param_1 + 6) & 0xff800000 |
         *(uint *)(param_1 + 6) & 0xfff | (uint)(uVar3 & 0x7ff) << 0xc;
    puVar5[0xe] = *(undefined4 *)(param_1 + 6);
    if (*(uint *)(param_1 + 0x28) != (uint)(*(ushort *)(param_1 + 6) & 0x7ff)) {
      *(uint *)(param_1 + 0x28) = (uint)(*(ushort *)(param_1 + 6) & 0x7ff);
      if (param_2[0x19] == 0x1633) {
        puVar5[0x38] = 0;
        bicubic(param_1 + 8,*(undefined4 *)(param_1 + 0x28),0x10);
      }
      else {
        puVar5[0x38] = 0x400;
        bicubic_a20(param_1 + 8,*(undefined4 *)(param_1 + 0x28),0x10);
      }
      bilinear(param_1 + 0x18,0x20);
    }
    for (local_10 = 0; local_10 < 0x40; local_10 = local_10 + 1) {
      puVar5[0x39] = *(undefined4 *)((long)param_1 + ((long)local_10 + 0x10) * 4);
    }
  }
  if (param_2[6] == 0) {
    *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) & 0xfc00 | (ushort)param_2[5] & 0x3ff;
  }
  else {
    if (param_2[0x19] == 0x1633) {
      *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) | 8;
      *(byte *)((long)param_1 + 0x17) =
           *(byte *)((long)param_1 + 0x17) & 0xf8 |
           *(byte *)((long)param_1 + 0x17) & 1 | ((byte)param_2[7] & 3) << 1;
    }
    else {
      *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) | 8;
      *(byte *)((long)param_1 + 0x13) =
           *(byte *)((long)param_1 + 0x13) & 0xf8 |
           *(byte *)((long)param_1 + 0x13) & 1 | ((byte)param_2[7] & 3) << 1;
    }
    if (param_2[7] == 0) {
      *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) & 0xfc00 | (ushort)param_2[3] & 0x3ff;
    }
    else {
      if (param_2[7] == 1) {
        uVar2 = (param_2[3] & 0xfffffffU) * 2;
      }
      else {
        uVar2 = (uint)(param_2[3] << 4) >> (ulong)(param_2[7] - 1U & 0x1f);
      }
      *(ushort *)(param_1 + 3) =
           *(ushort *)(param_1 + 3) & 0xfc00 | (ushort)(uVar2 + 0xf >> 4) & 0x3ff;
    }
    puVar5[0x1c] = (int)*(undefined8 *)(param_2 + 0x10);
    puVar5[0x1d] = (int)*(undefined8 *)(param_2 + 0x12);
  }
  if (param_2[0x19] == 0x1633) {
    switch(param_2[8]) {
    case 0:
      *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) & 0xf;
      break;
    case 1:
      *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) & 0xf | 0x40;
      break;
    default:
      *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) & 0xf;
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: aw1633 do not support this color_foramt:%d, so use the default NV12\n\n"
               ,___gmon_start__,"cedarc","SetIspRegister_old_version",0x38c,param_2[8]);
      }
      break;
    case 4:
      *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) & 0xf | 0x20;
      break;
    case 5:
      *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) & 0xf | 0x60;
      break;
    case 0xc:
      *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) & 0xf | 0x80;
      break;
    case 0xd:
      *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) & 0xf | 0xa0;
      break;
    case 0xe:
      *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) & 0xf | 0xc0;
      break;
    case 0xf:
      *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) & 0xf | 0xe0;
      break;
    case 0x10:
      *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) & 0xf | 0xa0;
      break;
    case 0x11:
      *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) & 0xf | 0xc0;
    }
  }
  else if (param_2[8] == 0) {
    *(byte *)((long)param_1 + 0x13) = *(byte *)((long)param_1 + 0x13) & 0x1f;
  }
  else if (param_2[8] == 4) {
    *(byte *)((long)param_1 + 0x13) = *(byte *)((long)param_1 + 0x13) & 0x1f | 0x40;
  }
  else {
    *(byte *)((long)param_1 + 0x13) = *(byte *)((long)param_1 + 0x13) & 0x1f;
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: enc do not support this color_foramt:%d, so use the default NV12\n\n",
             ___gmon_start__,"cedarc","SetIspRegister_old_version",0x3a3,param_2[8]);
    }
  }
  *(ushort *)((long)param_1 + 0x1a) =
       *(ushort *)((long)param_1 + 0x1a) & 0xfc00 | (ushort)param_2[5] & 0x3ff;
  puVar5[1] = *(undefined4 *)(param_1 + 3);
  if (param_2[0x19] == 0x1633) {
    puVar5[5] = param_2[5];
  }
  if (param_2[0x19] == 0x1633) {
    local_8 = param_1 + 4;
  }
  else {
    local_8 = (undefined8 *)((long)param_1 + 0x24);
  }
  puVar5[0xb] = *(undefined4 *)local_8;
  if (param_2[0x19] == 0x1633) {
    local_8 = (undefined8 *)((long)param_1 + 0x14);
  }
  else {
    local_8 = param_1 + 2;
  }
  puVar5[2] = *(undefined4 *)local_8;
  puVar5[0x1e] = (int)*(undefined8 *)(param_2 + 10);
  puVar5[0x1f] = (int)*(undefined8 *)(param_2 + 0xc);
  puVar5[0x20] = (int)*(undefined8 *)(param_2 + 0xe);
  return;
}

