// 功能：功能未能确认；可见对 recvfrom、recvmsg 的调用。
// rea decompile_all
// name: FUN_001f5f18
// address: 0x1f5f18
// body: available
// range: 0x1f5f18-0x1f61ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001f5f18(int *param_1,rpc_msg *param_2)

{
  msghdr *__message;
  sockaddr *__addr;
  u_long uVar1;
  long lVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  bool_t bVar6;
  ssize_t sVar7;
  u_long uVar8;
  code *pcVar9;
  ulong uVar10;
  ulong *puVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  uint *puVar15;
  socklen_t local_4;
  
  __message = (msghdr *)(param_1 + 0x18);
  puVar4 = PTR_00246e40;
  puVar15 = *(uint **)(param_1 + 0x12);
  lVar2 = tpidr_el0;
  __addr = (sockaddr *)(param_1 + 5);
  do {
    uVar3 = *puVar15;
    local_4 = 0x10;
    iVar5 = *param_1;
    if (*(long *)(param_1 + 0x1e) == 0) {
      sVar7 = recvfrom(iVar5,*(void **)(param_1 + 0x10),(long)(int)uVar3,0,__addr,&local_4);
      iVar5 = (int)sVar7;
    }
    else {
      *(void **)(param_1 + 0x14) = *(void **)(param_1 + 0x10);
      *(ulong *)(param_1 + 0x16) = (ulong)uVar3;
      __message->msg_name = __addr;
      param_1[0x1a] = 0x10;
      *(int **)(param_1 + 0x1c) = param_1 + 0x14;
      param_1[0x1e] = 1;
      param_1[0x1f] = 0;
      *(int **)(param_1 + 0x20) = param_1 + 0x26;
      param_1[0x22] = 0xb8;
      param_1[0x23] = 0;
      sVar7 = recvmsg(iVar5,__message,0);
      iVar5 = (int)sVar7;
      if (-1 < iVar5) {
        local_4 = param_1[0x1a];
        if (((*(ulong *)(param_1 + 0x22) < 0x10) ||
            (puVar11 = *(ulong **)(param_1 + 0x20), puVar11 == (ulong *)0x0)) ||
           (uVar14 = *puVar11, uVar14 < 0x10)) {
LAB_001f5fe8:
          param_1[0x20] = 0;
          param_1[0x21] = 0;
          param_1[0x22] = 0;
          param_1[0x23] = 0;
        }
        else {
          uVar10 = (long)puVar11 + *(ulong *)(param_1 + 0x22);
          uVar13 = uVar14 + 7 & 0xfffffffffffffff8;
          if ((((long)puVar11 + uVar13 + 0x10 <= uVar10) &&
              ((long)puVar11 +
               (*(long *)((long)puVar11 + uVar13) + 7U & 0xfffffffffffffff8) + uVar13 <= uVar10)) ||
             (puVar11[1] != 0x800000000 || uVar14 < 0x1c)) goto LAB_001f5fe8;
          *(undefined4 *)(puVar11 + 2) = 0;
        }
        param_1[4] = local_4;
        goto LAB_001f5ff0;
      }
    }
    param_1[4] = local_4;
    if (iVar5 != -1) {
LAB_001f5ff0:
      if (0xf < iVar5) {
        pcVar9 = *(code **)(*(long *)(puVar15 + 6) + 0x28);
        puVar15[4] = 1;
        (*pcVar9)((XDR *)(puVar15 + 4),0);
        bVar6 = xdr_callmsg((XDR *)(puVar15 + 4),param_2);
        if (bVar6 != 0) {
          *(u_long *)(puVar15 + 2) = param_2->rm_xid;
          if (*(long *)(puVar15 + 0x74) == 0) {
            return 1;
          }
          plVar12 = *(long **)(*(long *)(param_1 + 0x12) + 0x1d0);
          uVar10 = *(ulong *)(*(long *)(param_1 + 0x12) + 8);
          uVar14 = *plVar12 << 2;
          iVar5 = 0;
          if (uVar14 != 0) {
            iVar5 = (int)(uVar10 / uVar14);
          }
          puVar11 = *(ulong **)(plVar12[1] + (ulong)(uint)((int)uVar10 - iVar5 * (int)uVar14) * 8);
          while( true ) {
            if (puVar11 == (ulong *)0x0) {
              uVar1 = (param_2->ru).RM_cmb.cb_vers;
              uVar8 = (param_2->ru).RM_cmb.cb_proc;
              plVar12[4] = (param_2->ru).RM_cmb.cb_prog;
              plVar12[5] = uVar1;
              plVar12[6] = uVar8;
              lVar2 = *(long *)(param_1 + 7);
              plVar12[7] = *(long *)__addr;
              plVar12[8] = lVar2;
              return 1;
            }
            if (((uVar10 == *puVar11) && (puVar11[1] == plVar12[6])) &&
               ((puVar11[2] == plVar12[5] &&
                (((puVar11[3] == plVar12[4] && (puVar11[4] == plVar12[7])) &&
                 (puVar11[5] == plVar12[8])))))) break;
            puVar11 = (ulong *)puVar11[8];
          }
          uVar14 = puVar11[7];
          if (*(long *)(param_1 + 0x1e) == 0) {
            sendto(*param_1,(void *)puVar11[6],(long)(int)uVar14,0,__addr,local_4);
            return 1;
          }
          *(void **)(param_1 + 0x14) = (void *)puVar11[6];
          *(ulong *)(param_1 + 0x16) = uVar14;
          sendmsg(*param_1,__message,0);
          return 1;
        }
      }
      return 0;
    }
    if (*(int *)(puVar4 + lVar2) != 4) {
      FUN_001f5748();
      return 0;
    }
  } while( true );
}

