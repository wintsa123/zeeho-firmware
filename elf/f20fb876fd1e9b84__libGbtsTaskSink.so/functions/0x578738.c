// 功能：功能未能确认；可见对 gatt_advertisdatahandle、update_pairlist_name_by_addr 的调用。
// rea decompile_all
// name: le_search_resault
// address: 0x578738
// body: available
// range: 0x578738-0x578a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void le_search_resault(long param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 uVar7;
  uint in_stack_fffffffffffffca0;
  timeval tStack_2d0;
  tm local_2c0;
  char local_288 [64];
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  long *local_218;
  long local_210;
  ulong local_208;
  char acStack_200 [512];
  
  cVar1 = *(char *)(param_1 + 8);
  uVar7 = 0x13;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      uVar7 = 0x15;
      cVar1 = *(char *)(profile_config_logcal_setting + 0x1ac);
      goto joined_r0x00578820;
    }
    if (cVar1 == '\x02') {
      uVar7 = 0x12;
    }
    else if (cVar1 == '\x03') {
      uVar7 = 0x10;
    }
    else {
      uVar7 = 0;
      if (cVar1 == '\x04') {
        uVar7 = 0x1b;
      }
    }
  }
  cVar1 = *(char *)(profile_config_logcal_setting + 0x1ac);
joined_r0x00578820:
  if (cVar1 == '\x01') {
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = (long *)0x0;
    local_210 = 0;
    local_208 = 0;
    iVar3 = gatt_advertisdatahandle
                      (*(undefined8 *)(param_1 + 0x10),param_1 + 0x25,
                       *(undefined1 *)(param_1 + 0x24),&local_248);
    if (iVar3 != 0) {
      update_pairlist_name_by_addr(param_1 + 0x10,&uStack_240);
      uVar2 = decode_cod(0x500);
      uVar5 = add_search_count();
      in_stack_fffffffffffffca0 =
           CONCAT31((int3)(in_stack_fffffffffffffca0 >> 8),*(undefined1 *)(param_1 + 0x44));
      ap_send_search_result
                (uVar5,uVar2,0x500,param_1 + 0x10,&uStack_240,local_210,local_218,
                 local_208 & 0xffffffff,in_stack_fffffffffffffca0);
    }
    if ((0 < (int)local_208) && (local_218 != (long *)0x0)) {
      lVar6 = 0;
      iVar3 = 0;
      do {
        cVar1 = ap_is_log_enable();
        if ((cVar1 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
          local_288[0] = '\0';
          local_288[1] = '\0';
          local_288[2] = '\0';
          local_288[3] = '\0';
          local_288[4] = '\0';
          local_288[5] = '\0';
          local_288[6] = '\0';
          local_288[7] = '\0';
          local_288[8] = '\0';
          local_288[9] = '\0';
          local_288[10] = '\0';
          local_288[0xb] = '\0';
          local_288[0xc] = '\0';
          local_288[0xd] = '\0';
          local_288[0xe] = '\0';
          local_288[0xf] = '\0';
          local_288[0x10] = '\0';
          local_288[0x11] = '\0';
          local_288[0x12] = '\0';
          local_288[0x13] = '\0';
          local_288[0x14] = '\0';
          local_288[0x15] = '\0';
          local_288[0x16] = '\0';
          local_288[0x17] = '\0';
          local_288[0x18] = '\0';
          local_288[0x19] = '\0';
          local_288[0x1a] = '\0';
          local_288[0x1b] = '\0';
          local_288[0x1c] = '\0';
          local_288[0x1d] = '\0';
          local_288[0x1e] = '\0';
          local_288[0x1f] = '\0';
          local_288[0x20] = '\0';
          local_288[0x21] = '\0';
          local_288[0x22] = '\0';
          local_288[0x23] = '\0';
          local_288[0x24] = '\0';
          local_288[0x25] = '\0';
          local_288[0x26] = '\0';
          local_288[0x27] = '\0';
          local_288[0x28] = '\0';
          local_288[0x29] = '\0';
          local_288[0x2a] = '\0';
          local_288[0x2b] = '\0';
          local_288[0x2c] = '\0';
          local_288[0x2d] = '\0';
          local_288[0x2e] = '\0';
          local_288[0x2f] = '\0';
          local_288[0x30] = '\0';
          local_288[0x31] = '\0';
          local_288[0x32] = '\0';
          local_288[0x33] = '\0';
          local_288[0x34] = '\0';
          local_288[0x35] = '\0';
          local_288[0x36] = '\0';
          local_288[0x37] = '\0';
          local_288[0x38] = '\0';
          local_288[0x39] = '\0';
          local_288[0x3a] = '\0';
          local_288[0x3b] = '\0';
          local_288[0x3c] = '\0';
          local_288[0x3d] = '\0';
          local_288[0x3e] = '\0';
          local_288[0x3f] = '\0';
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_2d0,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2d0.tv_sec,&local_2c0);
          in_stack_fffffffffffffca0 = local_2c0.tm_sec;
          snprintf(local_288,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                   local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                   local_2c0.tm_sec,tStack_2d0.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : _servicelist %d %p %s",local_288,"goc Stack",iVar3,
                  *(void **)((long)local_218 + lVar6),"\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : _servicelist %d %p ",local_288,"goc Stack",
                   iVar3,*(void **)((long)local_218 + lVar6));
          printf_file_limit_size(acStack_200);
        }
        iVar3 = iVar3 + 1;
        lVar6 = lVar6 + 8;
        if ((int)local_208 <= iVar3) {
          lVar6 = *local_218;
          if (lVar6 == 0) goto LAB_00578a58;
          goto LAB_00578a48;
        }
      } while (local_218 != (long *)0x0);
      lVar6 = lRam0000000000000000;
      if (lRam0000000000000000 != 0) {
LAB_00578a48:
        CsrPmemFree(lVar6);
        if (local_218 != (long *)0x0) {
LAB_00578a58:
          CsrPmemFree();
        }
      }
      if (local_210 != 0) {
        CsrPmemFree();
      }
    }
  }
  ap_send_le_scan_resault
            (uVar7,*(undefined1 *)(param_1 + 0xc),param_1 + 0x10,1,0,0xffffffff,0x7f,
             *(undefined1 *)(param_1 + 0x44),in_stack_fffffffffffffca0 & 0xffff0000,
             *(undefined1 *)(param_1 + 0x24),param_1 + 0x25);
  return;
}

