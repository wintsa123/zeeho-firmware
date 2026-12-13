// 功能：功能未能确认；可见比较两个字符串、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0040fd58
// address: 0x40fd58
// body: available
// range: 0x40fd58-0x40ff83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040fd58(long *param_1)

{
  int iVar1;
  long *plVar2;
  char *__ptr;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar5 = *param_1;
  if (param_1[2] == 0) {
    FUN_0040dafc();
    for (uVar3 = 0; uVar3 < (ulong)param_1[7]; uVar3 = uVar3 + 1) {
      FUN_0040d5b4(*(undefined8 *)(param_1[8] + uVar3 * 8));
    }
LAB_0040fd94:
    iVar1 = 0;
  }
  else {
    if ((lVar5 != 0) && (*(code **)(lVar5 + 8) != (code *)0x0)) {
      lVar7 = *(long *)param_1[8];
      plVar2 = (long *)(**(code **)(lVar5 + 8))(param_1[2]);
      if (plVar2 != (long *)0x0) {
        FUN_0040dafc(param_1);
        plVar4 = *(long **)(lVar7 + 8);
        lVar8 = plVar2[2];
        if (lVar8 == plVar4[2]) {
          for (lVar6 = 0; lVar8 != lVar6; lVar6 = lVar6 + 1) {
            iVar1 = strcmp(*(char **)(*plVar2 + lVar6 * 8),*(char **)(*plVar4 + lVar6 * 8));
            if (iVar1 != 0) goto LAB_0040fe4c;
          }
          param_1[3] = (long)plVar2;
          for (uVar3 = 0; uVar3 < (ulong)param_1[7]; uVar3 = uVar3 + 1) {
            lVar5 = *(long *)(param_1[8] + uVar3 * 8);
            *(long **)(lVar5 + 8) = plVar2;
            *(undefined1 *)((long)plVar2 + 0x25) = *(undefined1 *)((long)plVar4 + 0x25);
            *(undefined1 *)((long)plVar2 + 0x26) = *(undefined1 *)((long)plVar4 + 0x26);
            *(int *)(plVar2 + 0x26) = (int)plVar4[0x26];
            *(undefined4 *)((long)plVar2 + 300) = *(undefined4 *)((long)plVar4 + 300);
            *(undefined4 *)((long)plVar2 + 0x144) = *(undefined4 *)((long)plVar4 + 0x144);
            *(short *)(plVar2 + 0x25) = (short)plVar4[0x25];
            *(int *)(plVar2 + 0x28) = (int)plVar4[0x28];
            *(undefined1 *)((long)plVar2 + 0x14c) = *(undefined1 *)((long)plVar4 + 0x14c);
            *(undefined1 *)((long)plVar2 + 0x14d) = *(undefined1 *)((long)plVar4 + 0x14d);
            *(undefined1 *)((long)plVar2 + 0x14e) = *(undefined1 *)((long)plVar4 + 0x14e);
            *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(*plVar2 + uVar3 * 8);
            FUN_0040d5b4();
          }
          FUN_004178b0(plVar4);
          goto LAB_0040fd94;
        }
LAB_0040fe4c:
        FUN_00427ff0(2,
                     "Configuration changes include interface/BSS modification - force full disable+enable sequence"
                    );
        __ptr = strdup((char *)param_1[2]);
        if (__ptr == (char *)0x0) {
          FUN_004178b0(plVar2);
        }
        else {
          FUN_0040fb1c(lVar5,*(undefined8 *)(lVar7 + 0x10));
          plVar4 = (long *)FUN_0040de08(lVar5,__ptr);
          free(__ptr);
          FUN_004178b0(plVar2);
          if (plVar4 != (long *)0x0) {
            lVar7 = *(long *)(lVar5 + 0x30);
            lVar8 = *(long *)(lVar5 + 0x68);
            *plVar4 = lVar5;
            *(long **)(lVar8 + lVar7 * 8) = plVar4;
            *(long *)(lVar5 + 0x30) = lVar7 + 1;
            iVar1 = FUN_0040ef4c(plVar4);
            if (iVar1 < 0) {
              FUN_00427ff0(5,"Failed to enable interface on config reload");
              return iVar1;
            }
            return iVar1;
          }
          FUN_00427ff0(5,"Failed to initialize interface on config reload");
        }
      }
    }
    iVar1 = -1;
  }
  return iVar1;
}

