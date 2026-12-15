// 功能：功能未能确认；可见对 read_uint16、att_attr_find 的调用。
// rea decompile_all
// name: att_handle_write_common_req
// address: 0x4e9dec
// body: available
// range: 0x4e9dec-0x4ea237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 att_handle_write_common_req(undefined2 *param_1,long param_2,short *param_3)

{
  char *param0;
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  char cVar4;
  short sVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  void *__dest;
  byte bVar10;
  long local_290;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  *(long *)(param_2 + 0x38) = *(long *)(param_2 + 0x30) + 1;
  uVar9 = 8;
  uVar6 = read_uint16();
  bVar10 = **(byte **)(param_2 + 0x30);
  uVar2 = (uint)*(ushort *)(param_2 + 0x40) -
          ((int)*(undefined8 *)(param_2 + 0x38) - (int)*(byte **)(param_2 + 0x30));
  uVar3 = (ushort)uVar2;
  if ((bVar10 & 0xc0) != 0) {
    uVar9 = 0;
    if ((bVar10 & 0x40) != 0) {
      uVar9 = 4;
    }
    if ((char)bVar10 < '\0') {
      uVar9 = uVar9 | 0x40;
    }
  }
  if (param_3 == (short *)0x0) {
    local_290 = att_attr_find(param_1,uVar6,0);
    if (local_290 == 0) {
      sVar5 = 1;
      bVar10 = **(byte **)(param_2 + 0x30);
    }
    else {
      if (*(short *)(param_2 + 8) != 0) {
        if ((*(ushort *)(param_2 + 10) & 0x18) == 0) {
          uVar1 = *(ushort *)(local_290 + 4) >> 0xb;
        }
        else {
          uVar1 = *(ushort *)(local_290 + 4) >> 10;
        }
        if ((uVar1 & 1) != 0) {
          att_access_ind(*param_1,*(short *)(param_2 + 8),uVar6,0x1000,0,0,0);
          return 0;
        }
        uVar7 = att_attr_perm(param_1,local_290);
        if ((uVar7 & uVar9) == 0) {
          sVar5 = 3;
          bVar10 = **(byte **)(param_2 + 0x30);
          goto joined_r0x004ea054;
        }
      }
      sVar5 = FUN_004e8578(param_1,param_2,local_290,bVar10);
      if (sVar5 == 0) {
        uVar1 = *(ushort *)(local_290 + 4);
        if (((uVar1 & 0x334) != 0) &&
           ((sVar5 = *(short *)(param_2 + 8), sVar5 != 0 || ((uVar1 >> 4 & 1) != 0)))) {
          uVar9 = 0x4002;
          if ((uVar1 & 0x100) != 0) {
            uVar9 = 0xc002;
          }
          if ((uVar1 >> 9 & 1) != 0) {
            uVar9 = uVar9 | 0x2000;
          }
          __dest = (void *)0x0;
          if ((uVar2 & 0xffff) != 0) {
            __dest = (void *)CsrPmemAlloc((ulong)uVar3,sVar5,0x4002);
            if (__dest == (void *)0x0) {
              sVar5 = *(short *)(param_2 + 8);
            }
            else {
              memcpy(__dest,*(void **)(param_2 + 0x38),(ulong)uVar3);
              sVar5 = *(short *)(param_2 + 8);
            }
          }
          att_access_ind(*param_1,sVar5,uVar6,uVar9,0,uVar3,__dest);
          return 0;
        }
        sVar5 = att_attr_set(param_1,&local_290,0,uVar3,*(undefined8 *)(param_2 + 0x38));
        goto LAB_004e9efc;
      }
      if (sVar5 == -0x7f) {
        return 0;
      }
      bVar10 = **(byte **)(param_2 + 0x30);
    }
  }
  else {
    sVar5 = param_3[4];
    if (sVar5 == 0) {
      local_290 = att_attr_find(param_1,uVar6,0);
      if (local_290 == 0) {
        sVar5 = 1;
      }
      else {
        uVar1 = *(ushort *)(local_290 + 4);
        if ((((uVar1 >> 2 & 1) != 0) || ((uVar1 & 0x30) == 0x20)) || ((uVar1 & 0x110) == 0x100)) {
          sVar5 = att_attr_set(param_1,&local_290,0,uVar3,*(undefined8 *)(param_2 + 0x38));
        }
      }
      if ((*param_3 == 0x915) && (*(int *)(param_3 + 4) == 0)) {
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
          param0 = local_240 + 0x40;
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
          memset(param0,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : maybe data response%s",local_240,"goc Stack","\n");
          snprintf(param0,0x200,"[%s]: [I][%s] : maybe data response",local_240,"goc Stack");
          printf_file_limit_size(param0);
        }
        bVar10 = **(byte **)(param_2 + 0x30);
        if ((bVar10 >> 6 & 1) != 0) {
          return 1;
        }
        goto LAB_004e9f0c;
      }
LAB_004e9efc:
      bVar10 = **(byte **)(param_2 + 0x30);
      if ((bVar10 >> 6 & 1) != 0) {
        return 1;
      }
      if (sVar5 == 0) {
LAB_004e9f0c:
        att_pkt_create(param_2,bVar10 & 0x3e | 1);
        att_pkt_send(param_2);
        return 1;
      }
      goto LAB_004e9e7c;
    }
  }
joined_r0x004ea054:
  if ((bVar10 >> 6 & 1) != 0) {
    return 1;
  }
LAB_004e9e7c:
  att_send_error_rsp(param_2,bVar10 & 0x3f,uVar6,sVar5);
  return 1;
}

