// 功能：功能未能确认；可见对 nl_dump_line、nl_dump 的调用。
// rea decompile_all
// name: FUN_00137b34
// address: 0x137b34
// body: available
// range: 0x137b34-0x1381f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00137b34(long param_1,undefined8 param_2)

{
  uint uVar1;
  char *pcVar2;
  long lVar3;
  undefined4 *puVar4;
  char acStack_30 [48];
  
  puVar4 = *(undefined4 **)(param_1 + 0x440);
  nl_dump_line(param_2,"    vxlan-id %u\n",*puVar4);
  if (((uint)puVar4[0x14] >> 1 & 1) == 0) {
    if (((uint)puVar4[0x14] >> 0xe & 1) != 0) {
      nl_dump(param_2,"      group ");
      pcVar2 = inet_ntop(10,puVar4 + 2,acStack_30,0x2e);
      if (pcVar2 != (char *)0x0) goto LAB_00137b94;
      nl_dump_line(param_2,"%#x\n",*(undefined8 *)(puVar4 + 2),*(undefined8 *)(puVar4 + 4));
    }
  }
  else {
    nl_dump(param_2,"      group ");
    pcVar2 = inet_ntop(2,puVar4 + 1,acStack_30,0x2e);
    if (pcVar2 == (char *)0x0) {
      nl_dump_line(param_2,"%#x\n",
                   ((puVar4[1] & 0xff00ff00) >> 8 | (puVar4[1] & 0xff00ff) << 8) & 0xffff);
    }
    else {
LAB_00137b94:
      nl_dump_line(param_2,&DAT_0014c91a,acStack_30);
    }
  }
  if (((uint)puVar4[0x14] >> 2 & 1) != 0) {
    nl_dump(param_2,"      link ");
    lVar3 = FUN_00126f28(*(undefined8 *)(param_1 + 0x10),puVar4[6]);
    if ((lVar3 == 0) || (lVar3 = rtnl_link_get_name(), lVar3 == 0)) {
      nl_dump_line(param_2,"%u\n",puVar4[6]);
    }
    else {
      nl_dump_line(param_2,&DAT_0014c91a,lVar3);
    }
  }
  if (((uint)puVar4[0x14] >> 3 & 1) == 0) {
    if (((uint)puVar4[0x14] >> 0xf & 1) == 0) goto LAB_00137c30;
    nl_dump(param_2,"      local ");
    pcVar2 = inet_ntop(10,puVar4 + 8,acStack_30,0x2e);
    if (pcVar2 == (char *)0x0) {
      nl_dump_line(param_2,"%#x\n",*(undefined8 *)(puVar4 + 8),*(undefined8 *)(puVar4 + 10));
      goto LAB_00137c30;
    }
  }
  else {
    nl_dump(param_2,"      local ");
    pcVar2 = inet_ntop(2,puVar4 + 7,acStack_30,0x2e);
    if (pcVar2 == (char *)0x0) {
      nl_dump_line(param_2,"%#x\n",
                   ((puVar4[7] & 0xff00ff00) >> 8 | (puVar4[7] & 0xff00ff) << 8) & 0xffff);
      goto LAB_00137c30;
    }
  }
  nl_dump_line(param_2,&DAT_0014c91a,acStack_30);
LAB_00137c30:
  if (((uint)puVar4[0x14] >> 4 & 1) != 0) {
    nl_dump(param_2,"      ttl ");
    if (*(char *)(puVar4 + 0xc) == '\0') {
      nl_dump_line(param_2,"inherit\n");
    }
    else {
      nl_dump_line(param_2,"%u\n");
    }
  }
  if (((uint)puVar4[0x14] >> 5 & 1) != 0) {
    nl_dump(param_2,"      tos ");
    if (*(char *)((long)puVar4 + 0x31) == '\x01') {
      pcVar2 = "inherit\n";
    }
    else {
      pcVar2 = "%#x\n";
    }
    nl_dump_line(param_2,pcVar2);
  }
  if (((uint)puVar4[0x14] >> 6 & 1) != 0) {
    nl_dump(param_2,"      learning ");
    if (*(char *)((long)puVar4 + 0x32) == '\0') {
      nl_dump_line(param_2,"disabled\n");
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
    }
  }
  if (((uint)puVar4[0x14] >> 7 & 1) != 0) {
    nl_dump(param_2,"      ageing ");
    if (puVar4[0xd] == 0) {
      nl_dump_line(param_2,"disabled\n");
    }
    else {
      nl_dump_line(param_2,"%u seconds\n");
    }
  }
  if (((uint)puVar4[0x14] >> 8 & 1) != 0) {
    nl_dump(param_2,"      limit ");
    if (puVar4[0xe] == 0) {
      nl_dump_line(param_2,"unlimited\n");
    }
    else {
      nl_dump_line(param_2,"%u\n");
    }
  }
  if (((uint)puVar4[0x14] >> 9 & 1) != 0) {
    nl_dump_line(param_2,"      port range %u - %u\n",
                 *(ushort *)(puVar4 + 0xf) >> 8 | *(ushort *)(puVar4 + 0xf) << 8,
                 *(ushort *)((long)puVar4 + 0x3e) >> 8 | *(ushort *)((long)puVar4 + 0x3e) << 8);
  }
  if (((uint)puVar4[0x14] >> 10 & 1) != 0) {
    nl_dump(param_2,"      proxy ");
    if (*(char *)(puVar4 + 0x10) == '\0') {
      nl_dump_line(param_2,"disabled\n");
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
    }
  }
  if (((uint)puVar4[0x14] >> 0xb & 1) != 0) {
    nl_dump(param_2,"      rsc ");
    if (*(char *)((long)puVar4 + 0x41) == '\0') {
      nl_dump_line(param_2,"disabled\n");
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
    }
  }
  if (((uint)puVar4[0x14] >> 0xc & 1) != 0) {
    nl_dump(param_2,"      l2miss ");
    if (*(char *)((long)puVar4 + 0x42) == '\0') {
      nl_dump_line(param_2,"disabled\n");
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
    }
  }
  if (((uint)puVar4[0x14] >> 0xd & 1) != 0) {
    nl_dump(param_2,"      l3miss ");
    if (*(char *)((long)puVar4 + 0x43) == '\0') {
      nl_dump_line(param_2,"disabled\n");
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
    }
  }
  if (((uint)puVar4[0x14] >> 0x10 & 1) != 0) {
    nl_dump(param_2,"      port ");
    nl_dump_line(param_2,"%u\n",*(ushort *)(puVar4 + 0x11) >> 8 | *(ushort *)(puVar4 + 0x11) << 8);
  }
  if (((uint)puVar4[0x14] >> 0x11 & 1) != 0) {
    nl_dump(param_2,"      UDP checksums ");
    if (*(char *)((long)puVar4 + 0x46) == '\0') {
      nl_dump_line(param_2,"disabled\n");
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
    }
  }
  if (((uint)puVar4[0x14] >> 0x12 & 1) != 0) {
    nl_dump(param_2,"      udp-zero-csum6-tx ");
    if (*(char *)((long)puVar4 + 0x47) == '\0') {
      nl_dump_line(param_2,"disabled\n");
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
    }
  }
  if (((uint)puVar4[0x14] >> 0x13 & 1) != 0) {
    nl_dump(param_2,"      udp-zero-csum6-rx ");
    if (*(char *)(puVar4 + 0x12) == '\0') {
      nl_dump_line(param_2,"disabled\n");
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
    }
  }
  if (((uint)puVar4[0x14] >> 0x14 & 1) != 0) {
    nl_dump(param_2,"      remcsum-tx ");
    if (*(char *)((long)puVar4 + 0x49) == '\0') {
      nl_dump_line(param_2,"disabled\n");
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
    }
  }
  if (((uint)puVar4[0x14] >> 0x15 & 1) != 0) {
    nl_dump(param_2,"      remcsum-rx ");
    if (*(char *)((long)puVar4 + 0x4a) == '\0') {
      nl_dump_line(param_2,"disabled\n");
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
    }
  }
  if ((*(byte *)((long)puVar4 + 0x33) & 1) != 0) {
    nl_dump(param_2,"      gbp\n");
  }
  if ((*(byte *)((long)puVar4 + 0x33) >> 2 & 1) != 0) {
    nl_dump(param_2,"      rncsum-nopartial\n");
  }
  if (((uint)puVar4[0x14] >> 0x16 & 1) != 0) {
    nl_dump(param_2,"      remcsum-rx ");
    if (*(char *)((long)puVar4 + 0x4b) == '\0') {
      nl_dump_line(param_2,"disabled\n");
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
    }
  }
  if (((uint)puVar4[0x14] >> 0x17 & 1) != 0) {
    nl_dump(param_2,"      label ");
    uVar1 = (puVar4[0x13] & 0xff00ff00) >> 8 | (puVar4[0x13] & 0xff00ff) << 8;
    nl_dump_line(param_2,"%u\n",uVar1 >> 0x10 | uVar1 << 0x10);
  }
  if ((*(byte *)((long)puVar4 + 0x33) >> 1 & 1) != 0) {
    nl_dump(param_2,"      gpe\n");
  }
  return;
}

