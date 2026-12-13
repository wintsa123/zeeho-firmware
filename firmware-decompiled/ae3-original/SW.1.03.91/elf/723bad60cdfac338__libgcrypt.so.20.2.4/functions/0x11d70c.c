// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0011d70c
// address: 0x11d70c
// body: available
// range: 0x11d70c-0x11dabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0011d70c(long param_1,uint *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *__s1;
  uint uVar5;
  int iVar6;
  long local_8;
  
  if (param_1 == 0) {
    uVar5 = 0;
    iVar6 = 5;
    uVar3 = 0;
LAB_0011d774:
    if (param_2 != (uint *)0x0) {
      *param_2 = uVar5;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = iVar6;
    }
    return uVar3;
  }
  iVar2 = FUN_00111774();
  bVar1 = false;
  uVar5 = 0;
  iVar6 = 5;
  uVar3 = 0;
LAB_0011d76c:
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 < 1) goto LAB_0011d774;
    __s1 = (void *)thunk_FUN_0010fcc4(param_1,iVar2,&local_8);
    if (__s1 != (void *)0x0) {
      if (local_8 - 3U < 0xb) {
        switch(local_8 - 3U & 0xffffffff) {
        case 0:
          iVar4 = memcmp(__s1,&DAT_0016ceda,3);
          if ((iVar4 == 0) && (iVar6 == 5)) {
            uVar5 = uVar5 | 4;
            iVar6 = 4;
            goto LAB_0011d76c;
          }
          iVar4 = memcmp(__s1,&DAT_0016cf1a,3);
          if ((iVar4 == 0) && (iVar6 == 5)) {
            uVar5 = uVar5 | 0x10;
LAB_0011d83c:
            iVar6 = 0;
            goto LAB_0011d76c;
          }
          break;
        case 1:
          iVar4 = memcmp(__s1,"comp",4);
          if (iVar4 == 0) {
            uVar5 = uVar5 | 0x400;
            goto LAB_0011d76c;
          }
          iVar4 = memcmp(__s1,&DAT_0016cede,4);
          if ((iVar4 == 0) && (iVar6 == 5)) {
            uVar5 = uVar5 | 4;
            iVar6 = 3;
            goto LAB_0011d76c;
          }
          iVar4 = memcmp(__s1,&DAT_0016cee3,4);
          if (iVar4 == 0) {
            uVar5 = uVar5 | 0x2000;
            goto LAB_0011d83c;
          }
          break;
        case 2:
          iVar4 = memcmp(__s1,"eddsa",5);
          if (iVar4 == 0) {
            uVar5 = uVar5 | 0x9000;
            goto LAB_0011d83c;
          }
          iVar4 = memcmp(__s1,"pkcs1",5);
          if ((iVar4 == 0) && (iVar6 == 5)) {
            uVar5 = uVar5 | 4;
            iVar6 = 1;
            goto LAB_0011d76c;
          }
          iVar4 = memcmp(__s1,"param",5);
          if (iVar4 == 0) {
            uVar5 = uVar5 | 0x200;
            goto LAB_0011d76c;
          }
          break;
        case 3:
          iVar4 = memcmp(__s1,"nocomp",6);
          if (iVar4 == 0) {
            uVar5 = uVar5 | 0x800;
            goto LAB_0011d76c;
          }
          break;
        case 4:
          iVar4 = memcmp(__s1,"rfc6979",7);
          if (iVar4 == 0) {
            uVar5 = uVar5 | 2;
            goto LAB_0011d76c;
          }
          iVar4 = memcmp(__s1,"noparam",7);
          if (iVar4 == 0) goto LAB_0011d76c;
          break;
        case 5:
          iVar4 = memcmp(__s1,"use-x931",8);
          if (iVar4 == 0) {
            uVar5 = uVar5 | 0x40;
            goto LAB_0011d76c;
          }
          break;
        case 6:
          iVar4 = memcmp(__s1,&DAT_0016cf14,9);
          if ((iVar4 == 0) && (iVar6 == 5)) {
            uVar5 = uVar5 | 4;
            iVar6 = 2;
            goto LAB_0011d76c;
          }
          iVar4 = memcmp(__s1,"djb-tweak",9);
          if (iVar4 == 0) {
            uVar5 = uVar5 | 0x8000;
            goto LAB_0011d83c;
          }
          break;
        case 7:
          iVar4 = memcmp(__s1,"igninvflag",10);
          if (iVar4 == 0) {
            bVar1 = true;
            goto LAB_0011d76c;
          }
          iVar4 = memcmp(__s1,"no-keytest",10);
          if (iVar4 == 0) {
            uVar5 = uVar5 | 0x4000;
            goto LAB_0011d76c;
          }
          break;
        case 8:
          iVar4 = memcmp(__s1,"no-blinding",0xb);
          if (iVar4 == 0) {
            uVar5 = uVar5 | 1;
            goto LAB_0011d76c;
          }
          iVar4 = memcmp(__s1,"use-fips186",0xb);
          if (iVar4 == 0) {
            uVar5 = uVar5 | 0x80;
            goto LAB_0011d76c;
          }
          break;
        case 10:
          iVar4 = memcmp(__s1,"use-fips186-2",0xd);
          if (iVar4 == 0) {
            uVar5 = uVar5 | 0x100;
            goto LAB_0011d76c;
          }
          iVar4 = memcmp(__s1,"transient-key",0xd);
          if (iVar4 == 0) {
            uVar5 = uVar5 | 0x20;
            goto LAB_0011d76c;
          }
        }
      }
      if (!bVar1) {
        uVar3 = 0x48;
      }
    }
  } while( true );
}

