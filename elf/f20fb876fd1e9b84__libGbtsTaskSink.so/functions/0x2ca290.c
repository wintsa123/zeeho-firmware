// 功能：处理 AvrcpCtGetFolderItemsCfm。
// rea decompile_all
// name: handleAvrcpCtGetFolderItemsCfm
// address: 0x2ca290
// body: available
// range: 0x2ca290-0x2cc807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleAvrcpCtGetFolderItemsCfm(long param_1)

{
  char *pcVar1;
  long lVar2;
  timeval *ptVar3;
  long lVar4;
  tm *__tp;
  byte bVar5;
  short sVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  undefined2 uVar13;
  long lVar14;
  char cVar15;
  byte bVar16;
  int iVar17;
  uint uVar18;
  uint param4;
  uint uVar19;
  long lVar20;
  void *pvVar21;
  char *pcVar22;
  ulong uVar23;
  ulong uVar24;
  ushort uVar25;
  uint uVar26;
  uint uVar27;
  long lVar28;
  uint param4_00;
  timeval *__s;
  uint param4_01;
  byte *pbVar29;
  byte *pbVar30;
  ushort *puVar31;
  undefined4 uVar32;
  long local_348;
  byte *local_340;
  byte *local_338;
  byte *local_330;
  byte *local_328;
  byte local_2d4;
  char local_2d3;
  undefined1 local_2d2;
  byte local_2d1;
  ushort local_2d0;
  ushort local_2ce;
  ushort local_2cc;
  ushort local_2ca;
  ushort local_2c8;
  ushort local_2c6;
  uint local_2c4;
  undefined2 local_2c0;
  byte local_2be;
  byte local_2bd;
  byte local_2bc;
  byte local_2bb;
  byte local_2ba;
  byte local_2b9;
  undefined2 local_2b8;
  undefined6 uStack_2b6;
  char *local_2b0;
  byte *local_2a8;
  timeval local_2a0;
  timeval tStack_290;
  undefined1 auStack_280 [12];
  int local_274;
  int local_270;
  int local_26c;
  int local_268;
  int local_264;
  char local_240 [576];
  
  lVar14 = avrcpInstData;
  cVar15 = ap_is_log_enable();
  if ((cVar15 != '\0') && (iVar17 = get_log_level(), 1 < iVar17)) {
    pcVar1 = local_240 + 0x40;
    local_240[0] = '\0';
    local_240[1] = '\0';
    local_240[2] = '\0';
    local_240[3] = '\0';
    local_240[4] = '\0';
    local_240[5] = '\0';
    local_240[6] = '\0';
    local_240[7] = '\0';
    local_240[8] = '\0';
    local_240[9] = '\0';
    local_240[10] = '\0';
    local_240[0xb] = '\0';
    local_240[0xc] = '\0';
    local_240[0xd] = '\0';
    local_240[0xe] = '\0';
    local_240[0xf] = '\0';
    local_240[0x10] = '\0';
    local_240[0x11] = '\0';
    local_240[0x12] = '\0';
    local_240[0x13] = '\0';
    local_240[0x14] = '\0';
    local_240[0x15] = '\0';
    local_240[0x16] = '\0';
    local_240[0x17] = '\0';
    local_240[0x18] = '\0';
    local_240[0x19] = '\0';
    local_240[0x1a] = '\0';
    local_240[0x1b] = '\0';
    local_240[0x1c] = '\0';
    local_240[0x1d] = '\0';
    local_240[0x1e] = '\0';
    local_240[0x1f] = '\0';
    local_240[0x20] = '\0';
    local_240[0x21] = '\0';
    local_240[0x22] = '\0';
    local_240[0x23] = '\0';
    local_240[0x24] = '\0';
    local_240[0x25] = '\0';
    local_240[0x26] = '\0';
    local_240[0x27] = '\0';
    local_240[0x28] = '\0';
    local_240[0x29] = '\0';
    local_240[0x2a] = '\0';
    local_240[0x2b] = '\0';
    local_240[0x2c] = '\0';
    local_240[0x2d] = '\0';
    local_240[0x2e] = '\0';
    local_240[0x2f] = '\0';
    local_240[0x30] = '\0';
    local_240[0x31] = '\0';
    local_240[0x32] = '\0';
    local_240[0x33] = '\0';
    local_240[0x34] = '\0';
    local_240[0x35] = '\0';
    local_240[0x36] = '\0';
    local_240[0x37] = '\0';
    local_240[0x38] = '\0';
    local_240[0x39] = '\0';
    local_240[0x3a] = '\0';
    local_240[0x3b] = '\0';
    local_240[0x3c] = '\0';
    local_240[0x3d] = '\0';
    local_240[0x3e] = '\0';
    local_240[0x3f] = '\0';
    memset(pcVar1,0,0x200);
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,(tm *)(auStack_280 + 8));
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,local_268 + 1,
             local_26c,local_270,local_274,auStack_280._8_4_,tStack_290.tv_usec / 1000);
    fprintf(_stdout,
            "[%s]: [I][%s] : BT_AVRCP_CT_GET_FOLDER_ITEMS_CFM received; result: 0x%04x (0x%04x)\n%s"
            ,local_240,"goc Stack",(uint)*(ushort *)(param_1 + 0x20),
            (uint)*(ushort *)(param_1 + 0x22),"");
    snprintf(pcVar1,0x200,
             "[%s]: [I][%s] : BT_AVRCP_CT_GET_FOLDER_ITEMS_CFM received; result: 0x%04x (0x%04x)\n",
             local_240,"goc Stack",(uint)*(ushort *)(param_1 + 0x20),
             (uint)*(ushort *)(param_1 + 0x22));
    printf_file_limit_size(pcVar1);
  }
  bVar16 = getIndexFromAvrcpConnId(lVar14,*(undefined1 *)(param_1 + 2));
  uVar27 = (uint)bVar16;
  if (bVar16 < 2) {
    *(byte *)(lVar14 + 0xc) = bVar16;
    lVar20 = lVar14 + (ulong)bVar16 * 0x310;
    *(undefined2 *)(lVar20 + 0x31a) = *(undefined2 *)(param_1 + 4);
    if (*(short *)(param_1 + 0x20) == -0x8000) {
      if (*(byte *)(param_1 + 3) == 0) {
        local_2b8 = 0xb;
        cVar15 = ap_is_log_enable();
        if ((cVar15 != '\0') && (iVar17 = get_log_level(), 1 < iVar17)) {
          pcVar1 = local_240 + 0x40;
          local_240[0] = '\0';
          local_240[1] = '\0';
          local_240[2] = '\0';
          local_240[3] = '\0';
          local_240[4] = '\0';
          local_240[5] = '\0';
          local_240[6] = '\0';
          local_240[7] = '\0';
          local_240[8] = '\0';
          local_240[9] = '\0';
          local_240[10] = '\0';
          local_240[0xb] = '\0';
          local_240[0xc] = '\0';
          local_240[0xd] = '\0';
          local_240[0xe] = '\0';
          local_240[0xf] = '\0';
          local_240[0x10] = '\0';
          local_240[0x11] = '\0';
          local_240[0x12] = '\0';
          local_240[0x13] = '\0';
          local_240[0x14] = '\0';
          local_240[0x15] = '\0';
          local_240[0x16] = '\0';
          local_240[0x17] = '\0';
          local_240[0x18] = '\0';
          local_240[0x19] = '\0';
          local_240[0x1a] = '\0';
          local_240[0x1b] = '\0';
          local_240[0x1c] = '\0';
          local_240[0x1d] = '\0';
          local_240[0x1e] = '\0';
          local_240[0x1f] = '\0';
          local_240[0x20] = '\0';
          local_240[0x21] = '\0';
          local_240[0x22] = '\0';
          local_240[0x23] = '\0';
          local_240[0x24] = '\0';
          local_240[0x25] = '\0';
          local_240[0x26] = '\0';
          local_240[0x27] = '\0';
          local_240[0x28] = '\0';
          local_240[0x29] = '\0';
          local_240[0x2a] = '\0';
          local_240[0x2b] = '\0';
          local_240[0x2c] = '\0';
          local_240[0x2d] = '\0';
          local_240[0x2e] = '\0';
          local_240[0x2f] = '\0';
          local_240[0x30] = '\0';
          local_240[0x31] = '\0';
          local_240[0x32] = '\0';
          local_240[0x33] = '\0';
          local_240[0x34] = '\0';
          local_240[0x35] = '\0';
          local_240[0x36] = '\0';
          local_240[0x37] = '\0';
          local_240[0x38] = '\0';
          local_240[0x39] = '\0';
          local_240[0x3a] = '\0';
          local_240[0x3b] = '\0';
          local_240[0x3c] = '\0';
          local_240[0x3d] = '\0';
          local_240[0x3e] = '\0';
          local_240[0x3f] = '\0';
          memset(pcVar1,0,0x200);
          gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_290.tv_sec,(tm *)(auStack_280 + 8));
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,
                   local_268 + 1,local_26c,local_270,local_274,auStack_280._8_4_,
                   tStack_290.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : uidCounter=%u, startItem=%u, endItem=%u%s",local_240,
                  "goc Stack",(uint)*(ushort *)(param_1 + 4),*(uint *)(param_1 + 8),
                  *(uint *)(param_1 + 0xc),"\n");
          snprintf(pcVar1,0x200,"[%s]: [I][%s] : uidCounter=%u, startItem=%u, endItem=%u",local_240,
                   "goc Stack",(uint)*(ushort *)(param_1 + 4),*(uint *)(param_1 + 8),
                   *(uint *)(param_1 + 0xc));
          printf_file_limit_size(pcVar1);
        }
        cVar15 = ap_is_log_enable();
        if ((cVar15 != '\0') && (iVar17 = get_log_level(), 1 < iVar17)) {
          pcVar1 = local_240 + 0x40;
          local_240[0] = '\0';
          local_240[1] = '\0';
          local_240[2] = '\0';
          local_240[3] = '\0';
          local_240[4] = '\0';
          local_240[5] = '\0';
          local_240[6] = '\0';
          local_240[7] = '\0';
          local_240[8] = '\0';
          local_240[9] = '\0';
          local_240[10] = '\0';
          local_240[0xb] = '\0';
          local_240[0xc] = '\0';
          local_240[0xd] = '\0';
          local_240[0xe] = '\0';
          local_240[0xf] = '\0';
          local_240[0x10] = '\0';
          local_240[0x11] = '\0';
          local_240[0x12] = '\0';
          local_240[0x13] = '\0';
          local_240[0x14] = '\0';
          local_240[0x15] = '\0';
          local_240[0x16] = '\0';
          local_240[0x17] = '\0';
          local_240[0x18] = '\0';
          local_240[0x19] = '\0';
          local_240[0x1a] = '\0';
          local_240[0x1b] = '\0';
          local_240[0x1c] = '\0';
          local_240[0x1d] = '\0';
          local_240[0x1e] = '\0';
          local_240[0x1f] = '\0';
          local_240[0x20] = '\0';
          local_240[0x21] = '\0';
          local_240[0x22] = '\0';
          local_240[0x23] = '\0';
          local_240[0x24] = '\0';
          local_240[0x25] = '\0';
          local_240[0x26] = '\0';
          local_240[0x27] = '\0';
          local_240[0x28] = '\0';
          local_240[0x29] = '\0';
          local_240[0x2a] = '\0';
          local_240[0x2b] = '\0';
          local_240[0x2c] = '\0';
          local_240[0x2d] = '\0';
          local_240[0x2e] = '\0';
          local_240[0x2f] = '\0';
          local_240[0x30] = '\0';
          local_240[0x31] = '\0';
          local_240[0x32] = '\0';
          local_240[0x33] = '\0';
          local_240[0x34] = '\0';
          local_240[0x35] = '\0';
          local_240[0x36] = '\0';
          local_240[0x37] = '\0';
          local_240[0x38] = '\0';
          local_240[0x39] = '\0';
          local_240[0x3a] = '\0';
          local_240[0x3b] = '\0';
          local_240[0x3c] = '\0';
          local_240[0x3d] = '\0';
          local_240[0x3e] = '\0';
          local_240[0x3f] = '\0';
          memset(pcVar1,0,0x200);
          gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_290.tv_sec,(tm *)(auStack_280 + 8));
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,
                   local_268 + 1,local_26c,local_270,local_274,auStack_280._8_4_,
                   tStack_290.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : itemsCount=%u, itemsLength=%u%s",local_240,"goc Stack",
                  (uint)*(ushort *)(param_1 + 0x10),(uint)*(ushort *)(param_1 + 0x12),"\n");
          snprintf(pcVar1,0x200,"[%s]: [I][%s] : itemsCount=%u, itemsLength=%u",local_240,
                   "goc Stack",(uint)*(ushort *)(param_1 + 0x10),(uint)*(ushort *)(param_1 + 0x12));
          printf_file_limit_size(pcVar1);
        }
        uVar26 = 0;
        pcVar1 = local_240 + 0x40;
        local_328._0_4_ = (uint)bVar16;
        lVar20 = lVar14 + (long)(int)uVar27 * 8 + 0x6b4;
        while( true ) {
          puVar31 = &local_2c6;
          cVar15 = CsrBtAvrcpCtLibGfiMpGet
                             (&local_2b8,*(undefined2 *)(param_1 + 0x12),
                              *(undefined8 *)(param_1 + 0x18),&local_2c4,&local_2ca,&local_2b0,
                              &local_2c8,&local_2a0,&local_2c6,&local_2c0,&local_2a8);
          if (cVar15 == '\0') break;
          pcVar22 = (char *)CsrPmemAlloc((ulong)local_2c0 + 1);
          memset(pcVar22,0,(ulong)local_2c0 + 1);
          memcpy(pcVar22,local_2a8,(ulong)local_2c0);
          cVar15 = ap_is_log_enable();
          if ((cVar15 != '\0') && (iVar17 = get_log_level(), 1 < iVar17)) {
            local_240[0] = '\0';
            local_240[1] = '\0';
            local_240[2] = '\0';
            local_240[3] = '\0';
            local_240[4] = '\0';
            local_240[5] = '\0';
            local_240[6] = '\0';
            local_240[7] = '\0';
            local_240[8] = '\0';
            local_240[9] = '\0';
            local_240[10] = '\0';
            local_240[0xb] = '\0';
            local_240[0xc] = '\0';
            local_240[0xd] = '\0';
            local_240[0xe] = '\0';
            local_240[0xf] = '\0';
            local_240[0x10] = '\0';
            local_240[0x11] = '\0';
            local_240[0x12] = '\0';
            local_240[0x13] = '\0';
            local_240[0x14] = '\0';
            local_240[0x15] = '\0';
            local_240[0x16] = '\0';
            local_240[0x17] = '\0';
            local_240[0x18] = '\0';
            local_240[0x19] = '\0';
            local_240[0x1a] = '\0';
            local_240[0x1b] = '\0';
            local_240[0x1c] = '\0';
            local_240[0x1d] = '\0';
            local_240[0x1e] = '\0';
            local_240[0x1f] = '\0';
            local_240[0x20] = '\0';
            local_240[0x21] = '\0';
            local_240[0x22] = '\0';
            local_240[0x23] = '\0';
            local_240[0x24] = '\0';
            local_240[0x25] = '\0';
            local_240[0x26] = '\0';
            local_240[0x27] = '\0';
            local_240[0x28] = '\0';
            local_240[0x29] = '\0';
            local_240[0x2a] = '\0';
            local_240[0x2b] = '\0';
            local_240[0x2c] = '\0';
            local_240[0x2d] = '\0';
            local_240[0x2e] = '\0';
            local_240[0x2f] = '\0';
            local_240[0x30] = '\0';
            local_240[0x31] = '\0';
            local_240[0x32] = '\0';
            local_240[0x33] = '\0';
            local_240[0x34] = '\0';
            local_240[0x35] = '\0';
            local_240[0x36] = '\0';
            local_240[0x37] = '\0';
            local_240[0x38] = '\0';
            local_240[0x39] = '\0';
            local_240[0x3a] = '\0';
            local_240[0x3b] = '\0';
            local_240[0x3c] = '\0';
            local_240[0x3d] = '\0';
            local_240[0x3e] = '\0';
            local_240[0x3f] = '\0';
            memset(pcVar1,0,0x200);
            gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_290.tv_sec,(tm *)(auStack_280 + 8));
            snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,
                     local_268 + 1,local_26c,local_270,local_274,auStack_280._8_4_,
                     tStack_290.tv_usec / 1000);
            fprintf(_stdout,
                    "[%s]: [I][%s] : \n   ---   mp_idx=%d\nplayer ID=0x%04x\nmajorType=0x%02x\nsubType=0x%08x\nplaybackStatus=0x%x\nfeatureMask=[0x%08x,0x%08x,0x%08x,0x%08x]\ncharset=0x%04x\nplayerNameLen=0x%04x\nplayerName=%s\n%s"
                    ,local_240,"goc Stack",uVar26,local_2c4 & 0xffff,(uint)(byte)local_2ca,
                    (uint)local_2b0,(uint)(byte)local_2c8,(uint)local_2a0.tv_sec,
                    local_2a0.tv_sec._4_4_,(uint)local_2a0.tv_usec,local_2a0.tv_usec._4_4_,
                    (uint)local_2c6,(uint)local_2c0,pcVar22,"");
            snprintf(pcVar1,0x200,
                     "[%s]: [I][%s] : \n   ---   mp_idx=%d\nplayer ID=0x%04x\nmajorType=0x%02x\nsubType=0x%08x\nplaybackStatus=0x%x\nfeatureMask=[0x%08x,0x%08x,0x%08x,0x%08x]\ncharset=0x%04x\nplayerNameLen=0x%04x\nplayerName=%s\n"
                     ,local_240,"goc Stack",uVar26,local_2c4 & 0xffff,(uint)(byte)local_2ca,
                     (uint)local_2b0,(uint)(byte)local_2c8,(uint)local_2a0.tv_sec,
                     local_2a0.tv_sec._4_4_,(uint)local_2a0.tv_usec,local_2a0.tv_usec._4_4_,
                     (uint)local_2c6,(uint)local_2c0,pcVar22);
            printf_file_limit_size(pcVar1);
          }
          ap_send_remote_media_info
                    (lVar20,uVar26,(undefined2)local_2c4,(byte)local_2ca,
                     (ulong)local_2b0 & 0xffffffff,(byte)local_2c8,&local_2a0,local_2c6,local_2c0,
                     pcVar22);
          if (send_player_info_cb != (code *)0x0) {
            (*send_player_info_cb)
                      (lVar20,*(undefined2 *)(param_1 + 0x10),(undefined2)local_2c4,(byte)local_2ca,
                       (ulong)local_2b0 & 0xffffffff,(byte)local_2c8,&local_2a0,local_2c6,local_2c0,
                       pcVar22);
          }
          uVar26 = (uint)(byte)((char)uVar26 + 1);
          CsrPmemFree(pcVar22);
        }
        if (send_player_info_cb != (code *)0x0) {
          (*send_player_info_cb)
                    (lVar14 + (long)(int)(uint)local_328 * 8 + 0x6b4,0xffffffff,0,0,0,0,0,0,
                     (ulong)puVar31 & 0xffffffffffff0000,0);
        }
      }
      else if (*(byte *)(param_1 + 3) < 4) {
        local_2cc = 0xb;
        cVar15 = ap_is_log_enable();
        if ((cVar15 != '\0') && (iVar17 = get_log_level(), 1 < iVar17)) {
          pcVar1 = local_240 + 0x40;
          local_240[0] = '\0';
          local_240[1] = '\0';
          local_240[2] = '\0';
          local_240[3] = '\0';
          local_240[4] = '\0';
          local_240[5] = '\0';
          local_240[6] = '\0';
          local_240[7] = '\0';
          local_240[8] = '\0';
          local_240[9] = '\0';
          local_240[10] = '\0';
          local_240[0xb] = '\0';
          local_240[0xc] = '\0';
          local_240[0xd] = '\0';
          local_240[0xe] = '\0';
          local_240[0xf] = '\0';
          local_240[0x10] = '\0';
          local_240[0x11] = '\0';
          local_240[0x12] = '\0';
          local_240[0x13] = '\0';
          local_240[0x14] = '\0';
          local_240[0x15] = '\0';
          local_240[0x16] = '\0';
          local_240[0x17] = '\0';
          local_240[0x18] = '\0';
          local_240[0x19] = '\0';
          local_240[0x1a] = '\0';
          local_240[0x1b] = '\0';
          local_240[0x1c] = '\0';
          local_240[0x1d] = '\0';
          local_240[0x1e] = '\0';
          local_240[0x1f] = '\0';
          local_240[0x20] = '\0';
          local_240[0x21] = '\0';
          local_240[0x22] = '\0';
          local_240[0x23] = '\0';
          local_240[0x24] = '\0';
          local_240[0x25] = '\0';
          local_240[0x26] = '\0';
          local_240[0x27] = '\0';
          local_240[0x28] = '\0';
          local_240[0x29] = '\0';
          local_240[0x2a] = '\0';
          local_240[0x2b] = '\0';
          local_240[0x2c] = '\0';
          local_240[0x2d] = '\0';
          local_240[0x2e] = '\0';
          local_240[0x2f] = '\0';
          local_240[0x30] = '\0';
          local_240[0x31] = '\0';
          local_240[0x32] = '\0';
          local_240[0x33] = '\0';
          local_240[0x34] = '\0';
          local_240[0x35] = '\0';
          local_240[0x36] = '\0';
          local_240[0x37] = '\0';
          local_240[0x38] = '\0';
          local_240[0x39] = '\0';
          local_240[0x3a] = '\0';
          local_240[0x3b] = '\0';
          local_240[0x3c] = '\0';
          local_240[0x3d] = '\0';
          local_240[0x3e] = '\0';
          local_240[0x3f] = '\0';
          memset(pcVar1,0,0x200);
          gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_290.tv_sec,(tm *)(auStack_280 + 8));
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,
                   local_268 + 1,local_26c,local_270,local_274,auStack_280._8_4_,
                   tStack_290.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : uidCounter=%u, startItem=%u, endItem=%u\n%s",local_240,
                  "goc Stack",(uint)*(ushort *)(param_1 + 4),*(uint *)(param_1 + 8),
                  *(uint *)(param_1 + 0xc),"");
          snprintf(pcVar1,0x200,"[%s]: [I][%s] : uidCounter=%u, startItem=%u, endItem=%u\n",
                   local_240,"goc Stack",(uint)*(ushort *)(param_1 + 4),*(uint *)(param_1 + 8),
                   *(uint *)(param_1 + 0xc));
          printf_file_limit_size(pcVar1);
        }
        cVar15 = ap_is_log_enable();
        if ((cVar15 != '\0') && (iVar17 = get_log_level(), 1 < iVar17)) {
          pcVar1 = local_240 + 0x40;
          local_240[0] = '\0';
          local_240[1] = '\0';
          local_240[2] = '\0';
          local_240[3] = '\0';
          local_240[4] = '\0';
          local_240[5] = '\0';
          local_240[6] = '\0';
          local_240[7] = '\0';
          local_240[8] = '\0';
          local_240[9] = '\0';
          local_240[10] = '\0';
          local_240[0xb] = '\0';
          local_240[0xc] = '\0';
          local_240[0xd] = '\0';
          local_240[0xe] = '\0';
          local_240[0xf] = '\0';
          local_240[0x10] = '\0';
          local_240[0x11] = '\0';
          local_240[0x12] = '\0';
          local_240[0x13] = '\0';
          local_240[0x14] = '\0';
          local_240[0x15] = '\0';
          local_240[0x16] = '\0';
          local_240[0x17] = '\0';
          local_240[0x18] = '\0';
          local_240[0x19] = '\0';
          local_240[0x1a] = '\0';
          local_240[0x1b] = '\0';
          local_240[0x1c] = '\0';
          local_240[0x1d] = '\0';
          local_240[0x1e] = '\0';
          local_240[0x1f] = '\0';
          local_240[0x20] = '\0';
          local_240[0x21] = '\0';
          local_240[0x22] = '\0';
          local_240[0x23] = '\0';
          local_240[0x24] = '\0';
          local_240[0x25] = '\0';
          local_240[0x26] = '\0';
          local_240[0x27] = '\0';
          local_240[0x28] = '\0';
          local_240[0x29] = '\0';
          local_240[0x2a] = '\0';
          local_240[0x2b] = '\0';
          local_240[0x2c] = '\0';
          local_240[0x2d] = '\0';
          local_240[0x2e] = '\0';
          local_240[0x2f] = '\0';
          local_240[0x30] = '\0';
          local_240[0x31] = '\0';
          local_240[0x32] = '\0';
          local_240[0x33] = '\0';
          local_240[0x34] = '\0';
          local_240[0x35] = '\0';
          local_240[0x36] = '\0';
          local_240[0x37] = '\0';
          local_240[0x38] = '\0';
          local_240[0x39] = '\0';
          local_240[0x3a] = '\0';
          local_240[0x3b] = '\0';
          local_240[0x3c] = '\0';
          local_240[0x3d] = '\0';
          local_240[0x3e] = '\0';
          local_240[0x3f] = '\0';
          memset(pcVar1,0,0x200);
          gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_290.tv_sec,(tm *)(auStack_280 + 8));
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,
                   local_268 + 1,local_26c,local_270,local_274,auStack_280._8_4_,
                   tStack_290.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : itemsCount=%u, itemsLength=%u\n%s",local_240,"goc Stack",
                  (uint)*(ushort *)(param_1 + 0x10),(uint)*(ushort *)(param_1 + 0x12),"");
          snprintf(pcVar1,0x200,"[%s]: [I][%s] : itemsCount=%u, itemsLength=%u\n",local_240,
                   "goc Stack",(uint)*(ushort *)(param_1 + 0x10),(uint)*(ushort *)(param_1 + 0x12));
          printf_file_limit_size(pcVar1);
        }
        sVar6 = *(short *)(param_1 + 0x10);
        *(short *)(lVar20 + 0x31c) = sVar6 + (short)*(undefined4 *)(param_1 + 8);
        if (sVar6 == 0) {
          local_348 = lVar14 + (long)(int)uVar27 * 8 + 0x6b4;
        }
        else {
          lVar20 = (long)(int)uVar27;
          local_348 = lVar14 + lVar20 * 8 + 0x6b4;
          uVar27 = 0;
          do {
            lVar4 = avrcpInstData;
            lVar28 = *(long *)(param_1 + 0x18);
            bVar5 = *(byte *)(lVar28 + (ulong)local_2cc);
            if (bVar5 == 2) {
              CsrBtAvrcpCtLibGfiFolderGet
                        (&local_2cc,*(undefined2 *)(param_1 + 0x12),lVar28,&local_2c0,&local_2d4,
                         &local_2d3,&local_2d0,&local_2ce,&local_2b8);
              cVar15 = ap_is_log_enable();
              if ((cVar15 != '\0') && (iVar17 = get_log_level(), 1 < iVar17)) {
                pcVar1 = local_240 + 0x40;
                local_240[0] = '\0';
                local_240[1] = '\0';
                local_240[2] = '\0';
                local_240[3] = '\0';
                local_240[4] = '\0';
                local_240[5] = '\0';
                local_240[6] = '\0';
                local_240[7] = '\0';
                local_240[8] = '\0';
                local_240[9] = '\0';
                local_240[10] = '\0';
                local_240[0xb] = '\0';
                local_240[0xc] = '\0';
                local_240[0xd] = '\0';
                local_240[0xe] = '\0';
                local_240[0xf] = '\0';
                local_240[0x10] = '\0';
                local_240[0x11] = '\0';
                local_240[0x12] = '\0';
                local_240[0x13] = '\0';
                local_240[0x14] = '\0';
                local_240[0x15] = '\0';
                local_240[0x16] = '\0';
                local_240[0x17] = '\0';
                local_240[0x18] = '\0';
                local_240[0x19] = '\0';
                local_240[0x1a] = '\0';
                local_240[0x1b] = '\0';
                local_240[0x1c] = '\0';
                local_240[0x1d] = '\0';
                local_240[0x1e] = '\0';
                local_240[0x1f] = '\0';
                local_240[0x20] = '\0';
                local_240[0x21] = '\0';
                local_240[0x22] = '\0';
                local_240[0x23] = '\0';
                local_240[0x24] = '\0';
                local_240[0x25] = '\0';
                local_240[0x26] = '\0';
                local_240[0x27] = '\0';
                local_240[0x28] = '\0';
                local_240[0x29] = '\0';
                local_240[0x2a] = '\0';
                local_240[0x2b] = '\0';
                local_240[0x2c] = '\0';
                local_240[0x2d] = '\0';
                local_240[0x2e] = '\0';
                local_240[0x2f] = '\0';
                local_240[0x30] = '\0';
                local_240[0x31] = '\0';
                local_240[0x32] = '\0';
                local_240[0x33] = '\0';
                local_240[0x34] = '\0';
                local_240[0x35] = '\0';
                local_240[0x36] = '\0';
                local_240[0x37] = '\0';
                local_240[0x38] = '\0';
                local_240[0x39] = '\0';
                local_240[0x3a] = '\0';
                local_240[0x3b] = '\0';
                local_240[0x3c] = '\0';
                local_240[0x3d] = '\0';
                local_240[0x3e] = '\0';
                local_240[0x3f] = '\0';
                memset(pcVar1,0,0x200);
                gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_290.tv_sec,(tm *)(auStack_280 + 8));
                snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,
                         local_268 + 1,local_26c,local_270,local_274,auStack_280._8_4_,
                         tStack_290.tv_usec / 1000);
                fprintf(_stdout,"[%s]: [I][%s] :    ---   idx=%d%s",local_240,"goc Stack",uVar27,
                        "\n");
                snprintf(pcVar1,0x200,"[%s]: [I][%s] :    ---   idx=%d",local_240,"goc Stack",uVar27
                        );
                printf_file_limit_size(pcVar1);
              }
              cVar15 = ap_is_log_enable();
              if ((cVar15 != '\0') && (iVar17 = get_log_level(), 1 < iVar17)) {
                pcVar1 = local_240 + 0x40;
                local_240[0] = '\0';
                local_240[1] = '\0';
                local_240[2] = '\0';
                local_240[3] = '\0';
                local_240[4] = '\0';
                local_240[5] = '\0';
                local_240[6] = '\0';
                local_240[7] = '\0';
                local_240[8] = '\0';
                local_240[9] = '\0';
                local_240[10] = '\0';
                local_240[0xb] = '\0';
                local_240[0xc] = '\0';
                local_240[0xd] = '\0';
                local_240[0xe] = '\0';
                local_240[0xf] = '\0';
                local_240[0x10] = '\0';
                local_240[0x11] = '\0';
                local_240[0x12] = '\0';
                local_240[0x13] = '\0';
                local_240[0x14] = '\0';
                local_240[0x15] = '\0';
                local_240[0x16] = '\0';
                local_240[0x17] = '\0';
                local_240[0x18] = '\0';
                local_240[0x19] = '\0';
                local_240[0x1a] = '\0';
                local_240[0x1b] = '\0';
                local_240[0x1c] = '\0';
                local_240[0x1d] = '\0';
                local_240[0x1e] = '\0';
                local_240[0x1f] = '\0';
                local_240[0x20] = '\0';
                local_240[0x21] = '\0';
                local_240[0x22] = '\0';
                local_240[0x23] = '\0';
                local_240[0x24] = '\0';
                local_240[0x25] = '\0';
                local_240[0x26] = '\0';
                local_240[0x27] = '\0';
                local_240[0x28] = '\0';
                local_240[0x29] = '\0';
                local_240[0x2a] = '\0';
                local_240[0x2b] = '\0';
                local_240[0x2c] = '\0';
                local_240[0x2d] = '\0';
                local_240[0x2e] = '\0';
                local_240[0x2f] = '\0';
                local_240[0x30] = '\0';
                local_240[0x31] = '\0';
                local_240[0x32] = '\0';
                local_240[0x33] = '\0';
                local_240[0x34] = '\0';
                local_240[0x35] = '\0';
                local_240[0x36] = '\0';
                local_240[0x37] = '\0';
                local_240[0x38] = '\0';
                local_240[0x39] = '\0';
                local_240[0x3a] = '\0';
                local_240[0x3b] = '\0';
                local_240[0x3c] = '\0';
                local_240[0x3d] = '\0';
                local_240[0x3e] = '\0';
                local_240[0x3f] = '\0';
                memset(pcVar1,0,0x200);
                gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_290.tv_sec,(tm *)(auStack_280 + 8));
                snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,
                         local_268 + 1,local_26c,local_270,local_274,auStack_280._8_4_,
                         tStack_290.tv_usec / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : folder UID=%02X%02X%02X%02X%02X%02X%02X%02X%s",
                        local_240,"goc Stack",(uint)(byte)local_2c0,(uint)local_2c0._1_1_,
                        (uint)local_2be,(uint)local_2bd,(uint)local_2bc,(uint)local_2bb,
                        (uint)local_2ba,(uint)local_2b9,"\n");
                snprintf(pcVar1,0x200,"[%s]: [I][%s] : folder UID=%02X%02X%02X%02X%02X%02X%02X%02X",
                         local_240,"goc Stack",(uint)(byte)local_2c0,(uint)local_2c0._1_1_,
                         (uint)local_2be,(uint)local_2bd,(uint)local_2bc,(uint)local_2bb,
                         (uint)local_2ba,(uint)local_2b9);
                printf_file_limit_size(pcVar1);
              }
              cVar15 = ap_is_log_enable();
              if ((cVar15 != '\0') && (iVar17 = get_log_level(), 1 < iVar17)) {
                pcVar1 = local_240 + 0x40;
                local_240[0] = '\0';
                local_240[1] = '\0';
                local_240[2] = '\0';
                local_240[3] = '\0';
                local_240[4] = '\0';
                local_240[5] = '\0';
                local_240[6] = '\0';
                local_240[7] = '\0';
                local_240[8] = '\0';
                local_240[9] = '\0';
                local_240[10] = '\0';
                local_240[0xb] = '\0';
                local_240[0xc] = '\0';
                local_240[0xd] = '\0';
                local_240[0xe] = '\0';
                local_240[0xf] = '\0';
                local_240[0x10] = '\0';
                local_240[0x11] = '\0';
                local_240[0x12] = '\0';
                local_240[0x13] = '\0';
                local_240[0x14] = '\0';
                local_240[0x15] = '\0';
                local_240[0x16] = '\0';
                local_240[0x17] = '\0';
                local_240[0x18] = '\0';
                local_240[0x19] = '\0';
                local_240[0x1a] = '\0';
                local_240[0x1b] = '\0';
                local_240[0x1c] = '\0';
                local_240[0x1d] = '\0';
                local_240[0x1e] = '\0';
                local_240[0x1f] = '\0';
                local_240[0x20] = '\0';
                local_240[0x21] = '\0';
                local_240[0x22] = '\0';
                local_240[0x23] = '\0';
                local_240[0x24] = '\0';
                local_240[0x25] = '\0';
                local_240[0x26] = '\0';
                local_240[0x27] = '\0';
                local_240[0x28] = '\0';
                local_240[0x29] = '\0';
                local_240[0x2a] = '\0';
                local_240[0x2b] = '\0';
                local_240[0x2c] = '\0';
                local_240[0x2d] = '\0';
                local_240[0x2e] = '\0';
                local_240[0x2f] = '\0';
                local_240[0x30] = '\0';
                local_240[0x31] = '\0';
                local_240[0x32] = '\0';
                local_240[0x33] = '\0';
                local_240[0x34] = '\0';
                local_240[0x35] = '\0';
                local_240[0x36] = '\0';
                local_240[0x37] = '\0';
                local_240[0x38] = '\0';
                local_240[0x39] = '\0';
                local_240[0x3a] = '\0';
                local_240[0x3b] = '\0';
                local_240[0x3c] = '\0';
                local_240[0x3d] = '\0';
                local_240[0x3e] = '\0';
                local_240[0x3f] = '\0';
                memset(pcVar1,0,0x200);
                gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_290.tv_sec,(tm *)(auStack_280 + 8));
                snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,
                         local_268 + 1,local_26c,local_270,local_274,auStack_280._8_4_,
                         tStack_290.tv_usec / 1000);
                if (local_2d3 == '\x01') {
                  pcVar22 = "yes";
                }
                else {
                  pcVar22 = "no";
                }
                fprintf(_stdout,"[%s]: [I][%s] : folder type=0x%02X playable type=%s%s",local_240,
                        "goc Stack",(uint)local_2d4,pcVar22,"\n");
                if (local_2d3 == '\x01') {
                  pcVar22 = "yes";
                }
                else {
                  pcVar22 = "no";
                }
                snprintf(pcVar1,0x200,"[%s]: [I][%s] : folder type=0x%02X playable type=%s",
                         local_240,"goc Stack",(uint)local_2d4,pcVar22);
                printf_file_limit_size(pcVar1);
              }
              cVar15 = ap_is_log_enable();
              if ((cVar15 != '\0') && (iVar17 = get_log_level(), 1 < iVar17)) {
                pcVar1 = local_240 + 0x40;
                local_240[0] = '\0';
                local_240[1] = '\0';
                local_240[2] = '\0';
                local_240[3] = '\0';
                local_240[4] = '\0';
                local_240[5] = '\0';
                local_240[6] = '\0';
                local_240[7] = '\0';
                local_240[8] = '\0';
                local_240[9] = '\0';
                local_240[10] = '\0';
                local_240[0xb] = '\0';
                local_240[0xc] = '\0';
                local_240[0xd] = '\0';
                local_240[0xe] = '\0';
                local_240[0xf] = '\0';
                local_240[0x10] = '\0';
                local_240[0x11] = '\0';
                local_240[0x12] = '\0';
                local_240[0x13] = '\0';
                local_240[0x14] = '\0';
                local_240[0x15] = '\0';
                local_240[0x16] = '\0';
                local_240[0x17] = '\0';
                local_240[0x18] = '\0';
                local_240[0x19] = '\0';
                local_240[0x1a] = '\0';
                local_240[0x1b] = '\0';
                local_240[0x1c] = '\0';
                local_240[0x1d] = '\0';
                local_240[0x1e] = '\0';
                local_240[0x1f] = '\0';
                local_240[0x20] = '\0';
                local_240[0x21] = '\0';
                local_240[0x22] = '\0';
                local_240[0x23] = '\0';
                local_240[0x24] = '\0';
                local_240[0x25] = '\0';
                local_240[0x26] = '\0';
                local_240[0x27] = '\0';
                local_240[0x28] = '\0';
                local_240[0x29] = '\0';
                local_240[0x2a] = '\0';
                local_240[0x2b] = '\0';
                local_240[0x2c] = '\0';
                local_240[0x2d] = '\0';
                local_240[0x2e] = '\0';
                local_240[0x2f] = '\0';
                local_240[0x30] = '\0';
                local_240[0x31] = '\0';
                local_240[0x32] = '\0';
                local_240[0x33] = '\0';
                local_240[0x34] = '\0';
                local_240[0x35] = '\0';
                local_240[0x36] = '\0';
                local_240[0x37] = '\0';
                local_240[0x38] = '\0';
                local_240[0x39] = '\0';
                local_240[0x3a] = '\0';
                local_240[0x3b] = '\0';
                local_240[0x3c] = '\0';
                local_240[0x3d] = '\0';
                local_240[0x3e] = '\0';
                local_240[0x3f] = '\0';
                memset(pcVar1,0,0x200);
                gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_290.tv_sec,(tm *)(auStack_280 + 8));
                snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,
                         local_268 + 1,local_26c,local_270,local_274,auStack_280._8_4_,
                         tStack_290.tv_usec / 1000);
                fprintf(_stdout,
                        "[%s]: [I][%s] : charset=0x%04x folder Name Len=0x%04x folder Name=%.*s %s",
                        local_240,"goc Stack",(uint)local_2d0,(uint)local_2ce,(uint)local_2ce,
                        (char *)CONCAT62(uStack_2b6,local_2b8),"\n");
                snprintf(pcVar1,0x200,
                         "[%s]: [I][%s] : charset=0x%04x folder Name Len=0x%04x folder Name=%.*s ",
                         local_240,"goc Stack",(uint)local_2d0,(uint)local_2ce,(uint)local_2ce,
                         (char *)CONCAT62(uStack_2b6,local_2b8));
                printf_file_limit_size(pcVar1);
              }
              pvVar21 = (void *)CsrPmemAlloc((ulong)local_2ce + 1);
              if ((void *)CONCAT62(uStack_2b6,local_2b8) != (void *)0x0) {
                memcpy(pvVar21,(void *)CONCAT62(uStack_2b6,local_2b8),(ulong)local_2ce);
              }
              if (send_folder_info_cb == (code *)0x0) {
                cVar15 = ap_is_log_enable();
                if ((cVar15 != '\0') && (iVar17 = get_log_level(), 0 < iVar17)) {
                  pcVar1 = local_240 + 0x40;
                  local_240[0] = '\0';
                  local_240[1] = '\0';
                  local_240[2] = '\0';
                  local_240[3] = '\0';
                  local_240[4] = '\0';
                  local_240[5] = '\0';
                  local_240[6] = '\0';
                  local_240[7] = '\0';
                  local_240[8] = '\0';
                  local_240[9] = '\0';
                  local_240[10] = '\0';
                  local_240[0xb] = '\0';
                  local_240[0xc] = '\0';
                  local_240[0xd] = '\0';
                  local_240[0xe] = '\0';
                  local_240[0xf] = '\0';
                  local_240[0x10] = '\0';
                  local_240[0x11] = '\0';
                  local_240[0x12] = '\0';
                  local_240[0x13] = '\0';
                  local_240[0x14] = '\0';
                  local_240[0x15] = '\0';
                  local_240[0x16] = '\0';
                  local_240[0x17] = '\0';
                  local_240[0x18] = '\0';
                  local_240[0x19] = '\0';
                  local_240[0x1a] = '\0';
                  local_240[0x1b] = '\0';
                  local_240[0x1c] = '\0';
                  local_240[0x1d] = '\0';
                  local_240[0x1e] = '\0';
                  local_240[0x1f] = '\0';
                  local_240[0x20] = '\0';
                  local_240[0x21] = '\0';
                  local_240[0x22] = '\0';
                  local_240[0x23] = '\0';
                  local_240[0x24] = '\0';
                  local_240[0x25] = '\0';
                  local_240[0x26] = '\0';
                  local_240[0x27] = '\0';
                  local_240[0x28] = '\0';
                  local_240[0x29] = '\0';
                  local_240[0x2a] = '\0';
                  local_240[0x2b] = '\0';
                  local_240[0x2c] = '\0';
                  local_240[0x2d] = '\0';
                  local_240[0x2e] = '\0';
                  local_240[0x2f] = '\0';
                  local_240[0x30] = '\0';
                  local_240[0x31] = '\0';
                  local_240[0x32] = '\0';
                  local_240[0x33] = '\0';
                  local_240[0x34] = '\0';
                  local_240[0x35] = '\0';
                  local_240[0x36] = '\0';
                  local_240[0x37] = '\0';
                  local_240[0x38] = '\0';
                  local_240[0x39] = '\0';
                  local_240[0x3a] = '\0';
                  local_240[0x3b] = '\0';
                  local_240[0x3c] = '\0';
                  local_240[0x3d] = '\0';
                  local_240[0x3e] = '\0';
                  local_240[0x3f] = '\0';
                  memset(pcVar1,0,0x200);
                  gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
                  localtime_r(&tStack_290.tv_sec,(tm *)(auStack_280 + 8));
                  snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,
                           local_268 + 1,local_26c,local_270,local_274,auStack_280._8_4_,
                           tStack_290.tv_usec / 1000);
                  fprintf(_stderr,"[%s]: [E][%s] : no send_avrcp_folder_items null%s",local_240,
                          "goc Stack","\n");
                  snprintf(pcVar1,0x200,"[%s]: [E][%s] : no send_avrcp_folder_items null",local_240,
                           "goc Stack");
                  printf_file_limit_size(pcVar1);
                }
              }
              else {
                (*send_folder_info_cb)
                          (local_348,*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 4),
                           &local_2c0,local_2d4,local_2d3,local_2d0,local_2ce,pvVar21);
              }
              ap_send_avrcp_folder_items(local_348,1,pvVar21,&local_2c0);
              CsrPmemFree(pvVar21);
            }
            else if (bVar5 == 3) {
              uVar7 = *(undefined2 *)(param_1 + 0x12);
              lVar2 = lVar14 + (lVar20 + 1) * 0x310 + 1;
              local_2c8 = 0;
              local_2d1 = 0;
              pbVar30 = &local_2d1;
              local_2b0 = (char *)0x0;
              uVar8 = *(undefined2 *)(param_1 + 4);
              CsrBtAvrcpCtLibGfiMediaGet
                        (&local_2cc,uVar7,lVar28,lVar2,&local_2d2,&local_2ca,&local_2c8,&local_2b0,
                         pbVar30);
              __s = &tStack_290;
              pbVar29 = (byte *)(lVar14 + (ulong)bVar16 * 0x310 + 0x311);
              do {
                ptVar3 = (timeval *)((long)&__s->tv_sec + 2);
                iVar17 = sprintf((char *)__s,"%02X",(ulong)*pbVar29);
                __s = ptVar3;
                pbVar29 = pbVar29 + 1;
              } while (ptVar3 != (timeval *)auStack_280);
              cVar15 = ap_is_log_enable(iVar17);
              if (cVar15 != '\0') {
                iVar17 = get_log_level();
                uVar32 = (undefined4)((ulong)pbVar30 >> 0x20);
                if (1 < iVar17) {
                  pcVar1 = local_240 + 0x40;
                  local_240[0] = '\0';
                  local_240[1] = '\0';
                  local_240[2] = '\0';
                  local_240[3] = '\0';
                  local_240[4] = '\0';
                  local_240[5] = '\0';
                  local_240[6] = '\0';
                  local_240[7] = '\0';
                  local_240[8] = '\0';
                  local_240[9] = '\0';
                  local_240[10] = '\0';
                  local_240[0xb] = '\0';
                  local_240[0xc] = '\0';
                  local_240[0xd] = '\0';
                  local_240[0xe] = '\0';
                  local_240[0xf] = '\0';
                  local_240[0x10] = '\0';
                  local_240[0x11] = '\0';
                  local_240[0x12] = '\0';
                  local_240[0x13] = '\0';
                  local_240[0x14] = '\0';
                  local_240[0x15] = '\0';
                  local_240[0x16] = '\0';
                  local_240[0x17] = '\0';
                  local_240[0x18] = '\0';
                  local_240[0x19] = '\0';
                  local_240[0x1a] = '\0';
                  local_240[0x1b] = '\0';
                  local_240[0x1c] = '\0';
                  local_240[0x1d] = '\0';
                  local_240[0x1e] = '\0';
                  local_240[0x1f] = '\0';
                  local_240[0x20] = '\0';
                  local_240[0x21] = '\0';
                  local_240[0x22] = '\0';
                  local_240[0x23] = '\0';
                  local_240[0x24] = '\0';
                  local_240[0x25] = '\0';
                  local_240[0x26] = '\0';
                  local_240[0x27] = '\0';
                  local_240[0x28] = '\0';
                  local_240[0x29] = '\0';
                  local_240[0x2a] = '\0';
                  local_240[0x2b] = '\0';
                  local_240[0x2c] = '\0';
                  local_240[0x2d] = '\0';
                  local_240[0x2e] = '\0';
                  local_240[0x2f] = '\0';
                  local_240[0x30] = '\0';
                  local_240[0x31] = '\0';
                  local_240[0x32] = '\0';
                  local_240[0x33] = '\0';
                  local_240[0x34] = '\0';
                  local_240[0x35] = '\0';
                  local_240[0x36] = '\0';
                  local_240[0x37] = '\0';
                  local_240[0x38] = '\0';
                  local_240[0x39] = '\0';
                  local_240[0x3a] = '\0';
                  local_240[0x3b] = '\0';
                  local_240[0x3c] = '\0';
                  local_240[0x3d] = '\0';
                  local_240[0x3e] = '\0';
                  local_240[0x3f] = '\0';
                  memset(pcVar1,0,0x200);
                  gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
                  localtime_r(&local_2a0.tv_sec,(tm *)(auStack_280 + 8));
                  snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,
                           local_268 + 1,local_26c,local_270,local_274,auStack_280._8_4_,
                           CONCAT44(local_2a0.tv_usec._4_4_,(uint)local_2a0.tv_usec) / 1000);
                  fprintf(_stdout,
                          "[%s]: [I][%s] : \n   ---   Element Index=%d   ---\nMedia UID=0x%s\nCharset=0x%04x\nMedia Name len=0x%04x\nMedia Name=%.*s%s"
                          ,local_240,"goc Stack",uVar27,(char *)&tStack_290,(uint)local_2ca,
                          (uint)local_2c8,(uint)local_2c8,local_2b0,"\n");
                  uVar26 = (uint)local_2c8;
                  pbVar30 = (byte *)CONCAT44(uVar32,uVar26);
                  snprintf(pcVar1,0x200,
                           "[%s]: [I][%s] : \n   ---   Element Index=%d   ---\nMedia UID=0x%s\nCharset=0x%04x\nMedia Name len=0x%04x\nMedia Name=%.*s"
                           ,local_240,"goc Stack",uVar27,(char *)&tStack_290,(uint)local_2ca,uVar26,
                           uVar26,local_2b0);
                  printf_file_limit_size(pcVar1);
                }
              }
              pvVar21 = (void *)CsrPmemAlloc((ulong)local_2c8 + 1);
              if (local_2b0 != (char *)0x0) {
                memcpy(pvVar21,local_2b0,(ulong)local_2c8);
              }
              lVar4 = lVar4 + lVar20 * 8 + 0x6b4;
              ap_send_avrcp_folder_items(lVar4,0,pvVar21,lVar2);
              cVar15 = ap_is_log_enable();
              if (cVar15 != '\0') {
                iVar17 = get_log_level();
                uVar32 = (undefined4)((ulong)pbVar30 >> 0x20);
                if (1 < iVar17) {
                  pcVar1 = local_240 + 0x40;
                  local_240[0] = '\0';
                  local_240[1] = '\0';
                  local_240[2] = '\0';
                  local_240[3] = '\0';
                  local_240[4] = '\0';
                  local_240[5] = '\0';
                  local_240[6] = '\0';
                  local_240[7] = '\0';
                  local_240[8] = '\0';
                  local_240[9] = '\0';
                  local_240[10] = '\0';
                  local_240[0xb] = '\0';
                  local_240[0xc] = '\0';
                  local_240[0xd] = '\0';
                  local_240[0xe] = '\0';
                  local_240[0xf] = '\0';
                  local_240[0x10] = '\0';
                  local_240[0x11] = '\0';
                  local_240[0x12] = '\0';
                  local_240[0x13] = '\0';
                  local_240[0x14] = '\0';
                  local_240[0x15] = '\0';
                  local_240[0x16] = '\0';
                  local_240[0x17] = '\0';
                  local_240[0x18] = '\0';
                  local_240[0x19] = '\0';
                  local_240[0x1a] = '\0';
                  local_240[0x1b] = '\0';
                  local_240[0x1c] = '\0';
                  local_240[0x1d] = '\0';
                  local_240[0x1e] = '\0';
                  local_240[0x1f] = '\0';
                  local_240[0x20] = '\0';
                  local_240[0x21] = '\0';
                  local_240[0x22] = '\0';
                  local_240[0x23] = '\0';
                  local_240[0x24] = '\0';
                  local_240[0x25] = '\0';
                  local_240[0x26] = '\0';
                  local_240[0x27] = '\0';
                  local_240[0x28] = '\0';
                  local_240[0x29] = '\0';
                  local_240[0x2a] = '\0';
                  local_240[0x2b] = '\0';
                  local_240[0x2c] = '\0';
                  local_240[0x2d] = '\0';
                  local_240[0x2e] = '\0';
                  local_240[0x2f] = '\0';
                  local_240[0x30] = '\0';
                  local_240[0x31] = '\0';
                  local_240[0x32] = '\0';
                  local_240[0x33] = '\0';
                  local_240[0x34] = '\0';
                  local_240[0x35] = '\0';
                  local_240[0x36] = '\0';
                  local_240[0x37] = '\0';
                  local_240[0x38] = '\0';
                  local_240[0x39] = '\0';
                  local_240[0x3a] = '\0';
                  local_240[0x3b] = '\0';
                  local_240[0x3c] = '\0';
                  local_240[0x3d] = '\0';
                  local_240[0x3e] = '\0';
                  local_240[0x3f] = '\0';
                  memset(pcVar1,0,0x200);
                  gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
                  localtime_r(&local_2a0.tv_sec,(tm *)(auStack_280 + 8));
                  pbVar30 = (byte *)CONCAT44(uVar32,auStack_280._8_4_);
                  snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,
                           local_268 + 1,local_26c,local_270,local_274,auStack_280._8_4_,
                           CONCAT44(local_2a0.tv_usec._4_4_,(uint)local_2a0.tv_usec) / 1000);
                  fprintf(_stdout,"[%s]: [I][%s] : attribute count = %d%s",local_240,"goc Stack",
                          (uint)local_2d1,"\n");
                  snprintf(pcVar1,0x200,"[%s]: [I][%s] : attribute count = %d",local_240,"goc Stack"
                           ,(uint)local_2d1);
                  printf_file_limit_size(pcVar1);
                }
              }
              param4_01 = 0;
              local_338 = (byte *)0x0;
              uVar26 = 0;
              uVar10 = 0;
              param4_00 = 0;
              local_340 = (byte *)0x0;
              uVar11 = 0;
              local_330 = (byte *)0x0;
              uVar9 = 0;
              local_328 = (byte *)0x0;
              param4 = 0;
              uVar13 = 0;
              if (local_2d1 != 0) {
                pcVar1 = local_240 + 0x40;
                __tp = (tm *)(auStack_280 + 8);
                uVar25 = 0;
LAB_002ca7f8:
                uVar13 = (undefined2)param4;
                cVar15 = CsrBtAvrcpCtLibGfiMediaAttributeGet
                                   (uVar7,&local_2cc,uVar7,lVar28,&local_2c4,&local_2ca,&local_2c6,
                                    &local_2a8);
                pbVar29 = local_2a8;
                uVar12 = local_2c6;
                if (cVar15 == '\0') goto LAB_002ca7e4;
                switch(local_2c4) {
                case 1:
                  local_328 = local_2a8;
                  param4 = (uint)local_2c6;
                  cVar15 = ap_is_log_enable();
                  if (cVar15 != '\0') {
                    iVar17 = get_log_level();
                    uVar32 = (undefined4)((ulong)pbVar30 >> 0x20);
                    if (1 < iVar17) {
                      local_240[0] = '\0';
                      local_240[1] = '\0';
                      local_240[2] = '\0';
                      local_240[3] = '\0';
                      local_240[4] = '\0';
                      local_240[5] = '\0';
                      local_240[6] = '\0';
                      local_240[7] = '\0';
                      local_240[8] = '\0';
                      local_240[9] = '\0';
                      local_240[10] = '\0';
                      local_240[0xb] = '\0';
                      local_240[0xc] = '\0';
                      local_240[0xd] = '\0';
                      local_240[0xe] = '\0';
                      local_240[0xf] = '\0';
                      local_240[0x10] = '\0';
                      local_240[0x11] = '\0';
                      local_240[0x12] = '\0';
                      local_240[0x13] = '\0';
                      local_240[0x14] = '\0';
                      local_240[0x15] = '\0';
                      local_240[0x16] = '\0';
                      local_240[0x17] = '\0';
                      local_240[0x18] = '\0';
                      local_240[0x19] = '\0';
                      local_240[0x1a] = '\0';
                      local_240[0x1b] = '\0';
                      local_240[0x1c] = '\0';
                      local_240[0x1d] = '\0';
                      local_240[0x1e] = '\0';
                      local_240[0x1f] = '\0';
                      local_240[0x20] = '\0';
                      local_240[0x21] = '\0';
                      local_240[0x22] = '\0';
                      local_240[0x23] = '\0';
                      local_240[0x24] = '\0';
                      local_240[0x25] = '\0';
                      local_240[0x26] = '\0';
                      local_240[0x27] = '\0';
                      local_240[0x28] = '\0';
                      local_240[0x29] = '\0';
                      local_240[0x2a] = '\0';
                      local_240[0x2b] = '\0';
                      local_240[0x2c] = '\0';
                      local_240[0x2d] = '\0';
                      local_240[0x2e] = '\0';
                      local_240[0x2f] = '\0';
                      local_240[0x30] = '\0';
                      local_240[0x31] = '\0';
                      local_240[0x32] = '\0';
                      local_240[0x33] = '\0';
                      local_240[0x34] = '\0';
                      local_240[0x35] = '\0';
                      local_240[0x36] = '\0';
                      local_240[0x37] = '\0';
                      local_240[0x38] = '\0';
                      local_240[0x39] = '\0';
                      local_240[0x3a] = '\0';
                      local_240[0x3b] = '\0';
                      local_240[0x3c] = '\0';
                      local_240[0x3d] = '\0';
                      local_240[0x3e] = '\0';
                      local_240[0x3f] = '\0';
                      memset(pcVar1,0,0x200);
                      gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
                      localtime_r(&local_2a0.tv_sec,__tp);
                      pbVar30 = (byte *)CONCAT44(uVar32,auStack_280._8_4_);
                      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                               local_264 + 0x76c,local_268 + 1,local_26c,local_270,local_274,
                               auStack_280._8_4_,
                               CONCAT44(local_2a0.tv_usec._4_4_,(uint)local_2a0.tv_usec) / 1000);
                      fprintf(_stdout,"[%s]: [I][%s] : title len=%d %.*s%s",local_240,"goc Stack",
                              param4,param4,(char *)pbVar29,"\n");
                      snprintf(pcVar1,0x200,"[%s]: [I][%s] : title len=%d %.*s",local_240,
                               "goc Stack",param4,param4,(char *)pbVar29);
                      printf_file_limit_size(pcVar1);
                    }
                  }
                  break;
                case 2:
                  local_340 = local_2a8;
                  cVar15 = ap_is_log_enable();
                  uVar11 = uVar12;
                  if (cVar15 != '\0') {
                    iVar17 = get_log_level();
                    uVar32 = (undefined4)((ulong)pbVar30 >> 0x20);
                    if (1 < iVar17) {
                      local_240[0] = '\0';
                      local_240[1] = '\0';
                      local_240[2] = '\0';
                      local_240[3] = '\0';
                      local_240[4] = '\0';
                      local_240[5] = '\0';
                      local_240[6] = '\0';
                      local_240[7] = '\0';
                      local_240[8] = '\0';
                      local_240[9] = '\0';
                      local_240[10] = '\0';
                      local_240[0xb] = '\0';
                      local_240[0xc] = '\0';
                      local_240[0xd] = '\0';
                      local_240[0xe] = '\0';
                      local_240[0xf] = '\0';
                      local_240[0x10] = '\0';
                      local_240[0x11] = '\0';
                      local_240[0x12] = '\0';
                      local_240[0x13] = '\0';
                      local_240[0x14] = '\0';
                      local_240[0x15] = '\0';
                      local_240[0x16] = '\0';
                      local_240[0x17] = '\0';
                      local_240[0x18] = '\0';
                      local_240[0x19] = '\0';
                      local_240[0x1a] = '\0';
                      local_240[0x1b] = '\0';
                      local_240[0x1c] = '\0';
                      local_240[0x1d] = '\0';
                      local_240[0x1e] = '\0';
                      local_240[0x1f] = '\0';
                      local_240[0x20] = '\0';
                      local_240[0x21] = '\0';
                      local_240[0x22] = '\0';
                      local_240[0x23] = '\0';
                      local_240[0x24] = '\0';
                      local_240[0x25] = '\0';
                      local_240[0x26] = '\0';
                      local_240[0x27] = '\0';
                      local_240[0x28] = '\0';
                      local_240[0x29] = '\0';
                      local_240[0x2a] = '\0';
                      local_240[0x2b] = '\0';
                      local_240[0x2c] = '\0';
                      local_240[0x2d] = '\0';
                      local_240[0x2e] = '\0';
                      local_240[0x2f] = '\0';
                      local_240[0x30] = '\0';
                      local_240[0x31] = '\0';
                      local_240[0x32] = '\0';
                      local_240[0x33] = '\0';
                      local_240[0x34] = '\0';
                      local_240[0x35] = '\0';
                      local_240[0x36] = '\0';
                      local_240[0x37] = '\0';
                      local_240[0x38] = '\0';
                      local_240[0x39] = '\0';
                      local_240[0x3a] = '\0';
                      local_240[0x3b] = '\0';
                      local_240[0x3c] = '\0';
                      local_240[0x3d] = '\0';
                      local_240[0x3e] = '\0';
                      local_240[0x3f] = '\0';
                      memset(pcVar1,0,0x200);
                      gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
                      localtime_r(&local_2a0.tv_sec,__tp);
                      uVar24 = CONCAT44(local_2a0.tv_usec._4_4_,(uint)local_2a0.tv_usec) / 1000;
                      pbVar30 = (byte *)CONCAT44(uVar32,auStack_280._8_4_);
                      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                               local_264 + 0x76c,local_268 + 1,local_26c,local_270,local_274,
                               auStack_280._8_4_,uVar24);
                      fprintf(_stdout,"[%s]: [I][%s] : artist=%.*s%s",local_240,"goc Stack",
                              (uint)local_2c6,(char *)pbVar29,"\n");
                      uVar23 = (ulong)local_2c6;
                      pcVar22 = "[%s]: [I][%s] : artist=%.*s";
LAB_002cb06c:
                      snprintf(pcVar1,0x200,pcVar22,local_240,"goc Stack",uVar23,pbVar29,"goc Stack"
                               ,pbVar30,uVar24);
                      printf_file_limit_size(pcVar1);
                      uVar11 = uVar12;
                    }
                  }
                  break;
                case 3:
                  local_338 = local_2a8;
                  cVar15 = ap_is_log_enable();
                  uVar10 = uVar12;
                  if (cVar15 != '\0') {
                    iVar17 = get_log_level();
                    uVar32 = (undefined4)((ulong)pbVar30 >> 0x20);
                    if (1 < iVar17) {
                      local_240[0] = '\0';
                      local_240[1] = '\0';
                      local_240[2] = '\0';
                      local_240[3] = '\0';
                      local_240[4] = '\0';
                      local_240[5] = '\0';
                      local_240[6] = '\0';
                      local_240[7] = '\0';
                      local_240[8] = '\0';
                      local_240[9] = '\0';
                      local_240[10] = '\0';
                      local_240[0xb] = '\0';
                      local_240[0xc] = '\0';
                      local_240[0xd] = '\0';
                      local_240[0xe] = '\0';
                      local_240[0xf] = '\0';
                      local_240[0x10] = '\0';
                      local_240[0x11] = '\0';
                      local_240[0x12] = '\0';
                      local_240[0x13] = '\0';
                      local_240[0x14] = '\0';
                      local_240[0x15] = '\0';
                      local_240[0x16] = '\0';
                      local_240[0x17] = '\0';
                      local_240[0x18] = '\0';
                      local_240[0x19] = '\0';
                      local_240[0x1a] = '\0';
                      local_240[0x1b] = '\0';
                      local_240[0x1c] = '\0';
                      local_240[0x1d] = '\0';
                      local_240[0x1e] = '\0';
                      local_240[0x1f] = '\0';
                      local_240[0x20] = '\0';
                      local_240[0x21] = '\0';
                      local_240[0x22] = '\0';
                      local_240[0x23] = '\0';
                      local_240[0x24] = '\0';
                      local_240[0x25] = '\0';
                      local_240[0x26] = '\0';
                      local_240[0x27] = '\0';
                      local_240[0x28] = '\0';
                      local_240[0x29] = '\0';
                      local_240[0x2a] = '\0';
                      local_240[0x2b] = '\0';
                      local_240[0x2c] = '\0';
                      local_240[0x2d] = '\0';
                      local_240[0x2e] = '\0';
                      local_240[0x2f] = '\0';
                      local_240[0x30] = '\0';
                      local_240[0x31] = '\0';
                      local_240[0x32] = '\0';
                      local_240[0x33] = '\0';
                      local_240[0x34] = '\0';
                      local_240[0x35] = '\0';
                      local_240[0x36] = '\0';
                      local_240[0x37] = '\0';
                      local_240[0x38] = '\0';
                      local_240[0x39] = '\0';
                      local_240[0x3a] = '\0';
                      local_240[0x3b] = '\0';
                      local_240[0x3c] = '\0';
                      local_240[0x3d] = '\0';
                      local_240[0x3e] = '\0';
                      local_240[0x3f] = '\0';
                      memset(pcVar1,0,0x200);
                      gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
                      localtime_r(&local_2a0.tv_sec,__tp);
                      uVar24 = CONCAT44(local_2a0.tv_usec._4_4_,(uint)local_2a0.tv_usec) / 1000;
                      pbVar30 = (byte *)CONCAT44(uVar32,auStack_280._8_4_);
                      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                               local_264 + 0x76c,local_268 + 1,local_26c,local_270,local_274,
                               auStack_280._8_4_,uVar24);
                      fprintf(_stdout,"[%s]: [I][%s] : album=%.*s%s",local_240,"goc Stack",
                              (uint)local_2c6,(char *)pbVar29,"\n");
                      pcVar22 = "[%s]: [I][%s] : album=%.*s";
                      uVar23 = (ulong)local_2c6;
                      uVar12 = uVar11;
                      goto LAB_002cb06c;
                    }
                  }
                  break;
                case 4:
                  if (local_2c6 != 0) {
                    uVar18 = 0;
                    do {
                      uVar18 = uVar18 + 1;
                      param4_01 = param4_01 | (uint)*local_2a8 << 4;
                    } while (uVar18 != local_2c6);
                  }
                  cVar15 = ap_is_log_enable();
                  if (cVar15 == '\0') break;
                  iVar17 = get_log_level();
                  uVar32 = (undefined4)((ulong)pbVar30 >> 0x20);
                  if (iVar17 < 2) break;
                  local_240[0] = '\0';
                  local_240[1] = '\0';
                  local_240[2] = '\0';
                  local_240[3] = '\0';
                  local_240[4] = '\0';
                  local_240[5] = '\0';
                  local_240[6] = '\0';
                  local_240[7] = '\0';
                  local_240[8] = '\0';
                  local_240[9] = '\0';
                  local_240[10] = '\0';
                  local_240[0xb] = '\0';
                  local_240[0xc] = '\0';
                  local_240[0xd] = '\0';
                  local_240[0xe] = '\0';
                  local_240[0xf] = '\0';
                  local_240[0x10] = '\0';
                  local_240[0x11] = '\0';
                  local_240[0x12] = '\0';
                  local_240[0x13] = '\0';
                  local_240[0x14] = '\0';
                  local_240[0x15] = '\0';
                  local_240[0x16] = '\0';
                  local_240[0x17] = '\0';
                  local_240[0x18] = '\0';
                  local_240[0x19] = '\0';
                  local_240[0x1a] = '\0';
                  local_240[0x1b] = '\0';
                  local_240[0x1c] = '\0';
                  local_240[0x1d] = '\0';
                  local_240[0x1e] = '\0';
                  local_240[0x1f] = '\0';
                  local_240[0x20] = '\0';
                  local_240[0x21] = '\0';
                  local_240[0x22] = '\0';
                  local_240[0x23] = '\0';
                  local_240[0x24] = '\0';
                  local_240[0x25] = '\0';
                  local_240[0x26] = '\0';
                  local_240[0x27] = '\0';
                  local_240[0x28] = '\0';
                  local_240[0x29] = '\0';
                  local_240[0x2a] = '\0';
                  local_240[0x2b] = '\0';
                  local_240[0x2c] = '\0';
                  local_240[0x2d] = '\0';
                  local_240[0x2e] = '\0';
                  local_240[0x2f] = '\0';
                  local_240[0x30] = '\0';
                  local_240[0x31] = '\0';
                  local_240[0x32] = '\0';
                  local_240[0x33] = '\0';
                  local_240[0x34] = '\0';
                  local_240[0x35] = '\0';
                  local_240[0x36] = '\0';
                  local_240[0x37] = '\0';
                  local_240[0x38] = '\0';
                  local_240[0x39] = '\0';
                  local_240[0x3a] = '\0';
                  local_240[0x3b] = '\0';
                  local_240[0x3c] = '\0';
                  local_240[0x3d] = '\0';
                  local_240[0x3e] = '\0';
                  local_240[0x3f] = '\0';
                  memset(pcVar1,0,0x200);
                  gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
                  localtime_r(&local_2a0.tv_sec,__tp);
                  pbVar30 = (byte *)CONCAT44(uVar32,auStack_280._8_4_);
                  snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,
                           local_268 + 1,local_26c,local_270,local_274,auStack_280._8_4_,
                           CONCAT44(local_2a0.tv_usec._4_4_,(uint)local_2a0.tv_usec) / 1000);
                  fprintf(_stdout,"[%s]: [I][%s] : Track number=%04X%s",local_240,"goc Stack",
                          param4_01,"\n");
                  pcVar22 = "[%s]: [I][%s] : Track number=%04X";
                  uVar24 = (ulong)param4_01;
LAB_002cb324:
                  uVar25 = uVar25 + 1;
                  snprintf(pcVar1,0x200,pcVar22,local_240,"goc Stack",uVar24);
                  printf_file_limit_size(pcVar1);
                  if (local_2d1 <= uVar25) goto LAB_002cb354;
                  goto LAB_002ca7f8;
                case 5:
                  if (local_2c6 != 0) {
                    uVar18 = 0;
                    do {
                      uVar18 = uVar18 + 1;
                      param4_00 = param4_00 | (uint)*local_2a8 << 4;
                    } while (uVar18 != local_2c6);
                  }
                  cVar15 = ap_is_log_enable();
                  if (cVar15 != '\0') {
                    iVar17 = get_log_level();
                    uVar32 = (undefined4)((ulong)pbVar30 >> 0x20);
                    if (1 < iVar17) {
                      local_240[0] = '\0';
                      local_240[1] = '\0';
                      local_240[2] = '\0';
                      local_240[3] = '\0';
                      local_240[4] = '\0';
                      local_240[5] = '\0';
                      local_240[6] = '\0';
                      local_240[7] = '\0';
                      local_240[8] = '\0';
                      local_240[9] = '\0';
                      local_240[10] = '\0';
                      local_240[0xb] = '\0';
                      local_240[0xc] = '\0';
                      local_240[0xd] = '\0';
                      local_240[0xe] = '\0';
                      local_240[0xf] = '\0';
                      local_240[0x10] = '\0';
                      local_240[0x11] = '\0';
                      local_240[0x12] = '\0';
                      local_240[0x13] = '\0';
                      local_240[0x14] = '\0';
                      local_240[0x15] = '\0';
                      local_240[0x16] = '\0';
                      local_240[0x17] = '\0';
                      local_240[0x18] = '\0';
                      local_240[0x19] = '\0';
                      local_240[0x1a] = '\0';
                      local_240[0x1b] = '\0';
                      local_240[0x1c] = '\0';
                      local_240[0x1d] = '\0';
                      local_240[0x1e] = '\0';
                      local_240[0x1f] = '\0';
                      local_240[0x20] = '\0';
                      local_240[0x21] = '\0';
                      local_240[0x22] = '\0';
                      local_240[0x23] = '\0';
                      local_240[0x24] = '\0';
                      local_240[0x25] = '\0';
                      local_240[0x26] = '\0';
                      local_240[0x27] = '\0';
                      local_240[0x28] = '\0';
                      local_240[0x29] = '\0';
                      local_240[0x2a] = '\0';
                      local_240[0x2b] = '\0';
                      local_240[0x2c] = '\0';
                      local_240[0x2d] = '\0';
                      local_240[0x2e] = '\0';
                      local_240[0x2f] = '\0';
                      local_240[0x30] = '\0';
                      local_240[0x31] = '\0';
                      local_240[0x32] = '\0';
                      local_240[0x33] = '\0';
                      local_240[0x34] = '\0';
                      local_240[0x35] = '\0';
                      local_240[0x36] = '\0';
                      local_240[0x37] = '\0';
                      local_240[0x38] = '\0';
                      local_240[0x39] = '\0';
                      local_240[0x3a] = '\0';
                      local_240[0x3b] = '\0';
                      local_240[0x3c] = '\0';
                      local_240[0x3d] = '\0';
                      local_240[0x3e] = '\0';
                      local_240[0x3f] = '\0';
                      memset(pcVar1,0,0x200);
                      gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
                      localtime_r(&local_2a0.tv_sec,__tp);
                      pbVar30 = (byte *)CONCAT44(uVar32,auStack_280._8_4_);
                      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                               local_264 + 0x76c,local_268 + 1,local_26c,local_270,local_274,
                               auStack_280._8_4_,
                               CONCAT44(local_2a0.tv_usec._4_4_,(uint)local_2a0.tv_usec) / 1000);
                      fprintf(_stdout,"[%s]: [I][%s] : Total number of tracks=%04X%s",local_240,
                              "goc Stack",param4_00,"\n");
                      pcVar22 = "[%s]: [I][%s] : Total number of tracks=%04X";
                      uVar24 = (ulong)param4_00;
                      goto LAB_002cb324;
                    }
                  }
                  break;
                case 6:
                  local_330 = local_2a8;
                  cVar15 = ap_is_log_enable();
                  uVar9 = uVar12;
                  if (cVar15 != '\0') {
                    iVar17 = get_log_level();
                    uVar32 = (undefined4)((ulong)pbVar30 >> 0x20);
                    if (1 < iVar17) {
                      local_240[0] = '\0';
                      local_240[1] = '\0';
                      local_240[2] = '\0';
                      local_240[3] = '\0';
                      local_240[4] = '\0';
                      local_240[5] = '\0';
                      local_240[6] = '\0';
                      local_240[7] = '\0';
                      local_240[8] = '\0';
                      local_240[9] = '\0';
                      local_240[10] = '\0';
                      local_240[0xb] = '\0';
                      local_240[0xc] = '\0';
                      local_240[0xd] = '\0';
                      local_240[0xe] = '\0';
                      local_240[0xf] = '\0';
                      local_240[0x10] = '\0';
                      local_240[0x11] = '\0';
                      local_240[0x12] = '\0';
                      local_240[0x13] = '\0';
                      local_240[0x14] = '\0';
                      local_240[0x15] = '\0';
                      local_240[0x16] = '\0';
                      local_240[0x17] = '\0';
                      local_240[0x18] = '\0';
                      local_240[0x19] = '\0';
                      local_240[0x1a] = '\0';
                      local_240[0x1b] = '\0';
                      local_240[0x1c] = '\0';
                      local_240[0x1d] = '\0';
                      local_240[0x1e] = '\0';
                      local_240[0x1f] = '\0';
                      local_240[0x20] = '\0';
                      local_240[0x21] = '\0';
                      local_240[0x22] = '\0';
                      local_240[0x23] = '\0';
                      local_240[0x24] = '\0';
                      local_240[0x25] = '\0';
                      local_240[0x26] = '\0';
                      local_240[0x27] = '\0';
                      local_240[0x28] = '\0';
                      local_240[0x29] = '\0';
                      local_240[0x2a] = '\0';
                      local_240[0x2b] = '\0';
                      local_240[0x2c] = '\0';
                      local_240[0x2d] = '\0';
                      local_240[0x2e] = '\0';
                      local_240[0x2f] = '\0';
                      local_240[0x30] = '\0';
                      local_240[0x31] = '\0';
                      local_240[0x32] = '\0';
                      local_240[0x33] = '\0';
                      local_240[0x34] = '\0';
                      local_240[0x35] = '\0';
                      local_240[0x36] = '\0';
                      local_240[0x37] = '\0';
                      local_240[0x38] = '\0';
                      local_240[0x39] = '\0';
                      local_240[0x3a] = '\0';
                      local_240[0x3b] = '\0';
                      local_240[0x3c] = '\0';
                      local_240[0x3d] = '\0';
                      local_240[0x3e] = '\0';
                      local_240[0x3f] = '\0';
                      memset(pcVar1,0,0x200);
                      gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
                      localtime_r(&local_2a0.tv_sec,__tp);
                      uVar24 = CONCAT44(local_2a0.tv_usec._4_4_,(uint)local_2a0.tv_usec) / 1000;
                      pbVar30 = (byte *)CONCAT44(uVar32,auStack_280._8_4_);
                      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                               local_264 + 0x76c,local_268 + 1,local_26c,local_270,local_274,
                               auStack_280._8_4_,uVar24);
                      fprintf(_stdout,"[%s]: [I][%s] : genre=%.*s%s",local_240,"goc Stack",
                              (uint)local_2c6,(char *)pbVar29,"\n");
                      pcVar22 = "[%s]: [I][%s] : genre=%.*s";
                      uVar23 = (ulong)local_2c6;
                      uVar12 = uVar11;
                      goto LAB_002cb06c;
                    }
                  }
                  break;
                case 7:
                  if (local_2c6 != 0) {
                    uVar18 = 0;
                    do {
                      uVar18 = uVar18 + 1;
                      uVar26 = uVar26 | (uint)*local_2a8 << 4;
                    } while (uVar18 != local_2c6);
                  }
                  cVar15 = ap_is_log_enable();
                  if (cVar15 != '\0') {
                    iVar17 = get_log_level();
                    uVar32 = (undefined4)((ulong)pbVar30 >> 0x20);
                    if (1 < iVar17) {
                      local_240[0] = '\0';
                      local_240[1] = '\0';
                      local_240[2] = '\0';
                      local_240[3] = '\0';
                      local_240[4] = '\0';
                      local_240[5] = '\0';
                      local_240[6] = '\0';
                      local_240[7] = '\0';
                      local_240[8] = '\0';
                      local_240[9] = '\0';
                      local_240[10] = '\0';
                      local_240[0xb] = '\0';
                      local_240[0xc] = '\0';
                      local_240[0xd] = '\0';
                      local_240[0xe] = '\0';
                      local_240[0xf] = '\0';
                      local_240[0x10] = '\0';
                      local_240[0x11] = '\0';
                      local_240[0x12] = '\0';
                      local_240[0x13] = '\0';
                      local_240[0x14] = '\0';
                      local_240[0x15] = '\0';
                      local_240[0x16] = '\0';
                      local_240[0x17] = '\0';
                      local_240[0x18] = '\0';
                      local_240[0x19] = '\0';
                      local_240[0x1a] = '\0';
                      local_240[0x1b] = '\0';
                      local_240[0x1c] = '\0';
                      local_240[0x1d] = '\0';
                      local_240[0x1e] = '\0';
                      local_240[0x1f] = '\0';
                      local_240[0x20] = '\0';
                      local_240[0x21] = '\0';
                      local_240[0x22] = '\0';
                      local_240[0x23] = '\0';
                      local_240[0x24] = '\0';
                      local_240[0x25] = '\0';
                      local_240[0x26] = '\0';
                      local_240[0x27] = '\0';
                      local_240[0x28] = '\0';
                      local_240[0x29] = '\0';
                      local_240[0x2a] = '\0';
                      local_240[0x2b] = '\0';
                      local_240[0x2c] = '\0';
                      local_240[0x2d] = '\0';
                      local_240[0x2e] = '\0';
                      local_240[0x2f] = '\0';
                      local_240[0x30] = '\0';
                      local_240[0x31] = '\0';
                      local_240[0x32] = '\0';
                      local_240[0x33] = '\0';
                      local_240[0x34] = '\0';
                      local_240[0x35] = '\0';
                      local_240[0x36] = '\0';
                      local_240[0x37] = '\0';
                      local_240[0x38] = '\0';
                      local_240[0x39] = '\0';
                      local_240[0x3a] = '\0';
                      local_240[0x3b] = '\0';
                      local_240[0x3c] = '\0';
                      local_240[0x3d] = '\0';
                      local_240[0x3e] = '\0';
                      local_240[0x3f] = '\0';
                      memset(pcVar1,0,0x200);
                      gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
                      localtime_r(&local_2a0.tv_sec,__tp);
                      pbVar30 = (byte *)CONCAT44(uVar32,auStack_280._8_4_);
                      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                               local_264 + 0x76c,local_268 + 1,local_26c,local_270,local_274,
                               auStack_280._8_4_,
                               CONCAT44(local_2a0.tv_usec._4_4_,(uint)local_2a0.tv_usec) / 1000);
                      fprintf(_stdout,"[%s]: [I][%s] : Playing time=%04X%s",local_240,"goc Stack",
                              uVar26,"\n");
                      pcVar22 = "[%s]: [I][%s] : Playing time=%04X";
                      uVar24 = (ulong)uVar26;
                      goto LAB_002cb324;
                    }
                  }
                  break;
                case 8:
                  uVar18 = 0;
                  if (local_2c6 != 0) {
                    uVar18 = 0;
                    uVar19 = 0;
                    do {
                      uVar19 = uVar19 + 1;
                      uVar18 = (uint)*local_2a8 << 4 | uVar18;
                    } while (uVar19 != local_2c6);
                  }
                  cVar15 = ap_is_log_enable();
                  if (cVar15 != '\0') {
                    iVar17 = get_log_level();
                    uVar32 = (undefined4)((ulong)pbVar30 >> 0x20);
                    if (1 < iVar17) {
                      local_240[0] = '\0';
                      local_240[1] = '\0';
                      local_240[2] = '\0';
                      local_240[3] = '\0';
                      local_240[4] = '\0';
                      local_240[5] = '\0';
                      local_240[6] = '\0';
                      local_240[7] = '\0';
                      local_240[8] = '\0';
                      local_240[9] = '\0';
                      local_240[10] = '\0';
                      local_240[0xb] = '\0';
                      local_240[0xc] = '\0';
                      local_240[0xd] = '\0';
                      local_240[0xe] = '\0';
                      local_240[0xf] = '\0';
                      local_240[0x10] = '\0';
                      local_240[0x11] = '\0';
                      local_240[0x12] = '\0';
                      local_240[0x13] = '\0';
                      local_240[0x14] = '\0';
                      local_240[0x15] = '\0';
                      local_240[0x16] = '\0';
                      local_240[0x17] = '\0';
                      local_240[0x18] = '\0';
                      local_240[0x19] = '\0';
                      local_240[0x1a] = '\0';
                      local_240[0x1b] = '\0';
                      local_240[0x1c] = '\0';
                      local_240[0x1d] = '\0';
                      local_240[0x1e] = '\0';
                      local_240[0x1f] = '\0';
                      local_240[0x20] = '\0';
                      local_240[0x21] = '\0';
                      local_240[0x22] = '\0';
                      local_240[0x23] = '\0';
                      local_240[0x24] = '\0';
                      local_240[0x25] = '\0';
                      local_240[0x26] = '\0';
                      local_240[0x27] = '\0';
                      local_240[0x28] = '\0';
                      local_240[0x29] = '\0';
                      local_240[0x2a] = '\0';
                      local_240[0x2b] = '\0';
                      local_240[0x2c] = '\0';
                      local_240[0x2d] = '\0';
                      local_240[0x2e] = '\0';
                      local_240[0x2f] = '\0';
                      local_240[0x30] = '\0';
                      local_240[0x31] = '\0';
                      local_240[0x32] = '\0';
                      local_240[0x33] = '\0';
                      local_240[0x34] = '\0';
                      local_240[0x35] = '\0';
                      local_240[0x36] = '\0';
                      local_240[0x37] = '\0';
                      local_240[0x38] = '\0';
                      local_240[0x39] = '\0';
                      local_240[0x3a] = '\0';
                      local_240[0x3b] = '\0';
                      local_240[0x3c] = '\0';
                      local_240[0x3d] = '\0';
                      local_240[0x3e] = '\0';
                      local_240[0x3f] = '\0';
                      memset(pcVar1,0,0x200);
                      gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
                      localtime_r(&local_2a0.tv_sec,__tp);
                      pbVar30 = (byte *)CONCAT44(uVar32,auStack_280._8_4_);
                      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                               local_264 + 0x76c,local_268 + 1,local_26c,local_270,local_274,
                               auStack_280._8_4_,
                               CONCAT44(local_2a0.tv_usec._4_4_,(uint)local_2a0.tv_usec) / 1000);
                      fprintf(_stdout,"[%s]: [I][%s] : Cover Art handle=%04X%s",local_240,
                              "goc Stack",uVar18,"\n");
                      pcVar22 = "[%s]: [I][%s] : Cover Art handle=%04X";
                      uVar24 = (ulong)uVar18;
                      goto LAB_002cb324;
                    }
                  }
                  break;
                default:
                  cVar15 = ap_is_log_enable();
                  if (cVar15 != '\0') {
                    iVar17 = get_log_level();
                    uVar32 = (undefined4)((ulong)pbVar30 >> 0x20);
                    if (1 < iVar17) {
                      local_240[0] = '\0';
                      local_240[1] = '\0';
                      local_240[2] = '\0';
                      local_240[3] = '\0';
                      local_240[4] = '\0';
                      local_240[5] = '\0';
                      local_240[6] = '\0';
                      local_240[7] = '\0';
                      local_240[8] = '\0';
                      local_240[9] = '\0';
                      local_240[10] = '\0';
                      local_240[0xb] = '\0';
                      local_240[0xc] = '\0';
                      local_240[0xd] = '\0';
                      local_240[0xe] = '\0';
                      local_240[0xf] = '\0';
                      local_240[0x10] = '\0';
                      local_240[0x11] = '\0';
                      local_240[0x12] = '\0';
                      local_240[0x13] = '\0';
                      local_240[0x14] = '\0';
                      local_240[0x15] = '\0';
                      local_240[0x16] = '\0';
                      local_240[0x17] = '\0';
                      local_240[0x18] = '\0';
                      local_240[0x19] = '\0';
                      local_240[0x1a] = '\0';
                      local_240[0x1b] = '\0';
                      local_240[0x1c] = '\0';
                      local_240[0x1d] = '\0';
                      local_240[0x1e] = '\0';
                      local_240[0x1f] = '\0';
                      local_240[0x20] = '\0';
                      local_240[0x21] = '\0';
                      local_240[0x22] = '\0';
                      local_240[0x23] = '\0';
                      local_240[0x24] = '\0';
                      local_240[0x25] = '\0';
                      local_240[0x26] = '\0';
                      local_240[0x27] = '\0';
                      local_240[0x28] = '\0';
                      local_240[0x29] = '\0';
                      local_240[0x2a] = '\0';
                      local_240[0x2b] = '\0';
                      local_240[0x2c] = '\0';
                      local_240[0x2d] = '\0';
                      local_240[0x2e] = '\0';
                      local_240[0x2f] = '\0';
                      local_240[0x30] = '\0';
                      local_240[0x31] = '\0';
                      local_240[0x32] = '\0';
                      local_240[0x33] = '\0';
                      local_240[0x34] = '\0';
                      local_240[0x35] = '\0';
                      local_240[0x36] = '\0';
                      local_240[0x37] = '\0';
                      local_240[0x38] = '\0';
                      local_240[0x39] = '\0';
                      local_240[0x3a] = '\0';
                      local_240[0x3b] = '\0';
                      local_240[0x3c] = '\0';
                      local_240[0x3d] = '\0';
                      local_240[0x3e] = '\0';
                      local_240[0x3f] = '\0';
                      memset(pcVar1,0,0x200);
                      gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
                      localtime_r(&local_2a0.tv_sec,__tp);
                      pbVar30 = (byte *)CONCAT44(uVar32,auStack_280._8_4_);
                      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                               local_264 + 0x76c,local_268 + 1,local_26c,local_270,local_274,
                               auStack_280._8_4_,
                               CONCAT44(local_2a0.tv_usec._4_4_,(uint)local_2a0.tv_usec) / 1000);
                      fprintf(_stdout,"[%s]: [I][%s] : AttributeId:0x%04x=%s",local_240,"goc Stack",
                              local_2c4,"\n");
                      pcVar22 = "[%s]: [I][%s] : AttributeId:0x%04x=";
                      uVar24 = (ulong)local_2c4;
                      goto LAB_002cb324;
                    }
                  }
                }
LAB_002ca7e4:
                uVar13 = (undefined2)param4;
                uVar25 = uVar25 + 1;
                if (local_2d1 <= uVar25) goto LAB_002cb354;
                goto LAB_002ca7f8;
              }
LAB_002cb354:
              if (send_media_info_cb != (code *)0x0) {
                (*send_media_info_cb)
                          (lVar4,uVar8,local_2d2,lVar2,param4_00,uVar26,param4_01,local_2ca,uVar13,
                           local_328,local_2c8,local_2b0,uVar9,local_330,uVar11,local_340,uVar10,
                           local_338);
              }
              CsrPmemFree(pvVar21);
            }
            else {
              cVar15 = ap_is_log_enable();
              if ((cVar15 != '\0') && (iVar17 = get_log_level(), 1 < iVar17)) {
                pcVar1 = local_240 + 0x40;
                local_240[0] = '\0';
                local_240[1] = '\0';
                local_240[2] = '\0';
                local_240[3] = '\0';
                local_240[4] = '\0';
                local_240[5] = '\0';
                local_240[6] = '\0';
                local_240[7] = '\0';
                local_240[8] = '\0';
                local_240[9] = '\0';
                local_240[10] = '\0';
                local_240[0xb] = '\0';
                local_240[0xc] = '\0';
                local_240[0xd] = '\0';
                local_240[0xe] = '\0';
                local_240[0xf] = '\0';
                local_240[0x10] = '\0';
                local_240[0x11] = '\0';
                local_240[0x12] = '\0';
                local_240[0x13] = '\0';
                local_240[0x14] = '\0';
                local_240[0x15] = '\0';
                local_240[0x16] = '\0';
                local_240[0x17] = '\0';
                local_240[0x18] = '\0';
                local_240[0x19] = '\0';
                local_240[0x1a] = '\0';
                local_240[0x1b] = '\0';
                local_240[0x1c] = '\0';
                local_240[0x1d] = '\0';
                local_240[0x1e] = '\0';
                local_240[0x1f] = '\0';
                local_240[0x20] = '\0';
                local_240[0x21] = '\0';
                local_240[0x22] = '\0';
                local_240[0x23] = '\0';
                local_240[0x24] = '\0';
                local_240[0x25] = '\0';
                local_240[0x26] = '\0';
                local_240[0x27] = '\0';
                local_240[0x28] = '\0';
                local_240[0x29] = '\0';
                local_240[0x2a] = '\0';
                local_240[0x2b] = '\0';
                local_240[0x2c] = '\0';
                local_240[0x2d] = '\0';
                local_240[0x2e] = '\0';
                local_240[0x2f] = '\0';
                local_240[0x30] = '\0';
                local_240[0x31] = '\0';
                local_240[0x32] = '\0';
                local_240[0x33] = '\0';
                local_240[0x34] = '\0';
                local_240[0x35] = '\0';
                local_240[0x36] = '\0';
                local_240[0x37] = '\0';
                local_240[0x38] = '\0';
                local_240[0x39] = '\0';
                local_240[0x3a] = '\0';
                local_240[0x3b] = '\0';
                local_240[0x3c] = '\0';
                local_240[0x3d] = '\0';
                local_240[0x3e] = '\0';
                local_240[0x3f] = '\0';
                memset(pcVar1,0,0x200);
                gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_290.tv_sec,(tm *)(auStack_280 + 8));
                snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,
                         local_268 + 1,local_26c,local_270,local_274,auStack_280._8_4_,
                         tStack_290.tv_usec / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : Unexpected  item type (0x%02X) received!\n%s",
                        local_240,"goc Stack",(uint)bVar5,"");
                snprintf(pcVar1,0x200,"[%s]: [I][%s] : Unexpected  item type (0x%02X) received!\n",
                         local_240,"goc Stack",(uint)bVar5);
                printf_file_limit_size(pcVar1);
              }
            }
            uVar26 = uVar27 + 1;
            uVar27 = uVar26 & 0xff;
          } while ((uVar26 & 0xff) < (uint)*(ushort *)(param_1 + 0x10));
        }
        ap_send_avrcp_folder_items_done(local_348);
      }
    }
    else {
      cVar15 = ap_is_log_enable();
      if ((cVar15 != '\0') && (iVar17 = get_log_level(), 0 < iVar17)) {
        pcVar1 = local_240 + 0x40;
        local_240[0] = '\0';
        local_240[1] = '\0';
        local_240[2] = '\0';
        local_240[3] = '\0';
        local_240[4] = '\0';
        local_240[5] = '\0';
        local_240[6] = '\0';
        local_240[7] = '\0';
        local_240[8] = '\0';
        local_240[9] = '\0';
        local_240[10] = '\0';
        local_240[0xb] = '\0';
        local_240[0xc] = '\0';
        local_240[0xd] = '\0';
        local_240[0xe] = '\0';
        local_240[0xf] = '\0';
        local_240[0x10] = '\0';
        local_240[0x11] = '\0';
        local_240[0x12] = '\0';
        local_240[0x13] = '\0';
        local_240[0x14] = '\0';
        local_240[0x15] = '\0';
        local_240[0x16] = '\0';
        local_240[0x17] = '\0';
        local_240[0x18] = '\0';
        local_240[0x19] = '\0';
        local_240[0x1a] = '\0';
        local_240[0x1b] = '\0';
        local_240[0x1c] = '\0';
        local_240[0x1d] = '\0';
        local_240[0x1e] = '\0';
        local_240[0x1f] = '\0';
        local_240[0x20] = '\0';
        local_240[0x21] = '\0';
        local_240[0x22] = '\0';
        local_240[0x23] = '\0';
        local_240[0x24] = '\0';
        local_240[0x25] = '\0';
        local_240[0x26] = '\0';
        local_240[0x27] = '\0';
        local_240[0x28] = '\0';
        local_240[0x29] = '\0';
        local_240[0x2a] = '\0';
        local_240[0x2b] = '\0';
        local_240[0x2c] = '\0';
        local_240[0x2d] = '\0';
        local_240[0x2e] = '\0';
        local_240[0x2f] = '\0';
        local_240[0x30] = '\0';
        local_240[0x31] = '\0';
        local_240[0x32] = '\0';
        local_240[0x33] = '\0';
        local_240[0x34] = '\0';
        local_240[0x35] = '\0';
        local_240[0x36] = '\0';
        local_240[0x37] = '\0';
        local_240[0x38] = '\0';
        local_240[0x39] = '\0';
        local_240[0x3a] = '\0';
        local_240[0x3b] = '\0';
        local_240[0x3c] = '\0';
        local_240[0x3d] = '\0';
        local_240[0x3e] = '\0';
        local_240[0x3f] = '\0';
        memset(pcVar1,0,0x200);
        gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_290.tv_sec,(tm *)(auStack_280 + 8));
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,
                 local_268 + 1,local_26c,local_270,local_274,auStack_280._8_4_,
                 tStack_290.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : GetFolderItems failed, result:0x%X%s",local_240,"goc Stack"
                ,(uint)*(ushort *)(param_1 + 0x20),"\n");
        snprintf(pcVar1,0x200,"[%s]: [E][%s] : GetFolderItems failed, result:0x%X",local_240,
                 "goc Stack",(uint)*(ushort *)(param_1 + 0x20));
        printf_file_limit_size(pcVar1);
      }
      ap_send_avrcp_folder_items_fail(lVar14 + (long)(int)uVar27 * 8 + 0x6b4);
    }
  }
  else {
    cVar15 = ap_is_log_enable();
    if ((cVar15 != '\0') && (iVar17 = get_log_level(), 0 < iVar17)) {
      pcVar1 = local_240 + 0x40;
      local_240[0] = '\0';
      local_240[1] = '\0';
      local_240[2] = '\0';
      local_240[3] = '\0';
      local_240[4] = '\0';
      local_240[5] = '\0';
      local_240[6] = '\0';
      local_240[7] = '\0';
      local_240[8] = '\0';
      local_240[9] = '\0';
      local_240[10] = '\0';
      local_240[0xb] = '\0';
      local_240[0xc] = '\0';
      local_240[0xd] = '\0';
      local_240[0xe] = '\0';
      local_240[0xf] = '\0';
      local_240[0x10] = '\0';
      local_240[0x11] = '\0';
      local_240[0x12] = '\0';
      local_240[0x13] = '\0';
      local_240[0x14] = '\0';
      local_240[0x15] = '\0';
      local_240[0x16] = '\0';
      local_240[0x17] = '\0';
      local_240[0x18] = '\0';
      local_240[0x19] = '\0';
      local_240[0x1a] = '\0';
      local_240[0x1b] = '\0';
      local_240[0x1c] = '\0';
      local_240[0x1d] = '\0';
      local_240[0x1e] = '\0';
      local_240[0x1f] = '\0';
      local_240[0x20] = '\0';
      local_240[0x21] = '\0';
      local_240[0x22] = '\0';
      local_240[0x23] = '\0';
      local_240[0x24] = '\0';
      local_240[0x25] = '\0';
      local_240[0x26] = '\0';
      local_240[0x27] = '\0';
      local_240[0x28] = '\0';
      local_240[0x29] = '\0';
      local_240[0x2a] = '\0';
      local_240[0x2b] = '\0';
      local_240[0x2c] = '\0';
      local_240[0x2d] = '\0';
      local_240[0x2e] = '\0';
      local_240[0x2f] = '\0';
      local_240[0x30] = '\0';
      local_240[0x31] = '\0';
      local_240[0x32] = '\0';
      local_240[0x33] = '\0';
      local_240[0x34] = '\0';
      local_240[0x35] = '\0';
      local_240[0x36] = '\0';
      local_240[0x37] = '\0';
      local_240[0x38] = '\0';
      local_240[0x39] = '\0';
      local_240[0x3a] = '\0';
      local_240[0x3b] = '\0';
      local_240[0x3c] = '\0';
      local_240[0x3d] = '\0';
      local_240[0x3e] = '\0';
      local_240[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_290.tv_sec,(tm *)(auStack_280 + 8));
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,local_268 + 1,
               local_26c,local_270,local_274,auStack_280._8_4_,tStack_290.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s BT_AVRCP_CT_GET_FOLDER_ITEMS_CFM connection not found%s",
              local_240,"goc Stack","handleAvrcpCtGetFolderItemsCfm","\n");
      snprintf(pcVar1,0x200,
               "[%s]: [E][%s] : %s BT_AVRCP_CT_GET_FOLDER_ITEMS_CFM connection not found",local_240,
               "goc Stack","handleAvrcpCtGetFolderItemsCfm");
      printf_file_limit_size(pcVar1);
    }
  }
  return;
}

