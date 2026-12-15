// 功能：功能未能确认；可见对 nl_addr2str、nl_af2str 的调用。
// rea decompile_all
// name: FUN_001095a0
// address: 0x1095a0
// body: available
// range: 0x1095a0-0x109b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ffb23a55eb96d1ed3f6a956e985d4bf379ad4307112e9f6ec38f6dae11aaa55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001095a0(long param_1,undefined8 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  tm *ptVar7;
  undefined2 *puVar8;
  long lVar9;
  long local_180;
  long local_178;
  undefined1 auStack_170 [56];
  undefined1 auStack_138 [56];
  char acStack_100 [128];
  char acStack_80 [128];
  
  uVar4 = nl_addr2str(*(undefined8 *)(param_1 + 0x50),auStack_138,0x33);
  uVar5 = nl_addr2str(*(undefined8 *)(param_1 + 0x40),auStack_170,0x33);
  uVar6 = nl_af2str(*(undefined2 *)(param_1 + 0x94),acStack_100,0x80);
  nl_dump_line(param_2,"src %s dst %s family: %s\n",uVar4,uVar5,uVar6);
  uVar4 = nl_ip_proto2str(*(undefined1 *)(param_1 + 0x4c),acStack_100,0x80);
  nl_dump_line(param_2,"\tproto %s spi 0x%x reqid %u\n",uVar4,*(undefined4 *)(param_1 + 0x48),
               *(undefined4 *)(param_1 + 0x90));
  xfrmnl_sa_flags2str(*(undefined1 *)(param_1 + 0x98),acStack_100,0x80);
  xfrmnl_sa_mode2str(*(undefined1 *)(param_1 + 0x96),acStack_80,0x80);
  nl_dump_line(param_2,"\tmode: %s flags: %s (0x%x) seq: %u replay window: %u\n",acStack_80,
               acStack_100,*(undefined1 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x8c),
               *(undefined1 *)(param_1 + 0x97));
  nl_dump_line(param_2,"\tlifetime configuration: \n");
  if (*(long *)(*(long *)(param_1 + 0x58) + 8) == -1) {
    strcpy(acStack_100,"INF");
  }
  else {
    sprintf(acStack_100,"%lu");
  }
  if (*(long *)(*(long *)(param_1 + 0x58) + 0x18) == -1) {
    strcpy(acStack_80,"INF");
  }
  else {
    sprintf(acStack_80,"%lu");
  }
  nl_dump_line(param_2,"\t\tsoft limit: %s (bytes), %s (packets)\n",acStack_100,acStack_80);
  if (*(long *)(*(long *)(param_1 + 0x58) + 0x10) == -1) {
    strcpy(acStack_100,"INF");
  }
  else {
    sprintf(acStack_100,"%lu");
  }
  if (*(long *)(*(long *)(param_1 + 0x58) + 0x20) == -1) {
    strcpy(acStack_80,"INF");
  }
  else {
    sprintf(acStack_80,"%lu");
  }
  nl_dump_line(param_2,"\t\thard limit: %s (bytes), %s (packets)\n",acStack_100,acStack_80);
  nl_dump_line(param_2,"\t\tsoft add_time: %llu (seconds), soft use_time: %llu (seconds) \n",
               *(undefined8 *)(*(long *)(param_1 + 0x58) + 0x28),
               *(undefined8 *)(*(long *)(param_1 + 0x58) + 0x38));
  nl_dump_line(param_2,"\t\thard add_time: %llu (seconds), hard use_time: %llu (seconds) \n",
               *(undefined8 *)(*(long *)(param_1 + 0x58) + 0x30),
               *(undefined8 *)(*(long *)(param_1 + 0x58) + 0x40));
  nl_dump_line(param_2,"\tlifetime current: \n");
  nl_dump_line(param_2,"\t\t%llu bytes, %llu packets\n",*(undefined8 *)(param_1 + 0x60),
               *(undefined8 *)(param_1 + 0x68));
  if (*(long *)(param_1 + 0x70) == 0) {
    strcpy(acStack_100,"-");
  }
  else {
    local_180 = *(long *)(param_1 + 0x70);
    ptVar7 = gmtime(&local_180);
    strftime(acStack_100,0x80,"%Y-%m-%d %H-%M-%S",ptVar7);
  }
  if (*(long *)(param_1 + 0x78) == 0) {
    strcpy(acStack_80,"-");
  }
  else {
    local_178 = *(long *)(param_1 + 0x78);
    ptVar7 = gmtime(&local_178);
    strftime(acStack_80,0x80,"%Y-%m-%d %H-%M-%S",ptVar7);
  }
  nl_dump_line(param_2,"\t\tadd_time: %s, use_time: %s\n",acStack_100,acStack_80);
  if (*(long *)(param_1 + 0xa0) != 0) {
    nl_dump_line(param_2,"\tAEAD Algo: \n");
    lVar9 = *(long *)(param_1 + 0xa0);
    nl_dump_line(param_2,"\t\tName: %s Key len(bits): %u ICV Len(bits): %u\n",lVar9,
                 *(undefined4 *)(lVar9 + 0x40),*(undefined4 *)(lVar9 + 0x44));
  }
  if (*(long *)(param_1 + 0xa8) != 0) {
    nl_dump_line(param_2,"\tAuth Algo: \n");
    lVar9 = *(long *)(param_1 + 0xa8);
    nl_dump_line(param_2,"\t\tName: %s Key len(bits): %u Trunc len(bits): %u\n",lVar9,
                 *(undefined4 *)(lVar9 + 0x40),*(undefined4 *)(lVar9 + 0x44));
  }
  if (*(long *)(param_1 + 0xb0) != 0) {
    nl_dump_line(param_2,"\tEncryption Algo: \n");
    nl_dump_line(param_2,"\t\tName: %s Key len(bits): %u\n",*(long *)(param_1 + 0xb0),
                 *(undefined4 *)(*(long *)(param_1 + 0xb0) + 0x40));
  }
  if (*(long *)(param_1 + 0xb8) != 0) {
    nl_dump_line(param_2,"\tCompression Algo: \n");
    nl_dump_line(param_2,"\t\tName: %s Key len(bits): %u\n",*(long *)(param_1 + 0xb8),
                 *(undefined4 *)(*(long *)(param_1 + 0xb8) + 0x40));
  }
  if (*(long *)(param_1 + 0xc0) != 0) {
    nl_dump_line(param_2,"\tEncapsulation template: \n");
    puVar8 = *(undefined2 **)(param_1 + 0xc0);
    uVar1 = *puVar8;
    uVar2 = puVar8[1];
    uVar3 = puVar8[2];
    uVar4 = nl_addr2str(*(undefined8 *)(puVar8 + 4),auStack_170,0x33);
    nl_dump_line(param_2,"\t\tType: %d Src port: %d Dst port: %d Encap addr: %s\n",uVar1,uVar2,uVar3
                 ,uVar4);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0x13 & 1) != 0) {
    nl_dump_line(param_2,"\tTFC Pad: %u\n",*(undefined4 *)(param_1 + 200));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0x14 & 1) != 0) {
    uVar4 = nl_addr2str(*(undefined8 *)(param_1 + 0xd0),auStack_170,0x33);
    nl_dump_line(param_2,"\tCO Address: %s\n",uVar4);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0x15 & 1) != 0) {
    nl_dump_line(param_2,"\tMark mask: 0x%x Mark value: 0x%x\n",*(undefined4 *)(param_1 + 0xdc),
                 *(undefined4 *)(param_1 + 0xd8));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0x16 & 1) != 0) {
    lVar9 = *(long *)(param_1 + 0xe0);
    nl_dump_line(param_2,"\tDOI: %d Algo: %d Len: %u ctx: %s\n",*(undefined1 *)(lVar9 + 5),
                 *(undefined1 *)(lVar9 + 4),*(undefined2 *)(lVar9 + 6),lVar9 + 8);
  }
  nl_dump_line(param_2,"\treplay info: \n");
  nl_dump_line(param_2,"\t\tmax age %u max diff %u \n",*(undefined4 *)(param_1 + 0xe8),
               *(undefined4 *)(param_1 + 0xec));
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0x19 & 1) != 0) {
    nl_dump_line(param_2,"\treplay state info: \n");
    lVar9 = *(long *)(param_1 + 0x100);
    if (lVar9 == 0) {
      nl_dump_line(param_2,"\t\toseq %u seq %u bitmap: %u \n",*(undefined4 *)(param_1 + 0xf0),
                   *(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8));
    }
    else {
      nl_dump_line(param_2,"\t\toseq %u seq %u oseq_hi %u seq_hi %u replay window: %u \n",
                   *(undefined4 *)(lVar9 + 4),*(undefined4 *)(lVar9 + 8),
                   *(undefined4 *)(lVar9 + 0xc),*(undefined4 *)(lVar9 + 0x10),
                   *(undefined4 *)(lVar9 + 0x14));
    }
  }
  nl_dump_line(param_2,"\tselector info: \n");
  xfrmnl_sel_dump(*(undefined8 *)(param_1 + 0x38),param_2);
  nl_dump_line(param_2,"\tHard: %d\n",*(undefined1 *)(param_1 + 0x108));
  nl_dump(param_2,"\n");
  return;
}

