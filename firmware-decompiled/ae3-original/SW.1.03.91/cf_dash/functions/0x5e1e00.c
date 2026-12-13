// 功能：功能未能确认；可见对 QArrayData::deallocate、QVariant 的调用。
// rea decompile_all
// name: FUN_005e1e00
// address: 0x5e1e00
// body: available
// range: 0x5e1e00-0x5e2203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_005e1e00(AppPost *param_1,longlong param_2,char param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  undefined8 uVar8;
  uint *puVar9;
  uint *puVar10;
  QVariant *pQVar11;
  QArrayData *local_38;
  AppPost *local_30;
  longlong local_28;
  QArrayData *local_20;
  undefined4 local_18;
  code *local_10;
  undefined1 *puStack_8;
  
  puVar9 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar9) {
    FUN_005e50c8(param_1 + 0x20);
    puVar9 = *(uint **)(param_1 + 0x20);
  }
  puVar5 = *(uint **)(puVar9 + 4);
  puVar10 = (uint *)0x0;
  if (*(uint **)(puVar9 + 4) == (uint *)0x0) {
LAB_005e1e78:
    puVar10 = puVar9 + 2;
  }
  else {
    do {
      while (puVar6 = puVar5, *(long *)(puVar6 + 6) < param_2) {
        puVar5 = *(uint **)(puVar6 + 4);
        if (*(uint **)(puVar6 + 4) == (uint *)0x0) goto LAB_005e1e68;
      }
      puVar5 = *(uint **)(puVar6 + 2);
      puVar10 = puVar6;
    } while (*(uint **)(puVar6 + 2) != (uint *)0x0);
LAB_005e1e68:
    if ((puVar10 == (uint *)0x0) || (param_2 < *(long *)(puVar10 + 6))) goto LAB_005e1e78;
  }
  if (1 < *puVar9) {
    FUN_005e50c8(param_1 + 0x20);
    puVar9 = *(uint **)(param_1 + 0x20);
  }
  if (puVar10 == puVar9 + 2) {
    if (param_4 == 0) {
      return 0;
    }
    local_20 = (QArrayData *)&DAT_006d8960;
                    /* try { // try from 005e2160 to 005e2163 has its CatchHandler @ 005e2204 */
    FUN_005c2210(param_4,10,&local_20);
    if (*(int *)local_20 != 0) {
      if (*(int *)local_20 == -1) {
        return 0;
      }
      do {
        iVar1 = *(int *)local_20;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
        if (bVar4) {
          *(int *)local_20 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 != 0) {
        return 0;
      }
    }
    QArrayData::deallocate(local_20,2,8);
    return 0;
  }
  if (*(char *)((long)puVar10 + 0x79) == '\0') {
LAB_005e1eb0:
    *(undefined2 *)((long)puVar10 + 0x79) = 1;
    if ((puVar10[0x10] & 0x3fffffff) != 0) goto LAB_005e2130;
LAB_005e1ec8:
    if ((char)puVar10[0x1e] == '\0') {
      local_38 = *(QArrayData **)(puVar10 + 0x12);
      uVar2 = puVar10[0x14];
      puVar10[0x12] = 0;
      puVar10[0x13] = 0;
      puVar10[0x14] = 0x80000000;
      local_18 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                          (*(byte *)((long)puVar10 + 0x53) >> 6 & 1) << 6 |
                          *(byte *)((long)puVar10 + 0x53) & 0x80,(int3)(uVar2 & 0x3fffffff));
      local_30 = (AppPost *)CONCAT44(local_30._4_4_,local_18);
      local_20 = local_38;
      QVariant::~QVariant((QVariant *)&local_38);
      App::AppPost::task_started(param_1,param_2);
      uVar2 = puVar10[0x18];
      goto joined_r0x005e21ec;
    }
    pQVar11 = (QVariant *)(puVar10 + 0x1a);
  }
  else {
    if (param_3 == '\0') {
      if (param_4 == 0) {
        return 0;
      }
      local_20 = (QArrayData *)&DAT_006d8998;
                    /* try { // try from 005e20b0 to 005e20b3 has its CatchHandler @ 005e221c */
      FUN_005c2210(param_4,3,&local_20);
      if (*(int *)local_20 != 0) {
        if (*(int *)local_20 == -1) {
          return 0;
        }
        do {
          iVar1 = *(int *)local_20;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
          if (bVar4) {
            *(int *)local_20 = iVar1 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar1 + -1 != 0) {
          return 0;
        }
      }
      QArrayData::deallocate(local_20,2,8);
      return 0;
    }
    if (*(long *)(puVar10 + 0xc) == -1) goto LAB_005e1eb0;
    uVar8 = FUN_005cd6a8();
    FUN_005c62e0(uVar8,puVar10 + 0xc,0);
    puVar10[0xc] = 0xffffffff;
    puVar10[0xd] = 0xffffffff;
    *(undefined2 *)((long)puVar10 + 0x79) = 1;
    if ((puVar10[0x10] & 0x3fffffff) == 0) goto LAB_005e1ec8;
LAB_005e2130:
    pQVar11 = (QVariant *)(puVar10 + 0xe);
  }
  QVariant::operator=((QVariant *)(puVar10 + 0x12),pQVar11);
  QVariant::operator=((QVariant *)(puVar10 + 0x16),pQVar11);
  App::AppPost::task_started(param_1,param_2);
  uVar2 = puVar10[0x18];
joined_r0x005e21ec:
  if ((uVar2 & 0x3fffffff) != 0) {
    FUN_005e1280(param_1,param_2,puVar10 + 0x16);
  }
  piVar7 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)param_1);
                    /* try { // try from 005e1f5c to 005e1f5f has its CatchHandler @ 005e2278 */
  uVar8 = FUN_005cd6a8();
  uVar2 = puVar10[10];
  if (piVar7 != (int *)0x0) {
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = *piVar7 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  local_10 = (code *)0x0;
  local_38 = (QArrayData *)piVar7;
  local_30 = param_1;
  local_28 = param_2;
                    /* try { // try from 005e1f90 to 005e1f93 has its CatchHandler @ 005e2258 */
  local_20 = operator_new(0x18);
  *(QArrayData **)local_20 = local_38;
  *(AppPost **)(local_20 + 8) = local_30;
  *(longlong *)(local_20 + 0x10) = local_28;
  local_38 = (QArrayData *)0x0;
  local_30 = (AppPost *)0x0;
  local_10 = FUN_005dee80;
  puStack_8 = &LAB_005e1dc8;
                    /* try { // try from 005e1fe0 to 005e1fe3 has its CatchHandler @ 005e2220 */
  uVar8 = FUN_005c6d18(uVar8,uVar2,&local_20,1,0,0);
  *(undefined8 *)(puVar10 + 0xc) = uVar8;
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  if (local_38 != (QArrayData *)0x0) {
    do {
      iVar1 = *(int *)local_38;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar4) {
        *(int *)local_38 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((iVar1 + -1 == 0) && (local_38 != (QArrayData *)0x0)) {
      operator_delete(local_38);
    }
  }
  if (param_4 != 0) {
                    /* try { // try from 005e2030 to 005e2033 has its CatchHandler @ 005e2278 */
    FUN_005c21b8(param_4);
  }
  if (piVar7 != (int *)0x0) {
    do {
      iVar1 = *piVar7;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((iVar1 + -1 == 0) && (piVar7 != (int *)0x0)) {
      operator_delete(piVar7);
    }
  }
  return 1;
}

