// 功能：功能未能确认；可见对 time、getpid 的调用。
// rea decompile_all
// name: FUN_0010dccc
// address: 0x10dccc
// body: available
// range: 0x10dccc-0x10dccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010dccc(long param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  clnt_stat cVar8;
  time_t tVar9;
  long lVar10;
  char *pcVar11;
  CLIENT *pCVar12;
  AUTH *pAVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  caddr_t pcVar19;
  long lVar20;
  ulong uVar21;
  timeval __wait_resend;
  timeval tVar22;
  ulong uStack_60;
  ulong uStack_50;
  undefined8 *puStack_38;
  int aiStack_28 [2];
  undefined2 uStack_20;
  undefined2 uStack_1e;
  in_addr iStack_1c;
  undefined2 uStack_18;
  undefined4 uStack_16;
  undefined2 uStack_12;
  sockaddr_in sStack_10;
  
  uStack_60 = 3;
  do {
    aiStack_28[1] = 1;
    uStack_50 = (ulong)(uint)(*(int *)(param_1 + 0x10) << 1);
    puStack_38 = malloc(uStack_50 * 0x1c);
    tVar9 = time((time_t *)0x0);
    uVar5 = getpid();
    uVar5 = uVar5 ^ (uint)tVar9;
    if (puStack_38 != (undefined8 *)0x0) {
      uStack_20 = 2;
      uStack_1e = 0;
      iStack_1c.s_addr = 0;
      uStack_18 = 0;
      uStack_16 = 0;
      uStack_12 = 0;
      if (*(int *)(param_1 + 0x10) != 0) {
        lVar15 = *(long *)(param_1 + 8);
        lVar16 = 0;
        uVar17 = 0;
        uVar18 = 0;
        do {
          lVar10 = lVar15 + lVar16;
          uVar21 = 0;
          if (*(int *)(lVar10 + 8) != 0) {
            do {
              while( true ) {
                lVar20 = *(long *)(lVar10 + 0x10);
                lVar10 = lVar20 + uVar21 * 0x18;
                iVar7 = strcmp(*(char **)(lVar10 + 8),"inet");
                if ((iVar7 != 0) ||
                   ((pcVar11 = *(char **)(lVar10 + 0x10), pcVar11 != (char *)0x0 &&
                    (cVar4 = *pcVar11, cVar4 != '-' && cVar4 != '\0')))) break;
                iStack_1c.s_addr = FUN_00108330(*(undefined8 *)(lVar20 + uVar21 * 0x18));
                if (iStack_1c.s_addr != 0) {
                  uVar6 = FUN_0010dcc0(&uStack_20,0x187cc,3,0x11);
                  uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
                  uStack_1e = (undefined2)uVar6;
                  if ((uVar6 & 0xffff) != 0) {
                    if (uStack_50 <= uVar17) {
                      uStack_50 = uStack_50 + 10;
                      puVar14 = realloc(puStack_38,uStack_50 * 0x1c);
                      if (puVar14 == (undefined8 *)0x0) goto LAB_0010e054;
                      puStack_38 = puVar14;
                    }
                    lVar15 = *(long *)(param_1 + 8);
                    puVar14 = (undefined8 *)((long)puStack_38 + uVar17 * 0x1c);
                    iVar7 = (int)uVar17;
                    sStack_10.sin_port = uStack_1e;
                    sStack_10.sin_family = uStack_20;
                    sStack_10.sin_addr.s_addr = iStack_1c.s_addr;
                    sStack_10.sin_zero[2] = (undefined1)uStack_16;
                    sStack_10.sin_zero[3] = uStack_16._1_1_;
                    sStack_10.sin_zero[4] = uStack_16._2_1_;
                    sStack_10.sin_zero[5] = uStack_16._3_1_;
                    sStack_10.sin_zero[0] = (undefined1)uStack_18;
                    sStack_10.sin_zero[1] = uStack_18._1_1_;
                    sStack_10.sin_zero[6] = (undefined1)uStack_12;
                    sStack_10.sin_zero[7] = uStack_12._1_1_;
                    uVar17 = uVar17 + 1;
                    *puVar14 = sStack_10._0_8_;
                    *(uchar (*) [8])(puVar14 + 1) = sStack_10.sin_zero;
                    *(uint *)(puVar14 + 2) = uVar5 + iVar7;
                    *(int *)((long)puVar14 + 0x14) = (int)uVar18;
                    *(int *)(puVar14 + 3) = (int)uVar21;
                    break;
                  }
                }
                lVar15 = *(long *)(param_1 + 8);
                uVar21 = uVar21 + 1;
                lVar10 = lVar15 + lVar16;
                if (*(uint *)(lVar10 + 8) <= uVar21) goto LAB_0010de68;
              }
              lVar10 = lVar15 + lVar16;
              uVar21 = uVar21 + 1;
            } while (uVar21 < *(uint *)(lVar10 + 8));
          }
LAB_0010de68:
          uVar18 = uVar18 + 1;
          lVar16 = lVar16 + 0x30;
        } while (uVar18 < *(uint *)(param_1 + 0x10));
        if (uVar17 != 0) {
          aiStack_28[0] = socket(2,2,0x11);
          __wait_resend.tv_usec = 0;
          __wait_resend.tv_sec = uStack_60;
          pCVar12 = clntudp_create(&sStack_10,0x187cc,3,__wait_resend,aiStack_28);
          if (pCVar12 != (CLIENT *)0x0) {
            (*pCVar12->cl_auth->ah_ops->ah_destroy)(pCVar12->cl_auth);
            pAVar13 = authunix_create_default();
            pCVar12->cl_auth = pAVar13;
            pcVar19 = pCVar12->cl_private;
            ioctl(aiStack_28[0],0x5421,aiStack_28 + 1);
            puVar14 = puStack_38;
            do {
              uVar2 = *puVar14;
              uVar3 = puVar14[1];
              **(int **)(pcVar19 + 0x90) = *(int *)(puVar14 + 2) + -1;
              puVar14 = (undefined8 *)((long)puVar14 + 0x1c);
              *(undefined8 *)(pcVar19 + 8) = uVar2;
              *(undefined8 *)(pcVar19 + 0x10) = uVar3;
              (*pCVar12->cl_ops->cl_call)
                        (pCVar12,0,xdr_void,(caddr_t)0x0,xdr_void,(caddr_t)0x0,(timeval)ZEXT816(0));
            } while ((undefined8 *)((long)puStack_38 + uVar17 * 0x1c) != puVar14);
            do {
              tVar22.tv_usec = 0;
              tVar22.tv_sec = uStack_60;
              cVar8 = (*pCVar12->cl_ops->cl_call)
                                (pCVar12,0,(xdrproc_t)0x0,(caddr_t)0x0,xdr_void,(caddr_t)0x0,tVar22)
              ;
              if (cVar8 != RPC_SUCCESS) {
                lVar16 = -1;
                goto LAB_0010dfb0;
              }
              uVar6 = *(int *)(pcVar19 + 0x9c) - uVar5;
            } while (uVar17 <= uVar6);
            lVar16 = 1;
            uVar1 = *(undefined4 *)((long)puStack_38 + (ulong)uVar6 * 0x1c + 0x18);
            *(undefined4 *)(param_1 + 0x14) =
                 *(undefined4 *)((long)puStack_38 + (ulong)uVar6 * 0x1c + 0x14);
            *(undefined4 *)(param_1 + 0x18) = uVar1;
LAB_0010dfb0:
            (*pCVar12->cl_auth->ah_ops->ah_destroy)(pCVar12->cl_auth);
            (*pCVar12->cl_ops->cl_destroy)(pCVar12);
            close(aiStack_28[0]);
            free(puStack_38);
            if (lVar16 != -1) {
              return lVar16;
            }
            goto LAB_0010dfec;
          }
          close(aiStack_28[0]);
        }
      }
LAB_0010e054:
      free(puStack_38);
    }
LAB_0010dfec:
    uStack_60 = uStack_60 + 3;
    if (uStack_60 == 0xc) {
      return -1;
    }
  } while( true );
}

