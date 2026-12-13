// 功能：处理 MapcConnectCfm。
// rea decompile_all
// name: handleMapcConnectCfm
// address: 0x2759e4
// body: available
// range: 0x2759e4-0x275e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6ef990 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleMapcConnectCfm(long param_1)

{
  long lVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  code *pcVar6;
  FILE *param0;
  byte bVar7;
  char cVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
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
  
  DAT_00709240 = 0;
  bVar7 = getMapcInstanceNumber(mapcAppInstData,*(undefined2 *)(param_1 + 2));
  if (bVar7 == 0xff) {
    cVar8 = ap_is_log_enable();
    if ((cVar8 != '\0') && (iVar9 = get_log_level(), 0 < iVar9)) {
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
              "goc Stack","handleMapcConnectCfm",(uint)*(ushort *)(param_1 + 2),"\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s error unknown instance %d",(char *)&local_240,
               "goc Stack","handleMapcConnectCfm",(uint)*(ushort *)(param_1 + 2));
      printf_file_limit_size(acStack_200);
    }
  }
  else {
    lVar1 = *(long *)(mapcAppInstData + 0x18) + (ulong)bVar7 * 0x14f8;
    cVar8 = ap_is_log_enable();
    if ((cVar8 == '\0') || (iVar9 = get_log_level(), iVar9 < 2)) {
      iVar9 = *(int *)(param_1 + 8);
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
        lVar11 = tpidr_el0;
        pcVar6 = (code *)PTR_006ef990;
        auVar12 = (*pcVar6)(&PTR_006ef990,"null");
        pcVar2 = (char *)(lVar11 + auVar12._0_8_);
        uVar3 = *auVar12._8_8_;
        *(undefined4 *)(lVar11 + auVar12._0_8_) = uVar3;
        uVar4 = *(undefined4 *)((long)auVar12._8_8_ + 1);
        uVar5 = *(ushort *)(param_1 + 8);
        *(undefined4 *)(pcVar2 + 1) = uVar4;
        fprintf(param0,"[%s]: [I][%s] : %s addr:%s result:0x%02x%s",(char *)&local_240,"goc Stack",
                "handleMapcConnectCfm",pcVar2,(uint)uVar5,"\n");
        *(undefined4 *)pcVar2 = uVar3;
        *(undefined4 *)(pcVar2 + 1) = uVar4;
      }
      else {
        lVar11 = tpidr_el0;
        pcVar6 = (code *)PTR_006ef990;
        lVar10 = (*pcVar6)(&PTR_006ef990);
        pcVar2 = (char *)(lVar11 + lVar10);
        snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar1 + 0x12),
                 (uint)*(byte *)(lVar1 + 0x10),*(uint *)(lVar1 + 0xc));
        fprintf(param0,"[%s]: [I][%s] : %s addr:%s result:0x%02x%s",(char *)&local_240,"goc Stack",
                "handleMapcConnectCfm",pcVar2,(uint)*(ushort *)(param_1 + 8),"\n");
        snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar1 + 0x12),
                 (uint)*(byte *)(lVar1 + 0x10),*(uint *)(lVar1 + 0xc));
      }
      pcVar6 = (code *)PTR_006ef990;
      lVar10 = (*pcVar6)(&PTR_006ef990);
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s addr:%s result:0x%02x",(char *)&local_240,
               "goc Stack","handleMapcConnectCfm",(char *)(lVar11 + lVar10),
               (uint)*(ushort *)(param_1 + 8));
      printf_file_limit_size(acStack_200);
      iVar9 = *(int *)(param_1 + 8);
    }
    if (iVar9 == 0xd0020) {
      map_parse_reset(lVar1 + 0x13c);
      map_parse_reset(lVar1 + 0xb14);
      ap_send_map_connected(lVar1 + 0xc);
      mapc_set_notification_enable(lVar1 + 0xc,1);
    }
    else {
      ap_send_map_connect_fail(lVar1 + 0xc);
    }
  }
  return;
}

