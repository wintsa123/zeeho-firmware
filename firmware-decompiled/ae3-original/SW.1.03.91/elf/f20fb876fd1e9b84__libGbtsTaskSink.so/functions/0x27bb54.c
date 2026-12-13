// 功能：处理 MapcNotificationRegistrationCfm。
// rea decompile_all
// name: handleMapcNotificationRegistrationCfm
// address: 0x27bb54
// body: available
// range: 0x27bb54-0x27bf6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f50b0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleMapcNotificationRegistrationCfm(long param_1)

{
  long lVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  FILE *param0;
  byte bVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  timeval tStack_288;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  bVar6 = getMapcInstanceNumber(mapcAppInstData,*(undefined2 *)(param_1 + 2));
  if (bVar6 == 0xff) {
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s error unknown instance %d%s",(char *)&local_240,
              "goc Stack","handleMapcNotificationRegistrationCfm",(uint)*(ushort *)(param_1 + 2),
              "\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s error unknown instance %d",(char *)&local_240,
               "goc Stack","handleMapcNotificationRegistrationCfm",(uint)*(ushort *)(param_1 + 2));
      printf_file_limit_size(acStack_200);
    }
  }
  else {
    lVar1 = *(long *)(mapcAppInstData + 0x18) + (ulong)bVar6 * 0x14f8;
    cVar7 = ap_is_log_enable();
    if ((cVar7 == '\0') || (iVar8 = get_log_level(), iVar8 < 2)) {
      cVar7 = *(char *)(param_1 + 4);
    }
    else {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      param0 = _stdout;
      if (lVar1 == -0xc) {
        lVar10 = tpidr_el0;
        pcVar5 = (code *)PTR_006f50b0;
        auVar11 = (*pcVar5)(&PTR_006f50b0,"null");
        pcVar2 = (char *)(lVar10 + auVar11._0_8_);
        uVar3 = *auVar11._8_8_;
        *(undefined4 *)(lVar10 + auVar11._0_8_) = uVar3;
        uVar4 = *(undefined4 *)((long)auVar11._8_8_ + 1);
        *(undefined4 *)(pcVar2 + 1) = uVar4;
        fprintf(param0,"[%s]: [I][%s] : %s addr:%s result:0x%X%s",(char *)&local_240,"goc Stack",
                "handleMapcNotificationRegistrationCfm",pcVar2,(uint)*(byte *)(param_1 + 4),"\n");
        *(undefined4 *)pcVar2 = uVar3;
        *(undefined4 *)(pcVar2 + 1) = uVar4;
      }
      else {
        lVar10 = tpidr_el0;
        pcVar5 = (code *)PTR_006f50b0;
        lVar9 = (*pcVar5)(&PTR_006f50b0);
        pcVar2 = (char *)(lVar10 + lVar9);
        snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar1 + 0x12),
                 (uint)*(byte *)(lVar1 + 0x10),*(uint *)(lVar1 + 0xc));
        fprintf(param0,"[%s]: [I][%s] : %s addr:%s result:0x%X%s",(char *)&local_240,"goc Stack",
                "handleMapcNotificationRegistrationCfm",pcVar2,(uint)*(byte *)(param_1 + 4),"\n");
        snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar1 + 0x12),
                 (uint)*(byte *)(lVar1 + 0x10),*(uint *)(lVar1 + 0xc));
      }
      pcVar5 = (code *)PTR_006f50b0;
      lVar9 = (*pcVar5)(&PTR_006f50b0);
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s addr:%s result:0x%X",(char *)&local_240,
               "goc Stack","handleMapcNotificationRegistrationCfm",(char *)(lVar10 + lVar9),
               (uint)*(byte *)(param_1 + 4));
      printf_file_limit_size(acStack_200);
      cVar7 = *(char *)(param_1 + 4);
    }
    if (cVar7 == ' ') {
      ap_send_map_notification_status(lVar1 + 0xc,1);
      mapc_set_notification_filter(lVar1 + 0xc,0x7fff);
    }
    else {
      ap_send_map_notification_status(lVar1 + 0xc,0);
    }
  }
  return;
}

