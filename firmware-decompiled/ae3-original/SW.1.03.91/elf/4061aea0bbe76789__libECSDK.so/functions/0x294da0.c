// 功能：功能未能确认；可见对 SameDomainName、LogMsgWithLevel 的调用。
// rea decompile_all
// name: DNSDigest_VerifyMessage
// address: 0x294da0
// body: available
// range: 0x294da0-0x2950e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
DNSDigest_VerifyMessage
          (void *param_1,long param_2,long param_3,long param_4,undefined2 *param_5,
          undefined2 *param_6)

{
  undefined2 *puVar1;
  void *data;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  void *data_00;
  undefined2 local_90 [4];
  undefined1 local_88;
  undefined1 local_87;
  byte local_86;
  byte local_85;
  undefined1 local_84;
  undefined1 local_83;
  uchar auStack_80 [16];
  undefined1 auStack_70 [16];
  MD5_CTX MStack_60;
  
  lVar8 = *(long *)(param_3 + 0x30);
  data = (void *)(lVar8 + 4);
  uVar6 = SameDomainName(data,&DAT_0040ab00);
  if ((int)uVar6 == 0) {
    LogMsgWithLevel(uVar6,"ERROR: DNSDigest_VerifyMessage - TSIG algorithm not supported: %##s",data
                   );
    *param_5 = 9;
    *param_6 = 0x11;
    return 0;
  }
  lVar8 = lVar8 + 0x104;
  uVar7 = DomainNameLengthLimit(data,lVar8);
  uVar7 = uVar7 & 0xffff;
  iVar5 = mDNSPlatformUTC();
  if (iVar5 == -1) {
    LogMsgWithLevel(0,"ERROR: DNSDigest_VerifyMessage - mDNSPlatformUTC returned bad time -1");
  }
  else {
    local_88 = *(undefined1 *)((long)data + uVar7);
    local_87 = *(undefined1 *)((long)data + uVar7 + 1);
    local_86 = *(byte *)((long)data + uVar7 + 2);
    local_85 = *(byte *)((long)data + uVar7 + 3);
    local_84 = *(undefined1 *)((long)data + uVar7 + 4);
    local_83 = *(undefined1 *)((long)data + uVar7 + 5);
    puVar1 = (undefined2 *)((long)data + uVar7 + 6);
    uVar4 = *puVar1;
    uVar3 = (uint)local_85 << 0x10 | (uint)local_86 << 0x18 | (uint)CONCAT11(local_84,local_83);
    iVar2 = uVar3 - iVar5;
    if ((int)uVar3 < iVar5) {
      iVar2 = iVar5 - uVar3;
    }
    uVar3 = (uint)CONCAT11(*(undefined1 *)puVar1,*(undefined1 *)((long)data + uVar7 + 7));
    if (iVar2 <= (int)uVar3) {
      mDNSPlatformMemCopy(auStack_70,(long)data + uVar7 + 10,0x10);
      MD5_Init(&MStack_60);
      MD5_Update(&MStack_60,(void *)(param_4 + 0x178a),0x40);
      MD5_Update(&MStack_60,param_1,param_2 - (long)param_1);
      data_00 = *(void **)(param_3 + 0x28);
      uVar7 = DomainNameLengthLimit(data_00,(long)data_00 + 0x100);
      MD5_Update(&MStack_60,data_00,uVar7 & 0xffff);
      local_90[0] = CONCAT11((char)*(undefined2 *)(param_3 + 0xc),
                             (char)((ushort)*(undefined2 *)(param_3 + 0xc) >> 8));
      MD5_Update(&MStack_60,local_90,2);
      MD5_Update(&MStack_60,(void *)(param_3 + 0x10),4);
      uVar7 = DomainNameLengthLimit(data,lVar8);
      MD5_Update(&MStack_60,data,uVar7 & 0xffff);
      MD5_Update(&MStack_60,&local_88,6);
      local_90[0] = uVar4;
      MD5_Update(&MStack_60,local_90,2);
      local_90[0] = 0;
      MD5_Update(&MStack_60,local_90,2);
      MD5_Update(&MStack_60,local_90,2);
      MD5_Final(auStack_80,&MStack_60);
      MD5_Init(&MStack_60);
      MD5_Update(&MStack_60,(void *)(param_4 + 0x17ca),0x40);
      MD5_Update(&MStack_60,auStack_80,0x10);
      MD5_Final(auStack_80,&MStack_60);
      uVar6 = mDNSPlatformMemSame(auStack_80,auStack_70,0x10);
      if ((int)uVar6 == 0) {
        LogMsgWithLevel(uVar6,"ERROR: DNSDigest_VerifyMessage - bad signature");
        *param_5 = 9;
        *param_6 = 0x10;
        return 0;
      }
      return 1;
    }
    LogMsgWithLevel(0,"ERROR: DNSDigest_VerifyMessage - time skew > %d",uVar3);
  }
  *param_5 = 9;
  *param_6 = 0x12;
  return 0;
}

