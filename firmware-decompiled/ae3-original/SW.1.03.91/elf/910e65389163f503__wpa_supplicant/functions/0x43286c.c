// 功能：功能未能确认；函数体调用了 FUN_0041bce8、FUN_0041654c。
// rea decompile_all
// name: FUN_0043286c
// address: 0x43286c
// body: available
// range: 0x43286c-0x432c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043286c(long *param_1,long param_2,uint param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  code *pcVar8;
  long *plVar9;
  long *plVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int local_4;
  
  FUN_0041bce8(FUN_00432c40,0xffffffffffffffff,0);
  plVar9 = *(long **)(param_1[1] + 0x18);
  do {
    plVar10 = plVar9 + -2;
    if (plVar9 == (long *)(param_1[1] + 0x18)) {
      return;
    }
    if ((plVar9[0x21] != 0) && (*(int *)(plVar9[0x21] + 0x338) == 3)) {
      if ((plVar10 == param_1) && (param_4 == 2 || param_4 == 5)) {
        FUN_0041654c(plVar10,2,"P2P: GO move - schedule re-consideration");
LAB_00432950:
        pcVar8 = FUN_00432c40;
        uVar6 = 0x1e;
LAB_00432958:
        FUN_0041bba8(uVar6,0,pcVar8,plVar10,0);
      }
      else {
        FUN_00427f58(plVar10);
        iVar1 = *(int *)(plVar9[0x21] + 0x350);
        if (((uint)plVar9[0x74] >> 2 & 1) == 0) {
          bVar2 = false;
        }
        else {
          iVar3 = FUN_00493580(iVar1,plVar9[0x1ca],*(undefined2 *)(plVar9 + 0x1cb));
          bVar2 = iVar3 != 0;
        }
        iVar3 = 0;
        uVar13 = 0;
        iVar12 = 0;
        for (piVar11 = (int *)(param_2 + 4); piVar11 != (int *)(param_2 + (ulong)param_3 * 8 + 4);
            piVar11 = piVar11 + 2) {
          iVar4 = *piVar11;
          if (iVar1 == piVar11[-1]) {
            iVar5 = FUN_0043f570(*(undefined8 *)(*plVar10 + 0xb8),iVar1);
            iVar3 = iVar4;
            if ((iVar5 == 0) && (!bVar2)) {
              iVar12 = 1;
              FUN_0041654c(plVar10,2,"P2P: Freq=%d MHz no longer valid for GO",iVar1);
            }
          }
          else if ((iVar4 != 0) &&
                  ((iVar4 = FUN_0043f524(*(undefined8 *)(*plVar10 + 0xb8)), iVar4 != 0 || (bVar2))))
          {
            if ((*(int *)(plVar9[0x1a] + 0x1e4) == 0) ||
               ((*(int *)(plVar9[0x1a] + 0x1e4) == 1 &&
                (iVar4 = FUN_00427fe4(plVar10,piVar11[-1]), iVar4 != 0)))) {
LAB_00432b74:
              uVar13 = 1;
            }
            else if ((*(int *)(plVar9[0x1a] + 0x1e4) == 3) &&
                    (iVar4 = FUN_00427fe4(plVar10,piVar11[-1]), iVar4 != 0)) {
              iVar4 = FUN_0044b434(plVar9[0x184]);
              if (iVar4 == 0) goto LAB_00432b74;
              if ((int)plVar9[0x74] < 0) {
                local_4 = 1;
                FUN_00465d00(**(undefined8 **)(plVar9[0x163] + 0x40),&LAB_00427bb8,&local_4);
                if ((local_4 != 0) &&
                   (iVar4 = **(int **)(plVar9[0x163] + 0x890),
                   iVar5 = FUN_00493190(piVar11[-1],&local_4), iVar4 == iVar5)) {
                  uVar13 = 1;
                }
              }
            }
          }
        }
        FUN_0041654c(plVar10,2,"P2P: GO move: invalid_freq=%u, policy_move=%u, flags=0x%X",iVar12,
                     uVar13,iVar3);
        if (iVar12 == 1 && uVar13 == 0) goto LAB_00432bbc;
        FUN_0041654c(plVar10,2,"P2P: Cancel a GO move from freq=%d MHz",iVar1);
        FUN_0041bce8(&LAB_0042e06c,plVar10,0);
        iVar4 = FUN_004327ac(plVar10);
        if (iVar4 != 0) {
          FUN_0041654c(plVar10,2,
                       "P2P: GO move: policy CS is not allowed - setting timeout to re-consider GO move"
                      );
          FUN_0041bce8(FUN_00432c40,plVar10,0);
          goto LAB_00432950;
        }
        if (iVar12 == 0) {
          uVar13 = uVar13 ^ 1;
          if (iVar3 != 0) {
            uVar13 = 1;
          }
          if (uVar13 == 0) goto LAB_00432bbc;
          pcVar7 = "P2P: Not initiating a GO frequency change";
        }
        else {
LAB_00432bbc:
          iVar3 = FUN_0046366c(plVar9[0x163]);
          if (iVar3 == 0) {
            if ((iVar12 == 0) || (iVar3 = FUN_0042803c(*plVar10,iVar1), iVar3 != 0)) {
              uVar6 = 0;
            }
            else {
              uVar6 = 5;
            }
            FUN_0041654c(plVar10,2,"P2P: Move GO from freq=%d MHz in %d secs",iVar1,uVar6);
            FUN_0041bce8(&LAB_0042e06c,plVar10,0);
            pcVar8 = (code *)&LAB_0042e06c;
            goto LAB_00432958;
          }
          pcVar7 = "P2P: Not initiating a GO frequency change - CSA is in progress";
        }
        FUN_0041654c(plVar10,2,pcVar7);
      }
    }
    plVar9 = (long *)*plVar9;
  } while( true );
}

