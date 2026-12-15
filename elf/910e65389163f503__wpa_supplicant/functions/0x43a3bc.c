// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0043a3bc
// address: 0x43a3bc
// body: available
// range: 0x43a3bc-0x43a573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0043a3bc(long param_1,undefined1 *param_2,undefined4 param_3,int param_4,byte *param_5,
            undefined4 param_6,undefined4 param_7,void *param_8,size_t param_9,undefined4 param_10,
            ushort param_11)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  uVar3 = (uint)param_5[5];
  uVar9 = (uint)param_11;
  uVar4 = (uint)param_5[4];
  uVar5 = (uint)param_5[3];
  uVar6 = (uint)param_5[2];
  uVar7 = (uint)param_5[1];
  uVar8 = (uint)*param_5;
  iVar1 = param_4;
  uVar10 = param_3;
  uVar11 = param_7;
  FUN_004384a0(param_1,
               "Request to authorize group negotiation - peer=%02x:%02x:%02x:%02x:%02x:%02x  GO Intent=%d  Intended Interface Address=%02x:%02x:%02x:%02x:%02x:%02x wps_method=%d  persistent_group=%d oob_pw_id=%u"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_4,uVar8,uVar7,
               uVar6,uVar5,uVar4,uVar3,param_3,param_7,uVar9);
  lVar2 = FUN_004374e0(param_1,param_2);
  if (lVar2 == 0) {
    FUN_004384a0(param_1,"Cannot authorize unknown P2P Device %02x:%02x:%02x:%02x:%02x:%02x",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],iVar1,uVar8,uVar7,
                 uVar6,uVar5,uVar4,uVar3,uVar10,uVar11,uVar9);
  }
  else {
    iVar1 = FUN_00439c28(param_1,lVar2,param_6,param_10,param_4 == 0xf);
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0xa8) = 0;
      if (param_8 != (void *)0x0) {
        FUN_00416304(2,"P2P: Forced SSID",param_8,param_9);
        memcpy((void *)(param_1 + 0x7a),param_8,param_9);
        *(size_t *)(param_1 + 0xa0) = param_9;
        *(undefined4 *)(param_1 + 0xa8) = 1;
      }
      *(undefined4 *)(lVar2 + 0x214) = 0;
      *(undefined4 *)(lVar2 + 0x218) = 0;
      *(uint *)(lVar2 + 0x444) = *(uint *)(lVar2 + 0x444) & 0xffffff7b;
      FUN_00437308(lVar2 + 0x444,param_7);
      *(char *)(param_1 + 0x78) = (char)param_4;
      *(undefined4 *)(param_1 + 0x72) = *(undefined4 *)param_5;
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_5 + 2);
      *(undefined4 *)(lVar2 + 0x28) = param_3;
      *(ushort *)(lVar2 + 0x2c) = param_11;
      *(undefined4 *)(lVar2 + 0x448) = 0;
      return 0;
    }
  }
  return 0xffffffff;
}

