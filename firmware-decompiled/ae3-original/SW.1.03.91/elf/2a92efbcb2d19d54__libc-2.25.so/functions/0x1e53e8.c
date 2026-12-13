// 功能：功能未能确认；可见对 socket、bind 的调用。
// rea decompile_all
// name: FUN_001e53e8
// address: 0x1e53e8
// body: available
// range: 0x1e53e8-0x1e5723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e53e8(uint param_1,uint *param_2,uint param_3,uint *param_4)

{
  bool bVar1;
  short sVar2;
  long lVar3;
  bool bVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  bool bVar8;
  int __fd;
  int iVar9;
  uint uVar10;
  time_t tVar11;
  ssize_t sVar12;
  ulong uVar13;
  uint *__ptr;
  uint *puVar14;
  uint uVar15;
  ulong uVar16;
  uint auStack_300 [128];
  socklen_t local_74;
  sockaddr local_70;
  iovec local_60;
  undefined8 local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined2 local_3f;
  undefined1 local_3d;
  msghdr local_38;
  
  __fd = socket(0x10,3,0);
  local_70.sa_data[0] = '\0';
  local_70.sa_data[1] = '\0';
  local_70.sa_data[2] = '\0';
  local_70.sa_data[3] = '\0';
  local_70.sa_data[4] = '\0';
  local_70.sa_data[5] = '\0';
  local_70.sa_data[6] = '\0';
  local_70.sa_data[7] = '\0';
  local_70.sa_family = 0x10;
  local_74 = 0xc;
  local_70.sa_data[8] = '\0';
  local_70.sa_data[9] = '\0';
  if (__fd < 0) {
    return;
  }
  iVar9 = bind(__fd,&local_70,0xc);
  if (iVar9 != 0) {
    return;
  }
  iVar9 = getsockname(__fd,&local_70,&local_74);
  if (iVar9 != 0) {
    return;
  }
  uVar7 = local_70.sa_data._2_4_;
  local_50 = 0x301001200000014;
  local_44 = 0;
  tVar11 = time((time_t *)0x0);
  local_3d = 0;
  local_70.sa_family = 0x10;
  local_40 = 0;
  local_3f = 0;
  local_70.sa_data[0] = '\0';
  local_70.sa_data[1] = '\0';
  local_70.sa_data[2] = '\0';
  local_70.sa_data[3] = '\0';
  local_70.sa_data[4] = '\0';
  local_70.sa_data[5] = '\0';
  local_70.sa_data[6] = '\0';
  local_70.sa_data[7] = '\0';
  local_70.sa_data[8] = '\0';
  local_70.sa_data[9] = '\0';
  local_48 = (uint)tVar11;
  iVar9 = getpagesize();
  uVar16 = (ulong)iVar9;
  if ((uVar16 < 0x8001) || (iVar9 = __libc_alloca_cutoff(uVar16), iVar9 != 0)) {
    bVar6 = false;
    __ptr = (uint *)((long)auStack_300 + (0x200 - (uVar16 + 0x1e & 0xfffffffffffffff0)));
  }
  else {
    __ptr = malloc(uVar16);
    if (__ptr == (uint *)0x0) {
      return;
    }
    bVar6 = true;
  }
  puVar5 = PTR_00246e40;
  lVar3 = tpidr_el0;
  local_60.iov_base = __ptr;
  local_60.iov_len = uVar16;
  do {
    sVar12 = sendto(__fd,&local_50,0x14,0,&local_70,0xc);
    if (sVar12 != -1) {
      if (-1 < sVar12) {
        puVar5 = PTR_00246e40;
        lVar3 = tpidr_el0;
        while( true ) {
          local_38.msg_namelen = 0xc;
          local_38.msg_iovlen = 1;
          local_38.msg_control = (void *)0x0;
          local_38.msg_controllen = 0;
          local_38.msg_flags = 0;
          local_38.msg_name = &local_70;
          local_38.msg_iov = &local_60;
          while (uVar16 = recvmsg(__fd,&local_38,0), uVar16 == 0xffffffffffffffff) {
            if (*(int *)(puVar5 + lVar3) != 4) {
              __netlink_assert_response(__fd,0xffffffffffffffff);
              goto LAB_001e569c;
            }
          }
          __netlink_assert_response(__fd,uVar16);
          if (((long)uVar16 < 0) || (((uint)local_38.msg_flags >> 5 & 1) != 0)) break;
          if ((0xf < (long)uVar16) && ((uVar10 = *__ptr, 0xf < uVar10 && (uVar10 <= uVar16)))) {
            bVar4 = false;
            puVar14 = __ptr;
            do {
              if (((local_70.sa_data._2_4_ == 0) && (uVar7 == puVar14[3])) &&
                 (puVar14[2] == local_48)) {
                if ((short)puVar14[1] == 0x10) {
                  sVar2 = *(short *)((long)puVar14 + 0x12);
                  bVar1 = (sVar2 != 0x308 && sVar2 != 0x300) && sVar2 != 0x301;
                  if (puVar14[5] == param_1) {
                    uVar15 = (uint)bVar1;
                    *param_2 = uVar15;
                    if (param_1 == param_3) {
                      *param_4 = uVar15;
                      goto LAB_001e5658;
                    }
                    bVar8 = true;
                    param_1 = 0xffffffff;
                  }
                  else {
                    bVar8 = param_1 == 0xffffffff;
                    if (puVar14[5] == param_3) {
                      *param_4 = (uint)bVar1;
                      param_3 = 0xffffffff;
                      if (!bVar8) goto LAB_001e5628;
                      goto LAB_001e5658;
                    }
                  }
                  if (param_3 != 0xffffffff) {
                    bVar8 = false;
                  }
                  if (bVar8) goto LAB_001e5658;
                }
                else if ((short)puVar14[1] == 3) {
                  bVar4 = true;
                }
              }
LAB_001e5628:
              uVar13 = (ulong)(uVar10 + 3) & 0xfffffffc;
              uVar16 = uVar16 - uVar13;
              puVar14 = (uint *)((long)puVar14 + uVar13);
            } while (((0xf < uVar16) && (uVar10 = *puVar14, 0xf < uVar10)) && (uVar10 <= uVar16));
            if (bVar4) {
LAB_001e5658:
              CallSupervisor(0);
              return;
            }
          }
        }
      }
      break;
    }
  } while (*(int *)(puVar5 + lVar3) == 4);
LAB_001e569c:
  if (bVar6) {
    free(__ptr);
    return;
  }
  return;
}

