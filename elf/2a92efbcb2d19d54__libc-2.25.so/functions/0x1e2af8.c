// 功能：功能未能确认；可见对 getpagesize、__libc_alloca_cutoff 的调用。
// rea decompile_all
// name: FUN_001e2af8
// address: 0x1e2af8
// body: available
// range: 0x1e2af8-0x1e2e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001e2af8(int *param_1,undefined2 param_2)

{
  long lVar1;
  bool bVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  ssize_t sVar6;
  ulong uVar7;
  undefined8 *puVar8;
  void *pvVar9;
  time_t tVar10;
  uint *__ptr;
  uint *puVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  uint auStack_2d0 [128];
  sockaddr local_58;
  iovec local_48;
  msghdr local_38;
  
  iVar5 = getpagesize();
  uVar15 = (ulong)iVar5;
  if ((uVar15 < 0x8001) || (iVar5 = __libc_alloca_cutoff(uVar15), iVar5 != 0)) {
    bVar2 = false;
    __ptr = (uint *)((long)auStack_2d0 + (0x200 - (uVar15 + 0x1e & 0xfffffffffffffff0)));
  }
  else {
    bVar2 = true;
    __ptr = malloc(uVar15);
    if (__ptr == (uint *)0x0) {
      return 0xffffffff;
    }
  }
  local_38.msg_namelen = param_1[2];
  local_48.iov_base = __ptr;
  local_48.iov_len = uVar15;
  if (local_38.msg_namelen == 0) {
    tVar10 = time((time_t *)0x0);
    local_38.msg_namelen = (socklen_t)tVar10;
    param_1[2] = local_38.msg_namelen;
  }
  puVar3 = PTR_00246e40;
  lVar1 = tpidr_el0;
  local_38.msg_iov = (iovec *)((ulong)local_38.msg_iov._4_4_ << 0x20);
  local_58.sa_family = 0x10;
  local_58.sa_data[0] = '\0';
  local_58.sa_data[1] = '\0';
  local_58.sa_data[2] = '\0';
  local_58.sa_data[3] = '\0';
  local_58.sa_data[4] = '\0';
  local_58.sa_data[5] = '\0';
  local_58.sa_data[6] = '\0';
  local_58.sa_data[7] = '\0';
  local_38.msg_name = (void *)CONCAT26(0x301,CONCAT24(param_2,0x14));
  local_38._12_4_ = 0;
  local_58.sa_data[8] = '\0';
  local_58.sa_data[9] = '\0';
  do {
    sVar6 = sendto(*param_1,&local_38,0x14,0,&local_58,0xc);
    if (sVar6 != -1) {
      if (-1 < (int)sVar6) {
        puVar3 = PTR_00246e40;
        lVar1 = tpidr_el0;
        goto LAB_001e2be8;
      }
      break;
    }
  } while (*(int *)(puVar3 + lVar1) == 4);
joined_r0x001e2e10:
  if (bVar2) {
    free(__ptr);
    return 0xffffffff;
  }
  return 0xffffffff;
LAB_001e2be8:
  do {
    do {
      do {
        local_38.msg_namelen = 0xc;
        local_38.msg_iovlen = 1;
        local_38.msg_control = (void *)0x0;
        local_38.msg_controllen = 0;
        local_38.msg_flags = 0;
        local_38.msg_name = &local_58;
        local_38.msg_iov = &local_48;
        while (uVar15 = recvmsg(*param_1,&local_38,0), uVar15 == 0xffffffffffffffff) {
          if (*(int *)(puVar3 + lVar1) != 4) {
            __netlink_assert_response(*param_1,0xffffffffffffffff);
            goto joined_r0x001e2e10;
          }
        }
        __netlink_assert_response(*param_1,uVar15);
        if ((long)uVar15 < 0) goto joined_r0x001e2e10;
      } while (local_58.sa_data._2_4_ != 0);
      if (((uint)local_38.msg_flags >> 5 & 1) != 0) goto joined_r0x001e2e10;
    } while ((((long)uVar15 < 0x10) || (uVar12 = *__ptr, uVar12 < 0x10)) || (uVar15 < uVar12));
    lVar14 = 0;
    puVar11 = __ptr;
    uVar13 = uVar15;
    do {
      uVar7 = (ulong)(uVar12 + 3) & 0xfffffffc;
      uVar13 = uVar13 - uVar7;
      if ((puVar11[3] == param_1[1]) && (puVar11[2] == param_1[2])) {
        lVar14 = lVar14 + 1;
        if ((short)puVar11[1] == 3) {
          if (lVar14 == 0) goto LAB_001e2d2c;
          bVar4 = true;
          goto LAB_001e2ce4;
        }
        if ((short)puVar11[1] == 2) {
          if (uVar12 < 0x24) {
            puVar3 = PTR_00246e40;
            lVar1 = tpidr_el0;
            *(undefined4 *)(puVar3 + lVar1) = 5;
          }
          else {
            puVar3 = PTR_00246e40;
            lVar1 = tpidr_el0;
            *(uint *)(puVar3 + lVar1) = -puVar11[4];
          }
          goto joined_r0x001e2e10;
        }
      }
      puVar11 = (uint *)((long)puVar11 + uVar7);
    } while (((0xf < uVar13) && (uVar12 = *puVar11, 0xf < uVar12)) && (uVar12 <= uVar13));
  } while (lVar14 == 0);
  bVar4 = false;
LAB_001e2ce4:
  puVar8 = malloc(uVar15 + 0x20);
  if (puVar8 == (undefined8 *)0x0) goto joined_r0x001e2e10;
  *puVar8 = 0;
  pvVar9 = memcpy(puVar8 + 4,__ptr,uVar15);
  puVar8[1] = pvVar9;
  puVar8[2] = uVar15;
  lVar14 = *(long *)(param_1 + 4);
  *(int *)(puVar8 + 3) = param_1[2];
  if (lVar14 == 0) {
    *(undefined8 **)(param_1 + 4) = puVar8;
  }
  else {
    **(undefined8 **)(param_1 + 6) = puVar8;
  }
  *(undefined8 **)(param_1 + 6) = puVar8;
  if (bVar4) {
LAB_001e2d2c:
    if (bVar2) {
      free(__ptr);
      return 0;
    }
    return 0;
  }
  goto LAB_001e2be8;
}

