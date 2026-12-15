// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// rea decompile_all
// name: QSGAreaAllocator::deserialize
// address: 0x26f674
// body: available
// range: 0x26f674-0x26f82b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGAreaAllocator::deserialize(char const*, int) */

char * __thiscall QSGAreaAllocator::deserialize(QSGAreaAllocator *this,char *param_1,int param_2)

{
  char *pcVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  char *pcVar7;
  undefined8 *local_28;
  char local_20 [24];
  char *local_8;
  
  if ((uint)param_2 < 10) {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning
              (local_20,"QSGAreaAllocator::deserialize: Data not long enough to fit header");
  }
  else {
    if (*param_1 == '\x05' && param_1[1] == '\f') {
      uVar3 = FUN_0026fa94(*(undefined4 *)(param_1 + 2));
      uVar4 = FUN_0026fa94(*(undefined4 *)(param_1 + 6));
      *(undefined4 *)(this + 8) = uVar3;
      *(undefined4 *)(this + 0xc) = uVar4;
      local_28 = &QArrayData::shared_null;
      FUN_0026fc38(&local_28,this);
      pcVar7 = param_1 + 10;
      do {
        if (*(int *)((long)local_28 + 4) == 0) {
LAB_0026f79c:
          FUN_0026fa9c(&local_28);
          return pcVar7;
        }
        pcVar1 = pcVar7 + 9;
        if (param_1 + param_2 < pcVar1) {
          local_20[0] = '\x02';
          local_20[1] = '\0';
          local_20[2] = '\0';
          local_20[3] = '\0';
          local_20[4] = '\0';
          local_20[5] = '\0';
          local_20[6] = '\0';
          local_20[7] = '\0';
          local_20[8] = '\0';
          local_20[9] = '\0';
          local_20[10] = '\0';
          local_20[0xb] = '\0';
          local_20[0xc] = '\0';
          local_20[0xd] = '\0';
          local_20[0xe] = '\0';
          local_20[0xf] = '\0';
          local_20[0x10] = '\0';
          local_20[0x11] = '\0';
          local_20[0x12] = '\0';
          local_20[0x13] = '\0';
          local_20[0x14] = '\0';
          local_20[0x15] = '\0';
          local_20[0x16] = '\0';
          local_20[0x17] = '\0';
          pcVar7 = (char *)0x0;
          local_8 = "default";
          QMessageLogger::warning
                    (local_20,"QSGAreaAllocator::deseriable: Data not long enough for nodes");
          goto LAB_0026f79c;
        }
        lVar5 = FUN_0026fcdc(&local_28);
        uVar3 = FUN_0026fa94(*(undefined4 *)pcVar7);
        *(undefined4 *)(lVar5 + 0x18) = uVar3;
        uVar3 = FUN_0026fa94(*(undefined4 *)(pcVar7 + 4));
        *(undefined4 *)(lVar5 + 0x1c) = uVar3;
        bVar2 = pcVar7[8];
        *(byte *)(lVar5 + 0x20) = bVar2 & 1;
        if ((bVar2 >> 1 & 1) != 0) {
          plVar6 = operator_new(0x28);
          *plVar6 = lVar5;
          plVar6[1] = 0;
          plVar6[2] = 0;
          *(undefined1 *)(plVar6 + 4) = 0;
          *(long **)(lVar5 + 8) = plVar6;
          FUN_0026fc38(&local_28);
        }
        pcVar7 = pcVar1;
        if ((bVar2 >> 2 & 1) != 0) {
          plVar6 = operator_new(0x28);
          *plVar6 = lVar5;
          plVar6[1] = 0;
          plVar6[2] = 0;
          *(undefined1 *)(plVar6 + 4) = 0;
          *(long **)(lVar5 + 0x10) = plVar6;
          FUN_0026fc38(&local_28);
        }
      } while( true );
    }
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning(local_20,"Unrecognized version %d.%d of QSGAreaAllocator");
  }
  return (char *)0x0;
}

