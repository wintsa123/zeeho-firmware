// 功能：功能未能确认；可见对 mDNS_Init、debugf_ 的调用。
// rea decompile_all
// name: mDNSInterface_PublishService
// address: 0x27c648
// body: available
// range: 0x27c648-0x27c817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 mDNSInterface_PublishService(void)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_40;
  undefined8 local_3c;
  undefined8 uStack_34;
  undefined8 local_2c;
  undefined8 uStack_24;
  undefined8 local_1c;
  undefined8 uStack_14;
  undefined8 local_c;
  undefined4 local_4;
  
  iVar2 = mDNS_Init(&DAT_00531c98,&DAT_00531c80,0,0,1,0,0);
  lVar1 = DAT_00534ce0;
  if (iVar2 == 0) {
    if (DAT_00534ce0 == 0) {
      debugf_("There is no valid IP address, didn\'t publish EC information! ");
    }
    else {
      debugf_("mDNSInterface_PublishService interface ip:[%#a] ",DAT_00534ce0 + 0x18a8);
      local_3c = 0;
      uStack_34 = 0;
      local_40 = 0x3d7069;
      local_c = 0;
      local_2c = 0;
      uStack_24 = 0;
      local_4 = 0;
      local_1c = 0;
      uStack_14 = 0;
      if (*(int *)(lVar1 + 0x18a8) == 4) {
        mDNS_snprintf((long)&local_40 + 3,0x3d,"%d.%d.%d.%d",*(undefined1 *)(lVar1 + 0x18ac),
                      *(undefined1 *)(lVar1 + 0x18ad),*(undefined1 *)(lVar1 + 0x18ae),
                      *(undefined1 *)(lVar1 + 0x18af));
      }
      else if (*(int *)(lVar1 + 0x18a8) == 6) {
        mDNS_snprintf((long)&local_40 + 3,0x3d,"%02X:%02X:%02X:%02X:%02X:%02X",
                      *(undefined1 *)(lVar1 + 0x18ac),*(undefined1 *)(lVar1 + 0x18ad),
                      *(undefined1 *)(lVar1 + 0x18ae),*(undefined1 *)(lVar1 + 0x18af),
                      *(undefined1 *)(lVar1 + 0x18b0),*(undefined1 *)(lVar1 + 0x18b1));
      }
      mDNSInterface_addtxt_item(&local_40);
    }
    iVar2 = FUN_0027bee0(PTR_s__0042a180_0x88_004f0c18,PTR_s__afpovertcp__tcp__004f0c20,
                         PTR_s_local__004f0c28,DAT_00531c78,(long)DAT_004f0c10);
    if (iVar2 == 0) {
      DAT_00531c74 = 0;
      outsig_init();
      pthread_create(&DAT_00531c88,(pthread_attr_t *)0x0,service_thread,(void *)0x0);
      uVar3 = 0;
    }
    else {
      puts("=====RegisterOneService failed.=========");
      mDNS_StartExit(&DAT_00531c98);
      uVar3 = 0xfffffffe;
      mDNS_FinalExit(&DAT_00531c98);
    }
  }
  else {
    uVar3 = 0xffffffff;
    puts("========mDNS_Init failed.=========");
  }
  return uVar3;
}

