// 功能：功能未能确认；可见对 ioctl 的调用。
// rea decompile_all
// name: android::HwDisplay::aut_hwd_layer_set_src
// address: 0x103ef4
// body: available
// range: 0x103ef4-0x104d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c87df18a2bde5db423ff3e3dc53ab7fab2d1b2553d263c455ae94646adc79a66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff88 : 0x001049e0 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* android::HwDisplay::aut_hwd_layer_set_src(unsigned int, src_info*, unsigned long, int) */

int __thiscall
android::HwDisplay::aut_hwd_layer_set_src
          (HwDisplay *this,uint param_1,src_info *param_2,ulong param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  undefined4 local_100;
  HwDisplay local_fc;
  HwDisplay local_fb;
  HwDisplay local_fa;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  HwDisplay local_e8;
  undefined4 local_e4;
  ulong local_e0;
  long local_d8;
  long local_d0;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  HwDisplay local_90;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  long local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  HwDisplay local_58;
  undefined4 local_54;
  undefined4 local_50;
  ulong local_48;
  HwDisplay *local_40;
  undefined8 local_38;
  HwDisplay *local_28;
  undefined4 *local_20;
  HwDisplay *local_18;
  int local_c;
  int local_8;
  int local_4;
  
  local_8 = *(int *)param_2;
  local_c = *(int *)(param_2 + 4);
  local_4 = 0;
  if (param_4 == -1) {
    if (*(long *)param_3 == 0) {
      puts("aut_hwd_layer_set_src error,both fd and addr are NULL.");
      return -1;
    }
    local_18 = this + (ulong)(param_1 & 0xf) * 0xe0 + (ulong)(param_1 >> 8 & 0xf) * 0x380 +
                      (ulong)(param_1 >> 0x10 & 0xf) * 0xe00 + 0xd0;
    local_40 = (HwDisplay *)&local_100;
    local_54 = *(undefined4 *)(local_18 + 0xd4);
    local_50 = *(undefined4 *)(local_18 + 0xd8);
    local_58 = local_18[0xd0];
    local_100 = *(undefined4 *)local_18;
    local_fc = local_18[4];
    local_fb = local_18[5];
    local_fa = local_18[6];
    local_f8 = *(undefined4 *)(local_18 + 8);
    local_f4 = *(undefined4 *)(local_18 + 0xc);
    local_f0 = *(undefined4 *)(local_18 + 0x10);
    local_ec = *(undefined4 *)(local_18 + 0x14);
    local_e8 = local_18[0x18];
    local_e4 = *(undefined4 *)(local_18 + 0x1c);
    local_60 = *(undefined4 *)(local_18 + 0x98);
    local_c8 = *(int *)(local_18 + 0x24);
    local_c4 = *(int *)(local_18 + 0x28);
    local_c0 = *(int *)(local_18 + 0x2c);
    local_bc = *(int *)(local_18 + 0x30);
    local_b8 = *(int *)(local_18 + 0x34);
    local_b4 = *(int *)(local_18 + 0x38);
    local_b0 = *(undefined4 *)(local_18 + 0x3c);
    local_ac = *(undefined4 *)(local_18 + 0x40);
    local_a8 = *(undefined4 *)(local_18 + 0x44);
    local_a4 = *(undefined4 *)(local_18 + 0x48);
    local_a0 = *(undefined4 *)(local_18 + 0x4c);
    local_90 = local_18[0x54];
    local_88 = *(undefined8 *)(local_18 + 0x58);
    local_80 = *(undefined8 *)(local_18 + 0x60);
    lVar5 = *(long *)(local_18 + 0x68);
    local_70 = *(long *)(local_18 + 0x70);
    local_68 = *(undefined4 *)(local_18 + 0x78);
    local_64 = *(undefined4 *)(local_18 + 0x7c);
    uVar2 = *(uint *)(param_2 + 8);
    local_20 = (undefined4 *)local_40;
    local_e0 = param_3;
    if (uVar2 < 0x46) {
      if (uVar2 < 0x42) {
        if (0x13 < uVar2) goto LAB_00104c74;
        local_a4 = *(undefined4 *)(param_2 + 8);
        local_d8 = 0;
        local_d0 = 0;
        local_68 = 0;
        local_64 = 0;
        local_a0 = 0x104;
        if ((local_78 == 0) ||
           (bVar4 = local_78 == 0, local_c0 = local_8, local_bc = local_c, local_b8 = local_8,
           local_b4 = local_c, local_78 = lVar5, bVar4)) {
          local_70 = (long)local_c << 0x20;
          local_c0 = local_8;
          local_bc = local_c;
          local_b8 = local_8;
          local_b4 = local_c;
          local_78 = (long)local_8 << 0x20;
        }
      }
      else {
        local_a4 = *(undefined4 *)(param_2 + 8);
        if ((local_78 == 0) || (bVar4 = local_78 == 0, local_78 = lVar5, bVar4)) {
          local_78 = (long)local_8 << 0x20;
          local_70 = (long)local_c << 0x20;
        }
        local_e0 = *(ulong *)param_3;
      }
    }
    else if (uVar2 == 0x48) {
      local_a4 = 0x48;
      iVar3 = local_8 * local_c;
      iVar1 = iVar3 + 3;
      if (-1 < iVar3) {
        iVar1 = iVar3;
      }
      local_d8 = (long)(local_8 * local_c) + param_3 + (long)(iVar1 >> 2);
      local_d0 = (long)(local_8 * local_c) + param_3;
      local_c0 = local_8 / 2;
      local_bc = local_c / 2;
      local_b8 = local_8 / 2;
      local_b4 = local_c / 2;
      local_ac = 0;
      local_a8 = 0;
      if ((local_78 == 0) || (bVar4 = local_78 == 0, local_78 = lVar5, bVar4)) {
        local_70 = (long)local_c << 0x20;
        local_78 = (long)local_8 << 0x20;
      }
    }
    else if (uVar2 < 0x49) {
      if (uVar2 != 0x46) {
LAB_00104c74:
        local_78 = lVar5;
        printf("aut_hwd_layer_set_src format=%d don\'t support\n",*(int *)(param_2 + 8));
        return -1;
      }
      local_a4 = *(undefined4 *)(param_2 + 8);
      if ((local_78 == 0) || (bVar4 = local_78 == 0, local_78 = lVar5, bVar4)) {
        local_78 = (long)local_8 << 0x20;
        local_70 = (long)local_c << 0x20;
      }
      local_e0 = *(ulong *)param_3;
      local_d8 = *(long *)param_3 + (long)(local_8 * local_c);
      local_d0 = *(long *)param_3 + (long)(local_8 * local_c * 2);
      local_c0 = local_8;
      local_bc = local_c;
      local_b8 = local_8;
      local_b4 = local_c;
    }
    else {
      if (1 < uVar2 - 0x4c) goto LAB_00104c74;
      local_a4 = *(undefined4 *)(param_2 + 8);
      local_c0 = local_8 / 2;
      local_bc = local_c / 2;
      local_b8 = local_8 / 2;
      local_b4 = local_c / 2;
      local_e0 = *(ulong *)param_3;
      local_d8 = *(long *)param_3 + (long)(local_8 * local_c);
      iVar3 = local_8 * local_c * 5;
      iVar1 = iVar3 + 3;
      if (-1 < iVar3) {
        iVar1 = iVar3;
      }
      local_d0 = *(long *)param_3 + (long)(iVar1 >> 2);
      if ((local_78 == 0) || (bVar4 = local_78 == 0, local_78 = lVar5, bVar4)) {
        local_78 = (long)local_8 << 0x20;
        local_70 = (long)local_c << 0x20;
      }
    }
    local_48 = (ulong)(param_1 >> 0x10) & 0xf;
    local_38 = 1;
    local_c8 = local_8;
    local_c4 = local_c;
    local_4 = ioctl(*(int *)(this + 0xa4),0x47,&local_48);
    if (local_4 != 0) {
      puts("aut_hwd_layer_set_src fail to set layer config");
    }
  }
  else {
    local_40 = this + (ulong)(param_1 & 0xf) * 0xe0 + (ulong)(param_1 >> 8 & 0xf) * 0x380 +
                      (ulong)(param_1 >> 0x10 & 0xf) * 0xe00 + 0xd0;
    *(int *)(local_40 + 0x20) = param_4;
    uVar2 = *(uint *)(param_2 + 8);
    local_28 = local_40;
    if (uVar2 < 0x46) {
      if (uVar2 < 0x42) {
        if (0x13 < uVar2) goto LAB_0010439c;
        *(undefined4 *)(local_40 + 0x48) = *(undefined4 *)(param_2 + 8);
        *(undefined4 *)(local_40 + 0x78) = 0;
        *(undefined4 *)(local_40 + 0x7c) = 0;
        *(int *)(local_40 + 0x24) = local_8;
        *(int *)(local_40 + 0x28) = local_c;
        *(int *)(local_40 + 0x2c) = local_8;
        *(int *)(local_40 + 0x30) = local_c;
        *(int *)(local_40 + 0x34) = local_8;
        *(int *)(local_40 + 0x38) = local_c;
        *(undefined4 *)(local_40 + 0x4c) = 0x104;
        if ((*(long *)(local_40 + 0x68) == 0) || (*(long *)(local_40 + 0x68) == 0)) {
          *(long *)(local_40 + 0x68) = (long)local_8 << 0x20;
          *(long *)(local_40 + 0x70) = (long)local_c << 0x20;
        }
      }
      else {
        *(undefined4 *)(local_40 + 0x48) = *(undefined4 *)(param_2 + 8);
        *(int *)(local_40 + 0x24) = local_8;
        *(int *)(local_40 + 0x28) = local_c;
        if ((*(long *)(local_40 + 0x68) == 0) || (*(long *)(local_40 + 0x68) == 0)) {
          *(long *)(local_40 + 0x68) = (long)local_8 << 0x20;
          *(long *)(local_40 + 0x70) = (long)local_c << 0x20;
        }
      }
    }
    else if (uVar2 == 0x48) {
      *(undefined4 *)(local_40 + 0x48) = 0x48;
      *(int *)(local_40 + 0x24) = local_8;
      *(int *)(local_40 + 0x28) = local_c;
      *(int *)(local_40 + 0x2c) = local_8 / 2;
      *(int *)(local_40 + 0x30) = local_c / 2;
      *(int *)(local_40 + 0x34) = local_8 / 2;
      *(int *)(local_40 + 0x38) = local_c / 2;
      *(undefined4 *)(local_40 + 0x40) = 0;
      *(undefined4 *)(local_40 + 0x44) = 0;
      if ((*(long *)(local_40 + 0x68) == 0) || (*(long *)(local_40 + 0x68) == 0)) {
        *(long *)(local_40 + 0x68) = (long)local_8 << 0x20;
        *(long *)(local_40 + 0x70) = (long)local_c << 0x20;
      }
    }
    else if (uVar2 < 0x49) {
      if (uVar2 != 0x46) {
LAB_0010439c:
        printf("aut_hwd_layer_set_src format=%d don\'t support\n",*(int *)(param_2 + 8));
        return -1;
      }
      *(undefined4 *)(local_40 + 0x48) = *(undefined4 *)(param_2 + 8);
      *(int *)(local_40 + 0x24) = local_8;
      *(int *)(local_40 + 0x28) = local_c;
      *(int *)(local_40 + 0x2c) = local_8;
      *(int *)(local_40 + 0x30) = local_c;
      *(int *)(local_40 + 0x34) = local_8;
      *(int *)(local_40 + 0x38) = local_c;
      if ((*(long *)(local_40 + 0x68) == 0) || (*(long *)(local_40 + 0x68) == 0)) {
        *(long *)(local_40 + 0x68) = (long)local_8 << 0x20;
        *(long *)(local_40 + 0x70) = (long)local_c << 0x20;
      }
    }
    else {
      if (1 < uVar2 - 0x4c) goto LAB_0010439c;
      *(undefined4 *)(local_40 + 0x48) = *(undefined4 *)(param_2 + 8);
      *(int *)(local_40 + 0x24) = local_8;
      *(int *)(local_40 + 0x28) = local_c;
      *(int *)(local_40 + 0x2c) = local_8 / 2;
      *(int *)(local_40 + 0x30) = local_c / 2;
      *(int *)(local_40 + 0x34) = local_8 / 2;
      *(int *)(local_40 + 0x38) = local_c / 2;
      if ((*(long *)(local_40 + 0x68) == 0) || (*(long *)(local_40 + 0x68) == 0)) {
        *(long *)(local_40 + 0x68) = (long)local_8 << 0x20;
        *(long *)(local_40 + 0x70) = (long)local_c << 0x20;
      }
    }
    *(uint *)(local_40 + 0xd4) = param_1 >> 8 & 0xf;
    *(uint *)(local_40 + 0xd8) = param_1 & 0xf;
    if (local_40[0xd0] != (HwDisplay)0x0) {
      local_48 = (ulong)(param_1 >> 0x10) & 0xf;
      local_38 = 1;
      local_4 = ioctl(*(int *)(this + 0xa4),0x49,&local_48);
      if (local_4 != 0) {
        puts("aut_hwd_layer_set_src fail to set layer config");
      }
    }
  }
  return local_4;
}

