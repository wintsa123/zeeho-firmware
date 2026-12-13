// 功能：功能未能确认；可见对 QArrayData::deallocate、QVariant 的调用。
// rea decompile_all
// name: FUN_005e1578
// address: 0x5e1578
// body: available
// range: 0x5e1578-0x5e1913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_005e1578(long param_1,long param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  uint *puVar5;
  uint *puVar6;
  undefined8 uVar7;
  uint *puVar8;
  uint *puVar9;
  QArrayData *local_20;
  undefined4 local_18;
  QArrayData *local_10;
  undefined4 local_8;
  
  puVar8 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar8) {
    FUN_005e50c8(param_1 + 0x20);
    puVar8 = *(uint **)(param_1 + 0x20);
  }
  puVar5 = *(uint **)(puVar8 + 4);
  puVar9 = (uint *)0x0;
  if (*(uint **)(puVar8 + 4) == (uint *)0x0) {
LAB_005e15f0:
    puVar9 = puVar8 + 2;
  }
  else {
    do {
      while (puVar6 = puVar5, param_2 <= *(long *)(puVar6 + 6)) {
        puVar5 = *(uint **)(puVar6 + 2);
        puVar9 = puVar6;
        if (*(uint **)(puVar6 + 2) == (uint *)0x0) goto LAB_005e15e0;
      }
      puVar5 = *(uint **)(puVar6 + 4);
    } while (*(uint **)(puVar6 + 4) != (uint *)0x0);
LAB_005e15e0:
    if ((puVar9 == (uint *)0x0) || (param_2 < *(long *)(puVar9 + 6))) goto LAB_005e15f0;
  }
  if (1 < *puVar8) {
    FUN_005e50c8(param_1 + 0x20);
    puVar8 = *(uint **)(param_1 + 0x20);
  }
  if (puVar9 == puVar8 + 2) {
    if (param_3 == 0) {
      return 0;
    }
    local_10 = (QArrayData *)&DAT_006d88b0;
                    /* try { // try from 005e1804 to 005e1807 has its CatchHandler @ 005e1914 */
    FUN_005c2210(param_3,10,&local_10);
    if (*(int *)local_10 != 0) {
      if (*(int *)local_10 == -1) {
        return 0;
      }
      do {
        iVar1 = *(int *)local_10;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar4) {
          *(int *)local_10 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 != 0) {
        return 0;
      }
    }
    QArrayData::deallocate(local_10,2,8);
    return 0;
  }
  if (*(char *)((long)puVar9 + 0x79) != '\0') {
    if (*(long *)(puVar9 + 0xc) == -1) {
      *(undefined2 *)((long)puVar9 + 0x79) = 0x100;
      cVar3 = (char)puVar9[0x1e];
    }
    else {
      uVar7 = FUN_005cd6a8();
      FUN_005c62e0(uVar7,puVar9 + 0xc,0);
      *(undefined2 *)((long)puVar9 + 0x79) = 0x100;
      cVar3 = (char)puVar9[0x1e];
    }
    if (cVar3 == '\0') {
      if ((puVar9[0x14] & 0x3fffffff) != 0) {
        QVariant::operator=((QVariant *)(puVar9 + 0x16),(QVariant *)(puVar9 + 0x12));
      }
      uVar2 = puVar9[0x18];
    }
    else {
      QVariant::operator=((QVariant *)(puVar9 + 0x16),(QVariant *)(puVar9 + 0x1a));
      uVar2 = puVar9[0x18];
    }
    if ((uVar2 & 0x3fffffff) != 0) {
      FUN_005e1440(param_1,param_2,puVar9 + 0x16);
    }
    local_20 = *(QArrayData **)(puVar9 + 0x1a);
    uVar2 = puVar9[0x1c];
    puVar9[0x1a] = 0;
    puVar9[0x1b] = 0;
    puVar9[0x1c] = 0x80000000;
    local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)puVar9 + 0x73) >> 6 & 1) << 6 |
                       *(byte *)((long)puVar9 + 0x73) & 0x80,(undefined3)local_8);
    local_18 = local_8;
    local_10 = local_20;
    QVariant::~QVariant((QVariant *)&local_20);
    *(undefined1 *)(puVar9 + 0x1e) = 0;
    local_20 = *(QArrayData **)(puVar9 + 0x12);
    uVar2 = puVar9[0x14];
    puVar9[0x12] = 0;
    puVar9[0x13] = 0;
    puVar9[0x14] = 0x80000000;
    local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)puVar9 + 0x53) >> 6 & 1) << 6 |
                       *(byte *)((long)puVar9 + 0x53) & 0x80,(undefined3)local_8);
    local_18 = local_8;
    local_10 = local_20;
    QVariant::~QVariant((QVariant *)&local_20);
    if (param_3 == 0) {
      return 1;
    }
    FUN_005c21b8(param_3);
    return 1;
  }
  if (param_3 != 0) {
    local_10 = (QArrayData *)&DAT_006d88e8;
                    /* try { // try from 005e164c to 005e164f has its CatchHandler @ 005e1930 */
    FUN_005c2210(param_3,3,&local_10);
    if (*(int *)local_10 == 0) {
LAB_005e18bc:
      QArrayData::deallocate(local_10,2,8);
      return 0;
    }
    if (*(int *)local_10 != -1) {
      do {
        iVar1 = *(int *)local_10;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar4) {
          *(int *)local_10 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_005e18bc;
    }
  }
  return 0;
}

