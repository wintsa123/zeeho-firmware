// 功能：功能未能确认；可见对 memcpy、putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_00426a28
// address: 0x426a28
// body: available
// range: 0x426a28-0x42712f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x426aac to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x426cb0 to 0x4084a0 FUN_004084a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00426a28(undefined8 param_1,uint *param_2)

{
  long lVar1;
  size_t sVar2;
  char cVar3;
  byte bVar4;
  uint param1;
  char cVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  char *pcVar10;
  ushort uVar11;
  uint uVar12;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined1 auStack_d0 [8];
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_70;
  long local_58;
  
  uVar11 = (ushort)param_2[1];
  if (1 < (ushort)(uVar11 - 0x18)) {
    fprintf(stderr,"Not a route: %08x %08x %08x\n",*param_2,(uint)uVar11,
            (uint)*(ushort *)((long)param_2 + 6));
    return 0;
  }
  if ((DAT_004be070 != 0) && (uVar11 != 0x18)) {
    return 0;
  }
  iVar7 = *param_2 - 0x1c;
  if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("wrong nlmsg len %d");
  }
  FUN_00429c8c(auStack_d0,0x19,param_2 + 7,iVar7);
  cVar5 = (char)DAT_004be0ac;
  if (local_58 == 0) {
    uVar12 = (uint)(byte)param_2[5];
  }
  else {
    uVar12 = *(uint *)(local_58 + 4);
  }
  cVar3 = (char)param_2[4];
  if (cVar3 == '\n') {
    if ((uint)DAT_004be068 != 0) {
      if ((int)(uint)DAT_004be068 < 0) {
        if ((param_2[6] & 0x200) == 0) {
          return 0;
        }
      }
      else {
        if ((param_2[6] & 0x200) != 0) {
          return 0;
        }
        if ((uint)DAT_004be068 == 0xff) {
          if (*(char *)((long)param_2 + 0x17) != '\x02') {
            return 0;
          }
        }
        else {
          if ((uint)DAT_004be068 != 0xfe) {
            return 0;
          }
          if (*(char *)((long)param_2 + 0x17) == '\x02') {
            return 0;
          }
        }
      }
    }
    uVar11 = 0x80;
  }
  else {
    uVar11 = 0x20;
    if (cVar3 != '\x02') {
      uVar11 = 0xffff;
    }
    if ((0 < (int)(uint)DAT_004be068) && ((uint)DAT_004be068 != uVar12)) {
      return 0;
    }
  }
  if (((*(byte *)((long)param_2 + 0x16) ^ (uint)DAT_004be088) & DAT_004be088._4_4_) != 0) {
    return 0;
  }
  if ((char)DAT_004be0ac != '\0') {
    if (cVar3 != (char)DAT_004be0ac) {
      return 0;
    }
    if ((short)(ushort)*(byte *)((long)param_2 + 0x11) < DAT_004be0ac._2_2_) {
      return 0;
    }
  }
  if ((char)DAT_004be0c0 != '\0') {
    if (cVar3 != (char)DAT_004be0c0) {
      return 0;
    }
    if ((-1 < DAT_004be0c0._2_2_) &&
       (DAT_004be0c0._2_2_ < (short)(ushort)*(byte *)((long)param_2 + 0x11))) {
      return 0;
    }
  }
  if (DAT_004be0d0._4_1_ != '\0') {
    if (cVar3 != DAT_004be0d0._4_1_) {
      return 0;
    }
    if ((short)(ushort)*(byte *)((long)param_2 + 0x12) < DAT_004be0d0._6_2_) {
      return 0;
    }
  }
  if ((char)DAT_004be0e8 != '\0') {
    if (cVar3 != (char)DAT_004be0e8) {
      return 0;
    }
    if ((-1 < DAT_004be0e8._2_2_) &&
       (DAT_004be0e8._2_2_ < (short)(ushort)*(byte *)((long)param_2 + 0x12))) {
      return 0;
    }
  }
  local_100 = 0;
  uStack_f8 = 0;
  local_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  if (local_c0 != 0) {
    sVar2 = 4;
    if (cVar3 == '\n') {
      sVar2 = 0x10;
    }
    local_e8 = (ulong)CONCAT11(*(undefined1 *)((long)param_2 + 0x12),(char)sVar2) << 8;
    memcpy((void *)((long)&local_e8 + 4),(void *)(local_c0 + 4),sVar2);
  }
  uVar6 = local_100;
  if (local_c8 != 0) {
    local_100._0_4_ = (uint)*(byte *)((long)param_2 + 0x11) << 0x10;
    sVar2 = 4;
    if (cVar3 == '\n') {
      sVar2 = 0x10;
    }
    local_100._0_2_ = CONCAT11((char)sVar2,(char)uVar6);
    memcpy((void *)((long)&local_100 + 4),(void *)(local_c8 + 4),sVar2);
  }
  if ((cVar5 != '\0') &&
     (iVar7 = FUN_0042af08(&local_100,&DAT_004be0ac,(long)DAT_004be0ac._2_2_), iVar7 != 0)) {
    return 0;
  }
  if ((((char)DAT_004be0c0 != '\0') && (-1 < DAT_004be0c0._2_2_)) &&
     (iVar7 = FUN_0042af08(&local_100,&DAT_004be0c0,*(undefined1 *)((long)param_2 + 0x11)),
     iVar7 != 0)) {
    return 0;
  }
  if ((DAT_004be0d0._4_1_ != '\0') &&
     (iVar7 = FUN_0042af08(&local_e8,0x4be0d4,(long)DAT_004be0d0._6_2_), iVar7 != 0)) {
    return 0;
  }
  if ((((char)DAT_004be0e8 != '\0') && (-1 < DAT_004be0e8._2_2_)) &&
     (iVar7 = FUN_0042af08(&local_e8,&DAT_004be0e8,*(undefined1 *)((long)param_2 + 0x12)),
     iVar7 != 0)) {
    return 0;
  }
  if (_DAT_004be094 != 0) {
    if (local_b0 == 0) {
      return 0;
    }
    if (_DAT_004be094 != *(int *)(local_b0 + 4)) {
      return 0;
    }
  }
  if (DAT_004be070 != 0) {
    if (((((short)param_2[4] == 10) && (*(char *)((long)param_2 + 0x17) == '\a')) && (local_a0 != 0)
        ) && (*(int *)(local_a0 + 4) == -1)) {
      return 0;
    }
    if ((DAT_004be078._4_4_ < ((int)DAT_004be078 + 3U & 0xfffffffc) + *param_2) &&
       (iVar7 = FUN_004269e4(), iVar7 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_004084a0();
    }
    pvVar9 = memcpy((void *)(DAT_004be070 + ((ulong)((int)DAT_004be078 + 3) & 0xfffffffc)),param_2,
                    (ulong)*param_2);
    *(undefined4 *)((long)pvVar9 + 4) = 0x10019;
    iVar7 = *(int *)(_DAT_004be080 + 0x1c) + 1;
    *(int *)(_DAT_004be080 + 0x1c) = iVar7;
    *(int *)((long)pvVar9 + 8) = iVar7;
    DAT_004be068._4_4_ = 1;
    DAT_004be078._0_4_ = ((int)pvVar9 + *param_2) - (int)DAT_004be070;
    return 0;
  }
  if ((short)param_2[1] == 0x19) {
    printf("Deleted ");
  }
  if (*(char *)((long)param_2 + 0x17) != '\x01') {
    pcVar10 = (char *)FUN_0042a764();
    printf("%s ",pcVar10);
  }
  bVar4 = *(byte *)((long)param_2 + 0x11);
  if (local_c8 == 0) {
    if (bVar4 == 0) {
      printf("default ");
    }
    else {
      printf("0/%d ",(ulong)(uint)bVar4);
    }
  }
  else if (bVar4 == uVar11) {
    pcVar10 = (char *)FUN_0042af8c((char)param_2[4],local_c8 + 4);
    printf("%s ",pcVar10);
  }
  else {
    pcVar10 = (char *)FUN_0042af8c((char)param_2[4],local_c8 + 4);
    printf("%s/%u ",pcVar10,(uint)*(byte *)((long)param_2 + 0x11));
  }
  bVar4 = *(byte *)((long)param_2 + 0x12);
  if (local_c0 == 0) {
    if (bVar4 != 0) {
      printf("from 0/%u ",(ulong)(uint)bVar4);
    }
  }
  else if (bVar4 == uVar11) {
    pcVar10 = (char *)FUN_0042af8c((char)param_2[4],local_c0 + 4);
    printf("from %s ",pcVar10);
  }
  else {
    pcVar10 = (char *)FUN_0042af8c((char)param_2[4],local_c0 + 4);
    printf("from %s/%u ",pcVar10,(uint)*(byte *)((long)param_2 + 0x12));
  }
  if ((local_a8 != 0) && (DAT_004be098._2_2_ != uVar11)) {
    pcVar10 = (char *)FUN_0042af8c((char)param_2[4],local_a8 + 4);
    printf("via %s ",pcVar10);
  }
  if (local_b0 != 0) {
    pcVar10 = (char *)FUN_0042a050(*(undefined4 *)(local_b0 + 4));
    printf("dev %s ",pcVar10);
  }
  if ((uVar12 != 0xfe && uVar12 != 0) && ((uint)DAT_004be068 == 0)) {
    pcVar10 = (char *)FUN_0042a6f0(uVar12);
    printf("table %s ",pcVar10);
  }
  if ((((param_2[6] >> 9 & 1) == 0) && (*(char *)((long)param_2 + 0x16) != '\0')) &&
     (DAT_004be088._4_4_ != 0xffffffff)) {
    pcVar10 = (char *)FUN_0042a594();
    printf("scope %s ",pcVar10);
  }
  if ((local_98 != 0) && (uVar11 != 0)) {
    pcVar10 = (char *)FUN_0042af8c((char)param_2[4],local_98 + 4);
    printf(" src %s ",pcVar10);
  }
  if (local_a0 != 0) {
    printf(" metric %d ",*(int *)(local_a0 + 4));
  }
  if ((param_2[6] & 1) != 0) {
    printf("dead ");
  }
  if ((param_2[6] >> 2 & 1) != 0) {
    printf("onlink ");
  }
  if ((param_2[6] >> 1 & 1) != 0) {
    printf("pervasive ");
  }
  if ((param_2[6] >> 8 & 1) != 0) {
    printf("notify ");
  }
  if ((char)param_2[4] != '\n') goto LAB_00427030;
  lVar1 = local_70 + 4;
  if (local_70 == 0) {
    lVar1 = 0;
  }
  if ((param_2[6] >> 9 & 1) == 0) {
    if (lVar1 == 0) goto LAB_00427030;
    iVar7 = *(int *)(lVar1 + 8);
    if (iVar7 != 0) goto LAB_004270f0;
  }
  else {
    iVar7 = printf("%c    cache ",DAT_004be480);
LAB_004270f0:
    uVar12 = *(uint *)(lVar1 + 8);
    if (uVar12 != 0) {
      uVar8 = FUN_0042a9d4(iVar7);
      param1 = 0;
      if (uVar8 != 0) {
        param1 = uVar12 / uVar8;
      }
      printf(" expires %dsec",param1);
    }
  }
  if (*(int *)(lVar1 + 0xc) != 0) {
    printf(" error %d",*(int *)(lVar1 + 0xc));
  }
LAB_00427030:
  if ((local_b8 != 0) && (DAT_004be090 == 0)) {
    pcVar10 = (char *)FUN_0042a050(*(undefined4 *)(local_b8 + 4));
    printf(" iif %s",pcVar10);
  }
  putchar_unlocked(10);
  return 0;
}

