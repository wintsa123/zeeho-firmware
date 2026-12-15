// 功能：功能未能确认；检查条件 param_5 != 0xff。
// rea decompile_all
// name: FUN_00469388
// address: 0x469388
// body: available
// range: 0x469388-0x4696ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00469388(long param_1,byte *param_2,uint param_3,undefined8 param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  byte *local_10;
  uint local_8;
  
  if ((*(long *)(param_1 + 0x80) != 0) && (param_2 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
    bVar2 = *param_2 >> 4;
    bVar1 = *param_2 & 0xf;
    uVar6 = FUN_0046c6ac(&DAT_004a9810,"unknown type (%u)",bVar1);
    (**(code **)(param_1 + 0x98))(param_1,"VRRPv%u, %s",bVar2,uVar6);
    if (param_5 != 0xff) {
      (**(code **)(param_1 + 0x98))(param_1,", (ttl %u)",param_5);
    }
    uVar11 = (uint)bVar2;
    if (1 < uVar11 - 2) {
      return;
    }
    if (bVar1 != 1) {
      return;
    }
    if ((*(long *)(param_1 + 0x80) != 0) &&
       (param_2 + 2 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
      (**(code **)(param_1 + 0x98))(param_1,", vrid %u, prio %u",param_2[1],param_2[2]);
      if ((*(long *)(param_1 + 0x80) != 0) &&
         (param_2 + 5 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
        uVar10 = (uint)param_2[4];
        pcVar12 = *(code **)(param_1 + 0x98);
        if (uVar11 == 2) {
          uVar6 = FUN_0046c6ac(&DAT_004a9830,0,param_2[4]);
          (*pcVar12)(param_1,", authtype %s",uVar6);
          (**(code **)(param_1 + 0x98))(param_1,", intvl %us, length %u",param_2[5],param_3);
        }
        else {
          uVar3 = uVar10 & 0xf;
          uVar10 = 0;
          (*pcVar12)(param_1,", intvl %ucs, length %u",(uint)param_2[5] | uVar3 << 8,param_3);
        }
        if (*(int *)(param_1 + 0x28) == 0) {
          return;
        }
        bVar1 = param_2[3];
        if (uVar11 == 2) {
          if (((ulong)param_3 <= *(ulong *)(param_1 + 0x80)) &&
             (param_2 <= (byte *)(*(ulong *)(param_1 + 0x80) - (ulong)param_3))) {
            local_10 = param_2;
            local_8 = param_3;
            sVar4 = FUN_004118f4(&local_10,1);
LAB_00469520:
            if (sVar4 != 0) {
              (**(code **)(param_1 + 0x98))
                        (param_1,", (bad vrrp cksum %x)",CONCAT11(param_2[6],param_2[7]));
            }
          }
        }
        else if (uVar11 == 3) {
          if (((ulong)param_3 <= *(ulong *)(param_1 + 0x80)) &&
             (param_2 <= (byte *)(*(ulong *)(param_1 + 0x80) - (ulong)param_3))) {
            sVar4 = FUN_00434124(param_1,param_4,param_2,param_3,param_3,0x70);
            goto LAB_00469520;
          }
        }
        (**(code **)(param_1 + 0x98))(param_1,", addrs");
        if (1 < bVar1) {
          (**(code **)(param_1 + 0x98))(param_1,"(%d)",(uint)bVar1);
        }
        (**(code **)(param_1 + 0x98))(param_1,":");
        pbVar9 = param_2 + 8;
        uVar6 = 0x20;
        while (pbVar9 != param_2 + 8 + (ulong)(uint)bVar1 * 4) {
          pcVar12 = *(code **)(param_1 + 0x98);
          if ((*(long *)(param_1 + 0x80) == 0) ||
             ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar9 + 3)) goto LAB_00469614;
          uVar7 = FUN_00410814(param_1,pbVar9);
          (*pcVar12)(param_1,&DAT_004a98f5,uVar6,uVar7);
          pbVar9 = pbVar9 + 4;
          uVar6 = 0x2c;
        }
        if (uVar11 != 2 || uVar10 != 1) {
          return;
        }
        if ((*(long *)(param_1 + 0x80) != 0) &&
           (pbVar9 + 7 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
          (**(code **)(param_1 + 0x98))(param_1," auth \"");
          iVar5 = FUN_0046c14c(param_1,pbVar9,8,*(undefined8 *)(param_1 + 0x80));
          pcVar8 = "\"";
          pcVar12 = *(code **)(param_1 + 0x98);
          if (iVar5 == 0) goto LAB_00469620;
          (*pcVar12)(param_1,&DAT_004833f3);
        }
      }
    }
  }
LAB_00469614:
  pcVar12 = *(code **)(param_1 + 0x98);
  pcVar8 = "[|vrrp]";
LAB_00469620:
  (*pcVar12)(param_1,pcVar8);
  return;
}

