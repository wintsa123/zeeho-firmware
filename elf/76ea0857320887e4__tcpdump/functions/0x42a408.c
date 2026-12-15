// 功能：功能未能确认；检查条件 param_4 < 0xe。
// rea decompile_all
// name: FUN_0042a408
// address: 0x42a408
// body: available
// range: 0x42a408-0x42a6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042a408(long param_1,long param_2,uint param_3,uint param_4,code *param_5,
                 undefined8 param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  code *pcVar6;
  ushort uVar7;
  uint uVar8;
  undefined1 *puVar9;
  code *local_20;
  long local_18;
  code *local_10;
  long local_8;
  
  if (param_4 < 0xe) {
    pcVar6 = *(code **)(param_1 + 0x98);
    pcVar5 = "[|ether]";
LAB_0042a444:
    (*pcVar6)(param_1,pcVar5);
    param_3 = param_4;
  }
  else if (param_3 < 0xe) {
    pcVar6 = *(code **)(param_1 + 0x98);
    pcVar5 = "[|ether]";
LAB_0042a484:
    (*pcVar6)(param_1,pcVar5);
  }
  else {
    if (*(int *)(param_1 + 4) != 0) {
      if (param_5 != (code *)0x0) {
        (*param_5)(param_1,param_6);
      }
      FUN_00429f74(param_1,param_2,param_3);
    }
    local_18 = param_2 + 6;
    local_20 = FUN_004101c0;
    local_10 = FUN_004101c0;
    puVar9 = (undefined1 *)(param_2 + 0xe);
    uVar8 = 0xe;
    uVar7 = CONCAT11(*(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
    local_8 = param_2;
    while( true ) {
      uVar1 = param_3 - uVar8;
      uVar2 = param_4 - uVar8;
      if (uVar7 < 0x5dd) break;
      if (((uVar7 & 0xefff) != 0x8100) && (uVar7 != 0x9200 && uVar7 != 0x88a8)) {
        if (uVar7 != 0x8870) {
          iVar3 = FUN_0042a08c(param_1,uVar7,puVar9,uVar1,uVar2,&local_20,&local_10);
          if (iVar3 != 0) {
            return uVar8;
          }
          if (*(int *)(param_1 + 4) == 0) {
            if (param_5 != (code *)0x0) {
              (*param_5)(param_1,param_6);
            }
            FUN_00429f74(param_1,param_2,param_3);
          }
          if (*(int *)(param_1 + 0x40) == 0) {
            (**(code **)(param_1 + 0x90))(param_1,puVar9,uVar2);
            return uVar8;
          }
          return uVar8;
        }
        break;
      }
      if (uVar2 < 4) {
        pcVar5 = "[|vlan]";
        pcVar6 = *(code **)(param_1 + 0x98);
        goto LAB_0042a444;
      }
      if (uVar1 < 4) {
        pcVar5 = "[|vlan]";
        pcVar6 = *(code **)(param_1 + 0x98);
        goto LAB_0042a484;
      }
      if (*(int *)(param_1 + 4) != 0) {
        pcVar6 = *(code **)(param_1 + 0x98);
        uVar4 = FUN_0041113c(CONCAT11(*puVar9,puVar9[1]));
        (*pcVar6)(param_1,"%s, ",uVar4);
      }
      uVar7 = CONCAT11(puVar9[2],puVar9[3]);
      if ((*(int *)(param_1 + 4) != 0) && (0x5dc < uVar7)) {
        pcVar6 = *(code **)(param_1 + 0x98);
        uVar4 = FUN_0046c6ac(&DAT_0047f1f8,"0x%04x",uVar7);
        (*pcVar6)(param_1,"ethertype %s, ",uVar4);
      }
      puVar9 = puVar9 + 4;
      uVar8 = uVar8 + 4;
    }
    iVar3 = FUN_00442488(param_1,puVar9,uVar1,uVar2,&local_20,&local_10);
    if (iVar3 < 0) {
      if (*(int *)(param_1 + 0x40) == 0) {
        (**(code **)(param_1 + 0x90))(param_1,puVar9,uVar2);
      }
      iVar3 = -iVar3;
    }
    param_3 = uVar8 + iVar3;
  }
  return param_3;
}

