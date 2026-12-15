// 功能：功能未能确认；可见对 _mcount、HW_WRITE_REG_BIT 的调用。
// rea decompile_all
// name: atbm_CertifiRegConfig_SRRC
// address: 0x16cf58
// body: available
// range: 0x16cf58-0x16d223 inclusive
// range: 0x16d228-0x16d253 inclusive
// range: 0x16d258-0x16d633 inclusive
// range: 0x16d638-0x16d69b inclusive
// range: 0x16d6a0-0x16d763 inclusive
// range: 0x16d768-0x16d843 inclusive
// range: 0x16d848-0x16d877 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_CertifiRegConfig_SRRC(char param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  _mcount();
  if (param_2 == 0) {
    if (param_3 - 8U < 2) {
      g_SrrcOfdmDigGainx4 = 0x30;
      g_SrrcOfdmDigGainForceVal = 0xfe;
      uVar4 = 6;
      uVar3 = 4;
      if (param_3 == 8) {
        uVar3 = 0x1d;
      }
    }
    else {
      if (param_3 == 10) {
        g_SrrcOfdmDigGainx4 = 0x18;
        g_SrrcOfdmDigGainForceVal = 0x7f;
      }
      uVar4 = 6;
      uVar3 = 4;
    }
  }
  else if ((!(param_3 != 6 && 1 < param_3 - 3U)) || ((param_3 - 7U & 0xfffffffd) == 0)) {
    g_SrrcOfdmDigGainx4 = 0xc;
    g_SrrcOfdmDigGainForceVal = 0x5a;
    if ((param_3 == 4 || param_3 == 7) && param_4 != 0) {
      g_SrrcOfdmDigGainx4 = 0x14;
      g_SrrcOfdmDigGainForceVal = 0x71;
    }
    if ((g_SrrcOfdm_6M_mcs0 != '\0') && (param_3 - 6U < 2)) {
      g_SrrcOfdmDigGainx4 = 0x14;
      g_SrrcOfdmDigGainForceVal = 0x71;
    }
    if (param_4 == 0) {
      uVar4 = 7;
      uVar3 = 0x1d;
      if (param_3 != 6 && param_3 != 3) {
        uVar3 = 7;
      }
    }
    else {
      uVar4 = 7;
      uVar3 = 0x1e;
      if (param_3 == 4 || param_3 == 7) {
        uVar3 = 0x3e;
      }
    }
  }
  else if (param_3 == 10) {
    g_SrrcOfdmDigGainx4 = 8;
    g_SrrcOfdmDigGainForceVal = 0x50;
    uVar4 = 7;
    uVar3 = 0xc;
    if (param_4 == 0) {
      uVar3 = 4;
    }
  }
  else {
    uVar4 = 7;
    uVar3 = 0;
  }
  uVar2 = g_SrrcOfdmDigGainForceVal;
  uVar1 = g_SrrcOfdmDigGainx4;
  HW_WRITE_REG_BIT(0xacb8900,3,3,1);
  HW_WRITE_REG_BIT(0xacb8910,6,0,0xf);
  HW_WRITE_REG_BIT(0xacb8910,0xd,10,0xf);
  HW_WRITE_REG_BIT(0xacc02d0,3,2,0);
  HW_WRITE_REG_BIT(0xacc0298,1,1,0);
  HW_WRITE_REG_BIT(0xacc00a4,0xd,9,0x1f);
  if (param_1 == '\0') {
    HW_WRITE_REG_BIT(0xacb8900,3,3,0);
    HW_WRITE_REG_BIT(0xacb8910,6,0,0xb);
    HW_WRITE_REG_BIT(0xacb8910,0xd,10,8);
    HW_WRITE_REG_BIT(0xacc02d0,3,2);
    HW_WRITE_REG_BIT(0xacc0298,1,1,0);
    HW_WRITE_REG_BIT(0xacc00a4,0xd,9,0xf);
    HW_WRITE_REG_BIT(0xacb8900,0xc,4,0x40);
    HW_WRITE_REG_BIT(0xacb8900,0x16,0xd,5);
    HW_WRITE_REG_BIT(0xacc016c,9,8,1);
    HW_WRITE_REG_BIT(0xacc015c,5,2,6);
    HW_WRITE_REG_BIT(0xacbd160,0x19,0x14,0x20);
    HW_WRITE_REG_BIT(0xacbd164,0x19,0x14,0x20);
    HW_WRITE_REG_BIT(0xacb0010,9,0,0);
    HW_WRITE_REG_BIT(0xacb0014,9,0,3);
    HW_WRITE_REG_BIT(0xacb0018,9,0,0);
    HW_WRITE_REG_BIT(0xacb001c,9,0,0x3f7);
    HW_WRITE_REG_BIT(0xacb0020,9,0,0);
    HW_WRITE_REG_BIT(0xacb0024,9,0,0x3c);
    HW_WRITE_REG_BIT(0xacb0028,9,0,0xb0);
    HW_WRITE_REG_BIT(0xacb002c,9,0,299);
    HW_WRITE_REG_BIT(0xacb0030,9,0,0x160);
    HW_WRITE_REG_BIT(0xaca0104,0x13,10,0x104);
    HW_WRITE_REG_BIT(0xaca0110,9,0,0x104);
    HW_WRITE_REG_BIT(0xacb89a8,9,0,0x3fd);
    HW_WRITE_REG_BIT(0xacb89a8,0x13,10,4);
    HW_WRITE_REG_BIT(0xacb89a8,0x1d,0x14,8);
    HW_WRITE_REG_BIT(0xacb89ac,9,0,0x3ee);
    HW_WRITE_REG_BIT(0xacb89ac,0x13,10,0x3cc);
    HW_WRITE_REG_BIT(0xacb89ac,0x1d,0x14,0x179);
    return;
  }
  HW_WRITE_REG_BIT(0xacbd010,0x11,0xb,uVar1);
  HW_WRITE_REG_BIT(0xacbd014,0x11,0xb,uVar1);
  HW_WRITE_REG_BIT(0xacb8900,0xc,4,uVar2);
  HW_WRITE_REG_BIT(0xacbd080,0x13,10,uVar3);
  HW_WRITE_REG_BIT(0xacbd084,0x13,10,uVar3);
  HW_WRITE_REG_BIT(0xacb8900,0x16,0xd,uVar3);
  HW_WRITE_REG_BIT(0xacc016c,9,8,2);
  HW_WRITE_REG_BIT(0xacc015c,5,2,uVar4);
  HW_WRITE_REG_BIT(0xacbd160,0x19,0x14);
  HW_WRITE_REG_BIT(0xacbd164,0x19,0x14);
  if (param_2 == 0) {
    printk(&DAT_002c3510,atbm_log);
    HW_WRITE_REG_BIT(0xacb0010,9,0,0x3fe);
    HW_WRITE_REG_BIT(0xacb0014,9,0,0x3f9);
    HW_WRITE_REG_BIT(0xacb0018,9,0,0x3f5);
    HW_WRITE_REG_BIT(0xacb001c,9,0,0x3fc);
    HW_WRITE_REG_BIT(0xacb0020,9,0,0x18);
    HW_WRITE_REG_BIT(0xacb0024,9,0,0x4e);
    HW_WRITE_REG_BIT(0xacb0028,9,0,0x92);
    HW_WRITE_REG_BIT(0xacb002c,9,0,0xcb);
    HW_WRITE_REG_BIT(0xacb0030,9,0,0xe2);
    return;
  }
  printk(&DAT_002c3520,atbm_log);
  if (param_4 == 0) {
    HW_WRITE_REG_BIT(0xaca0104,0x13,10,0x50);
    HW_WRITE_REG_BIT(0xaca0110,9,0,0x50);
    HW_WRITE_REG_BIT(0xacb89a8,9,0,0x3f2);
    HW_WRITE_REG_BIT(0xacb89a8,0x13,10,0x2c);
    HW_WRITE_REG_BIT(0xacb89a8,0x1d,0x14,0x74);
    HW_WRITE_REG_BIT(0xacb89ac,9,0,0xba);
    HW_WRITE_REG_BIT(0xacb89ac,0x13,10,0xed);
    HW_WRITE_REG_BIT(0xacb89ac,0x1d,0x14,0x100);
  }
  if (param_3 == 10) {
    HW_WRITE_REG_BIT(0xacb0010,9,0,3);
    HW_WRITE_REG_BIT(0xacb0014,9,0,5);
    HW_WRITE_REG_BIT(0xacb0018,9,0,0x3fd);
    HW_WRITE_REG_BIT(0xacb001c,9,0,0x3e9);
    HW_WRITE_REG_BIT(0xacb0020,9,0,0x3dc);
    HW_WRITE_REG_BIT(0xacb0024,9,0,0x3f6);
    HW_WRITE_REG_BIT(0xacb0028,9,0,0x3e);
    HW_WRITE_REG_BIT(0xacb002c,9,0,0x93);
    HW_WRITE_REG_BIT(0xacb0030,9,0,0xb8);
  }
  return;
}

