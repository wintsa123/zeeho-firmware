// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0042206c
// address: 0x42206c
// body: available
// range: 0x42206c-0x42229f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042206c(long param_1,int *param_2,char param_3,ushort *param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  undefined2 local_28;
  int local_26;
  undefined4 uStack_22;
  undefined2 local_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  ulong local_e;
  undefined4 local_6;
  undefined2 local_2;
  
  if (param_3 == '\0') {
    FUN_00427ff0(2,"IEEE 802.11: Received SA Query Request from %02x:%02x:%02x:%02x:%02x:%02x",
                 (char)*param_2,*(undefined1 *)((long)param_2 + 1),
                 *(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3),
                 (char)param_2[1],*(undefined1 *)((long)param_2 + 5));
    FUN_00428090(2,"IEEE 802.11: SA Query Transaction ID",param_4);
    lVar4 = FUN_00418690(param_1,param_2);
    if ((lVar4 == 0) || ((*(uint *)(lVar4 + 0x34) >> 1 & 1) == 0)) {
      FUN_00427ff0(2,
                   "IEEE 802.11: Ignore SA Query Request from unassociated STA %02x:%02x:%02x:%02x:%02x:%02x"
                   ,(char)*param_2,*(undefined1 *)((long)param_2 + 1),
                   *(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3),
                   (char)param_2[1],*(undefined1 *)((long)param_2 + 5));
      return;
    }
    FUN_00427ff0(2,"IEEE 802.11: Sending SA Query Response to %02x:%02x:%02x:%02x:%02x:%02x",
                 (char)*param_2,*(undefined1 *)((long)param_2 + 1),
                 *(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3),
                 (char)param_2[1],*(undefined1 *)((long)param_2 + 5));
    local_6 = 0;
    local_2 = 0;
    uStack_12 = 0;
    local_28 = 0xd0;
    _local_26 = CONCAT44(*(undefined4 *)((long)param_2 + 2),*param_2 << 0x10);
    local_1e = (undefined2)*(undefined4 *)(param_1 + 0x1d);
    uStack_1c = (undefined2)*(undefined4 *)(param_1 + 0x1f);
    uStack_1a = (undefined2)((uint)*(undefined4 *)(param_1 + 0x1f) >> 0x10);
    uStack_10 = 0x108;
    local_e = (ulong)*param_4;
    local_18 = local_1e;
    uStack_16 = uStack_1c;
    uStack_14 = uStack_1a;
    iVar2 = FUN_00414540(param_1,&local_28,0x1c,0);
    if (-1 < iVar2) {
      return;
    }
    pcVar6 = "ieee80211_mgmt_sa_query_request: send failed";
    uVar5 = 3;
  }
  else {
    if (param_3 != '\x01') {
      FUN_00427ff0(2,"IEEE 802.11: Unexpected SA Query Action %d");
      return;
    }
    FUN_00427ff0(2,"IEEE 802.11: Received SA Query Response from %02x:%02x:%02x:%02x:%02x:%02x",
                 (char)*param_2,*(undefined1 *)((long)param_2 + 1),
                 *(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3),
                 (char)param_2[1],*(undefined1 *)((long)param_2 + 5));
    FUN_00428090(2,"IEEE 802.11: SA Query Transaction ID",param_4);
    lVar4 = FUN_00418690(param_1,param_2);
    if ((lVar4 == 0) || (lVar8 = *(long *)(lVar4 + 0x120), lVar8 == 0)) {
      pcVar6 = "IEEE 802.11: No matching STA with pending SA Query request found";
    }
    else {
      iVar2 = *(int *)(lVar4 + 0x114);
      lVar7 = 0;
      while ((int)lVar7 < iVar2) {
        lVar1 = lVar7 * 2;
        lVar7 = lVar7 + 1;
        iVar3 = memcmp((void *)(lVar8 + lVar1),param_4,2);
        if (iVar3 == 0) {
          FUN_00428a48(param_1,lVar4 + 0x10,1,1,"Reply to pending SA Query received");
          FUN_00418efc(param_1,lVar4);
          return;
        }
      }
      pcVar6 = "IEEE 802.11: No matching SA Query transaction identifier found";
    }
    uVar5 = 2;
  }
  FUN_00427ff0(uVar5,pcVar6);
  return;
}

