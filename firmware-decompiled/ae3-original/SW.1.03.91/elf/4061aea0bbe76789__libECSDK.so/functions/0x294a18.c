// 功能：功能未能确认；可见对 MD5_Init、MD5_Update 的调用。
// rea decompile_all
// name: DNSDigest_SignMessage
// address: 0x294a18
// body: available
// range: 0x294a18-0x294d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DNSDigest_SignMessage(undefined1 *param_1,long *param_2,long param_3,undefined4 param_4)

{
  void *data;
  long lVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined2 local_480;
  undefined2 local_47a;
  undefined2 local_478;
  undefined1 local_476;
  undefined1 local_475;
  undefined1 local_474;
  undefined1 local_473;
  uchar auStack_470 [16];
  MD5_CTX MStack_460;
  undefined1 auStack_400 [8];
  undefined1 auStack_3f8 [4];
  undefined2 local_3f4;
  undefined4 local_3f0;
  short local_3ec;
  long local_3d0;
  undefined1 local_210 [528];
  
  uVar2 = (undefined1)((uint)param_4 >> 8);
  data = (void *)(param_3 + 0x1568);
  lVar7 = *param_2;
  local_47a = CONCAT11(param_1[10],param_1[0xb]);
  MD5_Init(&MStack_460);
  MD5_Update(&MStack_460,(void *)(param_3 + 0x178a),0x40);
  MD5_Update(&MStack_460,param_1,*param_2 - (long)param_1);
  mDNS_SetupResourceRecord(auStack_400,0,0,0xfa,0,0x20,0,0,0);
  uVar3 = DomainNameLengthLimit(data,param_3 + 0x1668);
  if (uVar3 < 0x101) {
    mDNSPlatformMemCopy(local_210,data);
  }
  else {
    local_210[0] = 0;
  }
  uVar5 = DomainNameLengthLimit(data,param_3 + 0x1668);
  MD5_Update(&MStack_460,data,uVar5 & 0xffff);
  local_3f4 = 0xff;
  local_480 = 0xff00;
  MD5_Update(&MStack_460,&local_480,2);
  local_3f0 = 0;
  MD5_Update(&MStack_460,&local_3f0,4);
  uVar3 = DomainNameLengthLimit(&DAT_0040ab00,"essage - mDNSPlatformUTC returned bad time -1");
  if (uVar3 < 0x101) {
    mDNSPlatformMemCopy(local_3d0 + 4,&DAT_0040ab00);
  }
  else {
    *(undefined1 *)(local_3d0 + 4) = 0;
  }
  uVar5 = DomainNameLengthLimit(&DAT_0040ab00,"essage - mDNSPlatformUTC returned bad time -1");
  lVar1 = local_3d0 + 4 + (uVar5 & 0xffff);
  iVar4 = MD5_Update(&MStack_460,&DAT_0040ab00,uVar5 & 0xffff);
  uVar5 = mDNSPlatformUTC(iVar4);
  uVar6 = uVar5 & 0xffffffff;
  if ((int)uVar5 == -1) {
    LogMsgWithLevel(0,"ERROR: DNSDigest_SignMessage - mDNSPlatformUTC returned bad time -1");
    *param_2 = 0;
  }
  local_475 = (undefined1)(uVar6 >> 0x10);
  local_478 = 0;
  local_476 = (undefined1)(uVar6 >> 0x18);
  local_474 = (undefined1)(uVar6 >> 8);
  local_473 = (undefined1)uVar6;
  mDNSPlatformMemCopy(lVar1,&local_478,6);
  MD5_Update(&MStack_460,&local_478,6);
  *(undefined2 *)(lVar1 + 6) = 0x2c01;
  MD5_Update(&MStack_460,(undefined2 *)(lVar1 + 6),2);
  local_480 = CONCAT11((char)param_4,uVar2);
  MD5_Update(&MStack_460,&local_480,2);
  local_480 = 0;
  MD5_Update(&MStack_460,&local_480,2);
  MD5_Final(auStack_470,&MStack_460);
  MD5_Init(&MStack_460);
  MD5_Update(&MStack_460,(void *)(param_3 + 0x17ca),0x40);
  MD5_Update(&MStack_460,auStack_470,0x10);
  MD5_Final(auStack_470,&MStack_460);
  *(undefined2 *)(lVar1 + 8) = 0x1000;
  mDNSPlatformMemCopy(lVar1 + 10,auStack_470,0x10);
  *(undefined1 *)(lVar1 + 0x1a) = *param_1;
  *(undefined1 *)(lVar1 + 0x1b) = param_1[1];
  *(undefined1 *)(lVar1 + 0x1c) = uVar2;
  *(char *)(lVar1 + 0x1d) = (char)param_4;
  *(undefined2 *)(lVar1 + 0x1e) = 0;
  local_3ec = ((short)lVar1 - (short)local_3d0) + 0x1c;
  lVar7 = PutResourceRecordTTLWithLimit(param_1,lVar7,&local_47a,auStack_3f8,0,param_1 + 0x22f8);
  *param_2 = lVar7;
  if (lVar7 == 0) {
    LogMsgWithLevel(0,"ERROR: DNSDigest_SignMessage - could not put TSIG");
    *param_2 = 0;
    return;
  }
  param_1[0xb] = (char)local_47a;
  param_1[10] = (char)((ushort)local_47a >> 8);
  return;
}

