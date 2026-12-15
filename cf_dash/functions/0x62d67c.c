// 功能：功能未能确认；记录 Notifidata 日志“show fault dia”。
// rea decompile_all
// name: FUN_0062d67c
// address: 0x62d67c
// body: available
// range: 0x62d67c-0x62d67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0062d67c(NotifyData *param_1,undefined8 *param_2)

{
  int *piVar1;
  pthread_rwlock_t *__rwlock;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  ushort uVar8;
  undefined2 uVar9;
  int iVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int iStack_54;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  ushort uStack_4c;
  undefined1 *apuStack_48 [2];
  undefined1 auStack_38 [16];
  undefined1 *apuStack_28 [2];
  undefined1 auStack_18 [16];
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  
  __rwlock = (pthread_rwlock_t *)(param_1 + 0x1d0);
  iVar10 = pthread_rwlock_wrlock(__rwlock);
  if (iVar10 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
  puVar15 = *(undefined8 **)(param_1 + 0x240);
  puVar12 = *(undefined8 **)(param_1 + 0x248);
  if (puVar15 != puVar12) {
    iVar10 = *(int *)((long)param_2 + 0x14);
    if (*(int *)((long)puVar15 + 0x14) != iVar10) {
      puVar13 = puVar15 + 0xd;
      do {
        if (puVar13 == puVar12) {
          uVar8 = *(ushort *)((long)param_2 + 0x1c);
          puVar14 = puVar15 + 0xd;
          if (uVar8 < *(ushort *)((long)puVar15 + 0x1c)) goto LAB_0062d720;
          goto LAB_0062d7a4;
        }
        piVar1 = (int *)((long)puVar13 + 0x14);
        puVar13 = puVar13 + 0xd;
      } while (*piVar1 != iVar10);
    }
    iVar10 = pthread_rwlock_unlock(__rwlock);
    return iVar10;
  }
LAB_0062d72c:
  if (puVar12 != *(undefined8 **)(param_1 + 0x250)) {
    uVar5 = *(undefined1 *)(param_2 + 3);
    uVar6 = *(undefined1 *)((long)param_2 + 0x19);
    uVar7 = *(undefined1 *)((long)param_2 + 0x1a);
    uVar9 = *(undefined2 *)((long)param_2 + 0x1c);
    uVar2 = *(undefined4 *)(param_2 + 2);
    uVar3 = *(undefined4 *)((long)param_2 + 0x14);
    uVar4 = param_2[1];
    *puVar12 = *param_2;
    puVar12[1] = uVar4;
    *(undefined4 *)(puVar12 + 2) = uVar2;
    *(undefined4 *)((long)puVar12 + 0x14) = uVar3;
    *(undefined1 *)(puVar12 + 3) = uVar5;
    *(undefined1 *)((long)puVar12 + 0x19) = uVar6;
    *(undefined1 *)((long)puVar12 + 0x1a) = uVar7;
    *(undefined2 *)((long)puVar12 + 0x1c) = uVar9;
    puVar12[4] = puVar12 + 6;
    FUN_006264a8(puVar12 + 4,param_2[4],param_2[4] + param_2[5]);
    puVar12[8] = puVar12 + 10;
    FUN_006264a8(puVar12 + 8,param_2[8],param_2[8] + param_2[9]);
    uVar5 = *(undefined1 *)((long)param_2 + 0x62);
    lVar11 = *(long *)(param_1 + 0x248);
    uVar6 = *(undefined1 *)((long)param_2 + 0x61);
    *(undefined1 *)(puVar12 + 0xc) = *(undefined1 *)(param_2 + 0xc);
    *(undefined1 *)((long)puVar12 + 0x61) = uVar6;
    *(undefined1 *)((long)puVar12 + 0x62) = uVar5;
    *(long *)(param_1 + 0x248) = lVar11 + 0x68;
    lVar11 = (lVar11 + 0x68) - *(long *)(param_1 + 0x240);
    goto joined_r0x0062daa4;
  }
LAB_0062d740:
  std::
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>::
  _M_realloc_insert<mmi::notification::NotificationInfo_const&>
            ((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
              *)(param_1 + 0x240),puVar12,param_2);
  goto LAB_0062d74c;
  while( true ) {
    puVar14 = puVar15 + 0xd;
    if (*(ushort *)((long)puVar15 + 0x1c) <= uVar8) break;
LAB_0062d720:
    puVar15 = puVar14;
    if (puVar13 == puVar15) goto LAB_0062d72c;
  }
LAB_0062d7a4:
  puVar12 = puVar15;
  if (puVar13 == *(undefined8 **)(param_1 + 0x250)) goto LAB_0062d740;
  uStack_50 = *(undefined1 *)(param_2 + 3);
  uStack_68 = *param_2;
  uStack_60 = param_2[1];
  apuStack_48[0] = auStack_38;
  uStack_4f = *(undefined1 *)((long)param_2 + 0x19);
  uStack_4e = *(undefined1 *)((long)param_2 + 0x1a);
  uStack_58 = *(undefined4 *)(param_2 + 2);
  iStack_54 = iVar10;
  uStack_4c = uVar8;
  FUN_006264a8(apuStack_48,param_2[4],param_2[4] + param_2[5]);
  apuStack_28[0] = auStack_18;
  FUN_006264a8(apuStack_28,param_2[8],param_2[8] + param_2[9]);
  puVar15 = *(undefined8 **)(param_1 + 0x248);
  uStack_8 = *(undefined1 *)(param_2 + 0xc);
  uStack_7 = *(undefined1 *)((long)param_2 + 0x61);
  uStack_6 = *(undefined1 *)((long)param_2 + 0x62);
  *(undefined4 *)(puVar15 + 2) = *(undefined4 *)(puVar15 + -0xb);
  *(undefined4 *)((long)puVar15 + 0x14) = *(undefined4 *)((long)puVar15 + -0x54);
  *puVar15 = puVar15[-0xd];
  puVar15[1] = puVar15[-0xc];
  *(undefined1 *)(puVar15 + 3) = *(undefined1 *)(puVar15 + -10);
  *(undefined1 *)((long)puVar15 + 0x19) = *(undefined1 *)((long)puVar15 + -0x4f);
  *(undefined1 *)((long)puVar15 + 0x1a) = *(undefined1 *)((long)puVar15 + -0x4e);
  *(undefined2 *)((long)puVar15 + 0x1c) = *(undefined2 *)((long)puVar15 + -0x4c);
  puVar15[4] = puVar15 + 6;
  FUN_006264a8(puVar15 + 4,puVar15[-9],puVar15[-9] + puVar15[-8]);
  puVar15[8] = puVar15 + 10;
  FUN_006264a8(puVar15 + 8,puVar15[-5],puVar15[-5] + puVar15[-4]);
  lVar11 = *(long *)(param_1 + 0x248);
  puVar13 = (undefined8 *)(lVar11 + -0x68);
  *(undefined1 *)(puVar15 + 0xc) = *(undefined1 *)(puVar15 + -1);
  *(undefined1 *)((long)puVar15 + 0x62) = *(undefined1 *)((long)puVar15 + -6);
  *(undefined1 *)((long)puVar15 + 0x61) = *(undefined1 *)((long)puVar15 + -7);
  *(long *)(param_1 + 0x248) = lVar11 + 0x68;
  lVar11 = ((long)puVar13 - (long)puVar12 >> 3) * 0x4ec4ec4ec4ec4ec5;
  puVar15 = puVar13;
  if (0 < (long)puVar13 - (long)puVar12) {
    while( true ) {
      puVar14 = puVar15 + -0xd;
      if (puVar14 != puVar13) {
        uVar5 = *(undefined1 *)((long)puVar15 + -0x4e);
        uVar6 = *(undefined1 *)(puVar15 + -10);
        uVar7 = *(undefined1 *)((long)puVar15 + -0x4f);
        uVar2 = *(undefined4 *)(puVar15 + -0xb);
        uVar3 = *(undefined4 *)((long)puVar15 + -0x54);
        *puVar13 = *puVar14;
        uVar9 = *(undefined2 *)((long)puVar15 + -0x4c);
        puVar13[1] = puVar15[-0xc];
        *(undefined4 *)(puVar13 + 2) = uVar2;
        *(undefined4 *)((long)puVar13 + 0x14) = uVar3;
        *(undefined1 *)(puVar13 + 3) = uVar6;
        *(undefined1 *)((long)puVar13 + 0x19) = uVar7;
        *(undefined1 *)((long)puVar13 + 0x1a) = uVar5;
        *(undefined2 *)((long)puVar13 + 0x1c) = uVar9;
        std::__cxx11::string::_M_assign((string *)(puVar13 + 4),(string *)(puVar15 + -9));
        std::__cxx11::string::_M_assign((string *)(puVar13 + 8),(string *)(puVar15 + -5));
        *(undefined1 *)(puVar13 + 0xc) = *(undefined1 *)(puVar15 + -1);
        *(undefined1 *)((long)puVar13 + 0x61) = *(undefined1 *)((long)puVar15 + -7);
        *(undefined1 *)((long)puVar13 + 0x62) = *(undefined1 *)((long)puVar15 + -6);
      }
      lVar11 = lVar11 + -1;
      if (lVar11 == 0) break;
      puVar13 = puVar13 + -0xd;
      puVar15 = puVar14;
    }
  }
  if (puVar12 != &uStack_68) {
    *puVar12 = uStack_68;
    puVar12[1] = uStack_60;
    *(undefined4 *)(puVar12 + 2) = uStack_58;
    *(int *)((long)puVar12 + 0x14) = iStack_54;
    *(undefined1 *)(puVar12 + 3) = uStack_50;
    *(undefined1 *)((long)puVar12 + 0x19) = uStack_4f;
    *(undefined1 *)((long)puVar12 + 0x1a) = uStack_4e;
    *(ushort *)((long)puVar12 + 0x1c) = uStack_4c;
    std::__cxx11::string::_M_assign((string *)(puVar12 + 4),(string *)apuStack_48);
    std::__cxx11::string::_M_assign((string *)(puVar12 + 8),(string *)apuStack_28);
    *(undefined1 *)(puVar12 + 0xc) = uStack_8;
    *(undefined1 *)((long)puVar12 + 0x61) = uStack_7;
    *(undefined1 *)((long)puVar12 + 0x62) = uStack_6;
  }
  if (apuStack_28[0] != auStack_18) {
    operator_delete(apuStack_28[0]);
  }
  if (apuStack_48[0] != auStack_38) {
    operator_delete(apuStack_48[0]);
  }
LAB_0062d74c:
  lVar11 = *(long *)(param_1 + 0x248) - *(long *)(param_1 + 0x240);
joined_r0x0062daa4:
  if (lVar11 == 0x68) {
    _mmi_vlog(6,"Notifidata",900,"show fault dia");
    FUN_006274d8(param_1);
    NotifyData::signalStartDelayFaultTimer(param_1);
  }
  iVar10 = pthread_rwlock_unlock(__rwlock);
  return iVar10;
}

