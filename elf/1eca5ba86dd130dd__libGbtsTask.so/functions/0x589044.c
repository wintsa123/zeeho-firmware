// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtGattMessagePut 的调用。
// rea decompile_all
// name: CsrBtGattReadCfmHandler
// address: 0x589044
// body: available
// range: 0x589044-0x58958f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtGattReadCfmHandler
               (long param_1,short param_2,undefined2 param_3,ushort param_4,undefined8 *param_5)

{
  char *param0;
  undefined2 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined8 *puVar6;
  void *__dest;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined2 *__src;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  __src = (undefined2 *)*param_5;
  switch(*(undefined2 *)(param_1 + 0x10)) {
  case 0:
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar8 = *(uint *)(param_1 + 8);
    uVar1 = *(undefined2 *)(param_1 + 0xc);
    puVar5 = (undefined2 *)CsrPmemAlloc(0x28);
    puVar5[4] = param_2;
    *(undefined4 *)(puVar5 + 2) = uVar3;
    puVar5[5] = param_3;
    puVar5[8] = param_4;
    *(uint *)(puVar5 + 6) = uVar8 & 0xffff0000;
    *(undefined2 **)(puVar5 + 0xc) = __src;
    puVar5[0x10] = uVar1;
    *puVar5 = 0x8019;
    CsrBtGattMessagePut(uVar3,puVar5);
    *param_5 = 0;
    return;
  case 1:
    puVar5 = (undefined2 *)CsrPmemAlloc(0x14);
    uVar8 = *(uint *)(param_1 + 8);
    uVar10 = 0x801d;
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar1 = *(undefined2 *)(param_1 + 0xc);
    break;
  case 2:
    puVar5 = (undefined2 *)CsrPmemAlloc(0x20);
    uVar8 = *(uint *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 4);
    *puVar5 = 0x801e;
    *(undefined4 *)(puVar5 + 2) = uVar3;
    puVar5[4] = param_2;
    puVar5[5] = param_3;
    *(uint *)(puVar5 + 6) = uVar8 & 0xffff0000;
    CsrUtf8StrTruncate(__src,param_4);
    uVar1 = *(undefined2 *)(param_1 + 0xc);
    uVar10 = *(undefined2 *)(param_1 + 4);
    *(undefined2 **)(puVar5 + 8) = __src;
    puVar5[0xc] = uVar1;
    CsrBtGattMessagePut(uVar10,puVar5);
    *param_5 = 0;
    return;
  case 3:
    puVar5 = (undefined2 *)CsrPmemAlloc(0x14);
    uVar8 = *(uint *)(param_1 + 8);
    uVar10 = 0x801f;
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar1 = *(undefined2 *)(param_1 + 0xc);
    break;
  case 4:
    puVar5 = (undefined2 *)CsrPmemAlloc(0x20);
    uVar8 = *(uint *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar1 = *(undefined2 *)(param_1 + 0xc);
    *puVar5 = 0x8020;
    *(undefined4 *)(puVar5 + 2) = uVar3;
    puVar5[4] = param_2;
    puVar5[5] = param_3;
    *(uint *)(puVar5 + 6) = uVar8 & 0xffff0000;
    puVar5[8] = uVar1;
    *(undefined8 *)(puVar5 + 0xc) = 0;
    puVar5[9] = 0;
    if (param_4 != 0) {
      __dest = (void *)CsrPmemAlloc((ulong)param_4);
      *(void **)(puVar5 + 0xc) = __dest;
      if (__dest == (void *)0x0) {
        cVar2 = ap_is_log_enable();
        if (cVar2 == '\0') {
          return;
        }
        iVar4 = get_log_level();
        if (iVar4 < 2) {
          return;
        }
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
        fprintf(_stdout,"[%s]: [I][%s] : err:read config malloc fail%s",local_240,"goc Stack","\n");
        snprintf(param0,0x200,"[%s]: [I][%s] : err:read config malloc fail",local_240,"goc Stack");
        printf_file_limit_size(param0);
        return;
      }
      memcpy(__dest,__src,(ulong)param_4);
      uVar3 = *(undefined4 *)(param_1 + 4);
      puVar5[9] = param_4;
    }
    CsrBtGattMessagePut(uVar3,puVar5);
    return;
  case 5:
    puVar6 = (undefined8 *)CsrPmemAlloc(0x1c);
    *puVar6 = 0;
    puVar6[1] = 0;
    *(undefined4 *)(puVar6 + 3) = 0;
    puVar6[2] = 0;
    *(undefined2 *)puVar6 = 0x8021;
    uVar8 = *(uint *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar1 = *(undefined2 *)(param_1 + 0xc);
    *(undefined4 *)((long)puVar6 + 4) = uVar3;
    *(short *)(puVar6 + 1) = param_2;
    *(undefined2 *)((long)puVar6 + 10) = param_3;
    *(uint *)((long)puVar6 + 0xc) = uVar8 & 0xffff0000;
    *(undefined2 *)(puVar6 + 3) = uVar1;
    if ((__src != (undefined2 *)0x0) && (6 < param_4)) {
      *(undefined1 *)(puVar6 + 2) = *(undefined1 *)__src;
      *(undefined1 *)((long)puVar6 + 0x11) = *(undefined1 *)((long)__src + 1);
      *(undefined2 *)((long)puVar6 + 0x12) = __src[1];
      *(undefined1 *)((long)puVar6 + 0x14) = *(undefined1 *)(__src + 2);
      uVar3 = *(undefined4 *)(param_1 + 4);
      *(undefined2 *)((long)puVar6 + 0x16) = *(undefined2 *)((long)__src + 5);
    }
    goto LAB_0058919c;
  case 6:
    puVar6 = (undefined8 *)CsrPmemAlloc(0x28);
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    *(undefined2 *)puVar6 = 0x8022;
    uVar8 = *(uint *)(param_1 + 8);
    uVar1 = *(undefined2 *)(param_1 + 0xc);
    *(undefined4 *)((long)puVar6 + 4) = *(undefined4 *)(param_1 + 4);
    *(short *)(puVar6 + 1) = param_2;
    *(undefined2 *)((long)puVar6 + 10) = param_3;
    *(uint *)((long)puVar6 + 0xc) = uVar8 & 0xffff0000;
    *(undefined2 *)(puVar6 + 4) = uVar1;
    if ((__src == (undefined2 *)0x0) || ((param_4 & 1) != 0)) {
      if (param_2 == 0) {
        *(undefined2 *)(puVar6 + 1) = 0xb;
      }
      *(undefined2 *)(puVar6 + 2) = 0;
      puVar6[3] = 0;
      CsrBtGattMessagePut();
      return;
    }
    lVar7 = CsrPmemAlloc(param_4);
    uVar9 = 0;
    puVar6[3] = lVar7;
    *(ushort *)(puVar6 + 2) = param_4 >> 1;
    if (param_4 >> 1 != 0) {
      do {
        uVar8 = (int)uVar9 + 1;
        *(ushort *)(lVar7 + uVar9 * 2) =
             CONCAT11(*(undefined1 *)((long)__src + (uVar9 & 0x7fff) * 2 + 1),
                      *(undefined1 *)(__src + (uVar9 & 0x7fff)));
        uVar9 = (ulong)(ushort)uVar8;
      } while ((uVar8 & 0xffff) < (uint)*(ushort *)(puVar6 + 2));
    }
    CsrBtGattMessagePut(*(undefined4 *)(param_1 + 4));
    return;
  default:
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar8 = *(uint *)(param_1 + 8);
    uVar1 = *(undefined2 *)(param_1 + 0xc);
    puVar5 = (undefined2 *)CsrPmemAlloc(0x28);
    puVar5[4] = param_2;
    *(undefined4 *)(puVar5 + 2) = uVar3;
    puVar5[5] = param_3;
    puVar5[8] = param_4;
    *(uint *)(puVar5 + 6) = uVar8 & 0xffff0000;
    *(undefined2 **)(puVar5 + 0xc) = __src;
    puVar5[0x10] = uVar1;
    *puVar5 = 0x8023;
    CsrBtGattMessagePut(uVar3,puVar5);
    *param_5 = 0;
    return;
  }
  *puVar5 = uVar10;
  *(undefined4 *)(puVar5 + 2) = uVar3;
  puVar5[4] = param_2;
  puVar5[5] = param_3;
  *(uint *)(puVar5 + 6) = uVar8 & 0xffff0000;
  puVar5[8] = 0;
  puVar5[9] = uVar1;
  if ((__src == (undefined2 *)0x0) || (param_4 < 2)) {
LAB_0058919c:
    CsrBtGattMessagePut(uVar3);
  }
  else {
    puVar5[8] = *__src;
    CsrBtGattMessagePut();
  }
  return;
}

