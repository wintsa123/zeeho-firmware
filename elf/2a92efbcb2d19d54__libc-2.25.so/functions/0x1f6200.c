// 功能：功能未能确认；可见对 xdr_replymsg、sendto 的调用。
// rea decompile_all
// name: FUN_001f6200
// address: 0x1f6200
// body: available
// range: 0x1f6200-0x1f648f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001f6200(int *param_1,rpc_msg *param_2)

{
  XDR *__xdrs;
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  bool_t bVar7;
  int iVar8;
  int iVar9;
  ssize_t sVar10;
  ulong *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  caddr_t __addr;
  ulong uVar16;
  char *pcVar17;
  uint __size;
  code *pcVar18;
  ulong uVar19;
  ulong uVar20;
  ulong *__ptr;
  long lVar21;
  size_t __n;
  ulong *puVar22;
  uint *puVar23;
  
  lVar21 = *(long *)(param_1 + 0x12);
  __xdrs = (XDR *)(lVar21 + 0x10);
  pcVar18 = *(code **)(*(long *)(lVar21 + 0x18) + 0x28);
  *(undefined4 *)(lVar21 + 0x10) = 0;
  (*pcVar18)(__xdrs,0);
  param_2->rm_xid = *(u_long *)(lVar21 + 8);
  bVar7 = xdr_replymsg(__xdrs,param_2);
  if (bVar7 != 0) {
    iVar8 = (**(code **)(*(long *)(lVar21 + 0x18) + 0x20))(__xdrs);
    __n = (size_t)iVar8;
    if (*(long *)(param_1 + 0x1e) == 0) {
      sVar10 = sendto(*param_1,*(void **)(param_1 + 0x10),__n,0,(sockaddr *)(param_1 + 5),param_1[4]
                     );
      iVar9 = (int)sVar10;
    }
    else {
      *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_1 + 0x10);
      *(size_t *)(param_1 + 0x16) = __n;
      sVar10 = sendmsg(*param_1,(msghdr *)(param_1 + 0x18),0);
      iVar9 = (int)sVar10;
    }
    if (iVar9 == iVar8) {
      bVar6 = *(long *)(lVar21 + 0x1d0) == 0;
      if ((!bVar6 && iVar9 < 0) != bVar6) {
        return 1;
      }
      puVar23 = *(uint **)(param_1 + 0x12);
      puVar22 = *(ulong **)(puVar23 + 0x74);
      __ptr = *(ulong **)(puVar22[2] + puVar22[3] * 8);
      if (__ptr == (ulong *)0x0) {
        __ptr = malloc(0x48);
        if (__ptr == (ulong *)0x0) {
          pcVar17 = "cache_set: victim alloc failed";
        }
        else {
          __size = *puVar23;
          __addr = malloc((ulong)__size);
          if (__addr != (caddr_t)0x0) goto LAB_001f6380;
          free(__ptr);
          pcVar17 = "cache_set: could not allocate new rpc_buffer";
        }
        uVar12 = dcgettext(&_libc_intl_domainname,pcVar17,5);
        FUN_0015f0b8(0,"%s\n",uVar12);
        return 1;
      }
      uVar14 = *puVar22 << 2;
      iVar8 = 0;
      if (uVar14 != 0) {
        iVar8 = (int)(*__ptr / uVar14);
      }
      uVar14 = (ulong)(uint)((int)*__ptr - iVar8 * (int)uVar14);
      puVar11 = (ulong *)(puVar22[1] + uVar14 * 8);
      puVar15 = *(ulong **)(puVar22[1] + uVar14 * 8);
      if (puVar15 != (ulong *)0x0) {
        if (puVar15 == __ptr) {
LAB_001f6370:
          __size = *puVar23;
          __addr = (caddr_t)__ptr[6];
          *puVar11 = __ptr[8];
LAB_001f6380:
          __ptr[6] = *(ulong *)(param_1 + 0x10);
          __ptr[7] = __n;
          *(caddr_t *)(param_1 + 0x10) = __addr;
          xdrmem_create((XDR *)(puVar23 + 4),__addr,__size,XDR_ENCODE);
          uVar19 = *(ulong *)(puVar23 + 2);
          uVar14 = puVar22[4];
          uVar1 = *puVar22;
          uVar4 = puVar22[1];
          lVar21 = **(long **)(*(long *)(param_1 + 0x12) + 0x1d0);
          uVar2 = puVar22[2];
          uVar5 = puVar22[3];
          uVar20 = puVar22[6];
          uVar3 = puVar22[7];
          uVar13 = puVar22[8];
          __ptr[2] = puVar22[5];
          __ptr[3] = uVar14;
          uVar16 = lVar21 << 2;
          uVar14 = uVar5 + 1;
          *__ptr = uVar19;
          __ptr[1] = uVar20;
          __ptr[4] = uVar3;
          __ptr[5] = uVar13;
          iVar8 = 0;
          if (uVar16 != 0) {
            iVar8 = (int)(uVar19 / uVar16);
          }
          uVar3 = 0;
          if (uVar1 != 0) {
            uVar3 = uVar14 / uVar1;
          }
          uVar13 = (ulong)(uint)((int)uVar19 - iVar8 * (int)uVar16);
          __ptr[8] = *(ulong *)(uVar4 + uVar13 * 8);
          *(ulong **)(uVar4 + uVar13 * 8) = __ptr;
          *(ulong **)(uVar2 + uVar5 * 8) = __ptr;
          puVar22[3] = uVar14 - uVar3 * uVar1;
          return 1;
        }
        while( true ) {
          puVar11 = (ulong *)puVar15[8];
          if (puVar11 == (ulong *)0x0) break;
          if (__ptr == puVar11) {
            puVar11 = puVar15 + 8;
            goto LAB_001f6370;
          }
          puVar15 = puVar11;
        }
      }
      uVar12 = dcgettext(&_libc_intl_domainname,"cache_set: victim not found",5);
      FUN_0015f0b8(0,"%s\n",uVar12);
      return 1;
    }
  }
  return 0;
}

