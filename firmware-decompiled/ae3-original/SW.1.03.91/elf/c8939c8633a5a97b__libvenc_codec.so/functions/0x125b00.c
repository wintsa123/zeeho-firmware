// 功能：初始化 3d_filter_ver2。
// rea decompile_all
// name: init_3d_filter_ver2
// address: 0x125b00
// body: available
// range: 0x125b00-0x125ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_3d_filter_ver2(long param_1,long param_2)

{
  uint uVar1;
  undefined8 uVar2;
  byte local_1;
  
  if (*(int *)(param_1 + 0x3e0) == 0) {
    *(byte *)(param_1 + 0xfda) = *(byte *)(param_1 + 0xfda) & 0xbf;
  }
  else {
    *(byte *)(param_1 + 0xfda) = *(byte *)(param_1 + 0xfda) | 0x40;
    *(int *)(param_2 + 0xa8) =
         (int)*(undefined8 *)(param_1 + ((ulong)*(uint *)(param_1 + 0x1278) + 0x2ba) * 8);
  }
  *(int *)(param_2 + 0xac) =
       (int)*(undefined8 *)(param_1 + ((ulong)*(uint *)(param_1 + 0x127c) + 0x2ba) * 8);
  local_1 = (char)*(undefined4 *)(param_1 + 0x1698) * -0x10 |
            0x10U - (char)*(undefined4 *)(param_1 + 0x1698);
  if (local_1 < 0xcc) {
    local_1 = 0xcc;
  }
  uVar2 = *(undefined8 *)(param_1 + 0x1660);
  uVar1 = *(int *)(param_1 + 0xf3c) * (*(int *)(param_1 + 0xf38) + 7U & 0xfffffff8) * 0xc;
  memset(*(void **)(param_1 + ((ulong)*(uint *)(param_1 + 0x1278) + 0x2b8) * 8),(uint)local_1,
         (ulong)uVar1);
  __EncAdapterMemFlushCache
            (uVar2,*(undefined8 *)(param_1 + ((ulong)*(uint *)(param_1 + 0x1278) + 0x2b8) * 8),uVar1
            );
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: filter3d_coef:%x, _3dFilterLevel:%d\n",_BitStreamReset,"cedarc",
           "init_3d_filter_ver2",0x3db,(uint)local_1,*(int *)(param_1 + 0x1698));
  }
  if ((*(byte *)(param_1 + 0xfda) & 0x40) != 0) {
    if ((*(int *)(param_1 + 0x60c) < 0) || (0x13 < *(int *)(param_1 + 0x60c))) {
      if ((*(int *)(param_1 + 0x60c) < 0x14) || (0x1e < *(int *)(param_1 + 0x60c))) {
        if ((*(int *)(param_1 + 0x60c) < 0x1f) || (0x33 < *(int *)(param_1 + 0x60c))) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mthe sliceqp is %d, it is wrong\n\x1b[0m\n",
                   CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","init_3d_filter_ver2",
                   0x3e9,(ulong)*(uint *)(param_1 + 0x60c));
          }
        }
        else {
          *(ushort *)(param_1 + 0x1016) =
               *(ushort *)(param_1 + 0x1016) & 0x7f |
               ((ushort)*(undefined4 *)(param_1 + 0x1698) & 0x1ff) * 0x180;
        }
      }
      else {
        *(ushort *)(param_1 + 0x1016) =
             *(ushort *)(param_1 + 0x1016) & 0x7f | (short)*(undefined4 *)(param_1 + 0x1698) << 8;
      }
    }
    else {
      *(ushort *)(param_1 + 0x1016) =
           *(ushort *)(param_1 + 0x1016) & 0x7f | (short)*(undefined4 *)(param_1 + 0x1698) << 7;
    }
    *(undefined4 *)(param_2 + 0x94) = *(undefined4 *)(param_1 + 0x1014);
  }
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0xfd8);
  return;
}

