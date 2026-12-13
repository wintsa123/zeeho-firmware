// 功能：功能未能确认；根据 *puVar10 分派处理分支。
// rea decompile_all
// name: FUN_00431540
// address: 0x431540
// body: available
// range: 0x431540-0x431a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00431540(long param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulong uVar9;
  undefined1 *puVar10;
  code *pcVar11;
  undefined1 *puVar12;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar12 = *(undefined1 **)(param_1 + 0x80);
  puVar10 = param_2;
  do {
    if (puVar12 <= puVar10) {
      return;
    }
    if (puVar12 + -1 < puVar10 + 1) {
      return;
    }
    if (param_3 < 1) {
      return;
    }
    pcVar11 = *(code **)(param_1 + 0x98);
    if ((puVar10[1] == 0) || (puVar12 < puVar10 + (ulong)(byte)puVar10[1] * 8)) {
LAB_004318c0:
      (**(code **)(param_1 + 0x98))(param_1,"[ndp opt]");
      return;
    }
    uVar5 = FUN_0046c6ac(&DAT_00482d70,"unknown",*puVar10);
    (*pcVar11)(param_1,"\n\t  %s option (%u), length %u (%u): ",uVar5,*puVar10,
               (ulong)(byte)puVar10[1] << 3);
    switch(*puVar10) {
    case 1:
    case 2:
      FUN_00430d94(param_1,puVar10 + 2,(long)(int)((uint)(byte)puVar10[1] * 8 + -2));
      break;
    case 3:
      pcVar11 = *(code **)(param_1 + 0x98);
      if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 0x10) < puVar10 + 0x10)) goto LAB_004318c0;
      uVar5 = FUN_00411038(param_1);
      uVar1 = puVar10[2];
      pcVar8 = "";
      if (puVar10[1] != '\x04') {
        pcVar8 = "badlen";
      }
      uVar6 = FUN_0046c6e4(&DAT_00482e20,"none",puVar10[3]);
      uVar4 = (*(uint *)(puVar10 + 4) & 0xff00ff00) >> 8 | (*(uint *)(puVar10 + 4) & 0xff00ff) << 8;
      uVar7 = FUN_004314f0(uVar4 >> 0x10 | uVar4 << 0x10);
      (*pcVar11)(param_1,"%s/%u%s, Flags [%s], valid time %s",uVar5,uVar1,pcVar8,uVar6,uVar7);
      pcVar11 = *(code **)(param_1 + 0x98);
      uVar4 = (*(uint *)(puVar10 + 8) & 0xff00ff00) >> 8 | (*(uint *)(puVar10 + 8) & 0xff00ff) << 8;
      uVar5 = FUN_004314f0(uVar4 >> 0x10 | uVar4 << 0x10);
      pcVar8 = ", pref. time %s";
      goto LAB_00431734;
    case 4:
      FUN_0046c5d8(param_1,param_2,"\n\t    ",(ulong)(byte)puVar10[1] << 3);
      break;
    case 5:
      if ((*(ulong *)(param_1 + 0x80) < 4) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < puVar10 + 4)) goto LAB_004318c0;
      pcVar8 = "";
      if (puVar10[1] != '\x01') {
        pcVar8 = "bad option length";
      }
      uVar4 = (*(uint *)(puVar10 + 4) & 0xff00ff00) >> 8 | (*(uint *)(puVar10 + 4) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %u%s",uVar4 >> 0x10 | uVar4 << 0x10,pcVar8);
      break;
    default:
      if (*(int *)(param_1 + 0x28) < 2) {
        FUN_0046c5d8(param_1,puVar10 + 2,&DAT_00479423,(uint)(byte)puVar10[1] * 8 + -2);
        return;
      }
      goto LAB_00431640;
    case 7:
      if ((*(ulong *)(param_1 + 0x80) < 4) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < puVar10 + 4)) goto LAB_004318c0;
      uVar4 = (*(uint *)(puVar10 + 4) & 0xff00ff00) >> 8 | (*(uint *)(puVar10 + 4) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %ums",uVar4 >> 0x10 | uVar4 << 0x10);
      break;
    case 8:
      if ((*(ulong *)(param_1 + 0x80) < 2) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 2) < puVar10 + 6)) goto LAB_004318c0;
      (**(code **)(param_1 + 0x98))
                (param_1," preference %u, lifetime %u",CONCAT11(puVar10[4],puVar10[5]),
                 CONCAT11(puVar10[6],puVar10[7]));
      break;
    case 0x18:
      uVar9 = *(ulong *)(param_1 + 0x80);
      if ((uVar9 < 4) || ((undefined1 *)(uVar9 - 4) < puVar10 + 4)) goto LAB_004318c0;
      cVar3 = puVar10[1];
      local_10 = 0;
      uStack_8 = 0;
      if (cVar3 == '\x02') {
        if ((uVar9 < 8) || ((undefined1 *)(uVar9 - 8) < puVar10 + 8)) goto LAB_004318c0;
        local_10 = *(undefined8 *)(puVar10 + 8);
      }
      else if (cVar3 == '\x03') {
        if ((uVar9 < 0x10) || ((undefined1 *)(uVar9 - 0x10) < puVar10 + 8)) goto LAB_004318c0;
        local_10 = *(undefined8 *)(puVar10 + 8);
        uStack_8 = *(undefined8 *)(puVar10 + 0x10);
      }
      else if (cVar3 != '\x01') goto LAB_004318c0;
      pcVar11 = *(code **)(param_1 + 0x98);
      uVar5 = FUN_00411038(param_1,&local_10);
      (*pcVar11)(param_1,&DAT_00492e27,uVar5,puVar10[2]);
      (**(code **)(param_1 + 0x98))
                (param_1,", pref=%s",(&PTR_s_medium_00482e60)[(ulong)((byte)puVar10[3] >> 3) & 3]);
      pcVar11 = *(code **)(param_1 + 0x98);
      uVar4 = (*(uint *)(puVar10 + 4) & 0xff00ff00) >> 8 | (*(uint *)(puVar10 + 4) & 0xff00ff) << 8;
      uVar5 = FUN_004314f0(uVar4 >> 0x10 | uVar4 << 0x10);
      pcVar8 = ", lifetime=%s";
LAB_00431734:
      (*pcVar11)(param_1,pcVar8,uVar5);
      break;
    case 0x19:
      bVar2 = puVar10[1];
      uVar4 = (*(uint *)(puVar10 + 4) & 0xff00ff00) >> 8 | (*(uint *)(puVar10 + 4) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," lifetime %us,",uVar4 >> 0x10 | uVar4 << 0x10);
      for (uVar9 = 0; uVar9 < (ulong)(long)((int)(bVar2 - 1) / 2); uVar9 = (ulong)((int)uVar9 + 1))
      {
        pcVar11 = *(code **)(param_1 + 0x98);
        if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
           ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 0x10) < puVar10 + uVar9 * 0x10 + 8))
        goto LAB_004318c0;
        uVar5 = FUN_00411038(param_1);
        (*pcVar11)(param_1," addr: %s",uVar5);
      }
      break;
    case 0x1f:
      pcVar8 = puVar10 + 8;
      uVar4 = (*(uint *)(puVar10 + 4) & 0xff00ff00) >> 8 | (*(uint *)(puVar10 + 4) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1," lifetime %us, domain(s):",uVar4 >> 0x10 | uVar4 << 0x10);
      while ((pcVar8 < puVar10 + (ulong)(byte)puVar10[1] * 8 && (*pcVar8 != '\0'))) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
        pcVar8 = (char *)FUN_00426b9c(param_1,pcVar8,param_2);
        if (pcVar8 == (char *)0x0) goto LAB_004318c0;
      }
    }
    if (1 < *(int *)(param_1 + 0x28)) {
LAB_00431640:
      FUN_0046c5d8(param_1,puVar10 + 2,"\n\t    ",(uint)(byte)puVar10[1] * 8 + -2);
    }
    param_3 = param_3 + (uint)(byte)puVar10[1] * -8;
    puVar10 = puVar10 + (int)((uint)(byte)puVar10[1] * 8);
  } while( true );
}

