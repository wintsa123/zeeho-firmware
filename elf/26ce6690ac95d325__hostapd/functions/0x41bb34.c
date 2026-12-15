// 功能：功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0041bb34
// address: 0x41bb34
// body: available
// range: 0x41bb34-0x41c04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041bb34(long *param_1)

{
  size_t sVar1;
  void *__s1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  char *pcVar6;
  void *__s2;
  code *pcVar7;
  undefined8 *__src;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  size_t local_1d0;
  undefined1 auStack_1c8 [24];
  long local_1b0;
  long *local_1a8;
  long local_198;
  undefined8 uStack_190;
  long local_188;
  undefined8 local_180;
  long local_140;
  void *local_130;
  undefined8 uStack_128;
  long local_120;
  undefined8 local_118;
  undefined1 auStack_110 [272];
  
  __src = (undefined8 *)0x0;
  bVar2 = false;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  lVar9 = *param_1;
  FUN_00427ff0(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state PTKCALCNEGOTIATING",
               (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
               *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
               *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 8;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xbf;
  memset(auStack_110,0,0x110);
  uVar4 = FUN_0042ba48((int)param_1[0x5d],*(undefined4 *)((long)param_1 + 0x104));
  uVar4 = uVar4 & 0xffffffff;
  do {
    if (((*(uint *)(param_1 + 0x5d) & 0xd42) == 0) || ((*(uint *)(param_1 + 0x5d) & 0xc00) != 0)) {
      local_1d0 = (size_t)*(uint *)((long)param_1 + 0x104);
      __src = (undefined8 *)((long)param_1 + 0xc4);
    }
    else {
      __src = (undefined8 *)FUN_0041a7f8(*param_1,param_1 + 2,(long)param_1 + 0x16,__src,&local_1d0)
      ;
      sVar1 = local_1d0;
      if (__src == (undefined8 *)0x0) {
LAB_0041bc74:
        FUN_0041b8d8(*param_1,param_1 + 2,0,"invalid MIC in msg 2/4 of 4-Way Handshake");
        if (bVar2) {
          pcVar7 = *(code **)(*(long *)(*param_1 + 0x150) + 0x18);
          if (pcVar7 != (code *)0x0) {
            (*pcVar7)(*(undefined8 *)(*param_1 + 0x158),param_1 + 2);
          }
        }
        return;
      }
      if ((*(uint *)(param_1 + 0x5d) >> 6 & 1) != 0) {
        memcpy(param_1 + 0x60,__src,local_1d0);
        param_1[0x68] = sVar1;
      }
      bVar2 = true;
    }
    iVar3 = FUN_0041ac5c(param_1,(long)param_1 + 0x7c,__src,local_1d0 & 0xffffffff,auStack_110);
    if (iVar3 < 0) goto LAB_0041bc74;
    if ((uVar4 != 0) &&
       (iVar3 = FUN_0041acd8((int)param_1[0x5d],local_1d0,auStack_110,param_1[0x56],param_1[0x57]),
       iVar3 == 0)) {
      lVar8 = param_1[0x56] + 0x51;
      uVar5 = (ulong)CONCAT11(*(undefined1 *)(lVar8 + uVar4),*(undefined1 *)(lVar8 + uVar4 + 1));
      if ((param_1[0x57] + -0x53) - uVar4 < uVar5) {
        return;
      }
      iVar3 = FUN_00420a58(lVar8 + uVar4 + 2,uVar5,&local_198);
      if (iVar3 < 0) {
        FUN_0041ba4c(lVar9,param_1 + 2,1,"received EAPOL-Key msg 2/4 with invalid Key Data contents"
                    );
        return;
      }
      if (local_188 == 0) {
        if (local_120 == 0) {
          lVar8 = local_198;
          uVar10 = uStack_190;
        }
        else {
          lVar8 = local_120;
          uVar10 = local_118;
        }
      }
      else {
        lVar8 = local_188;
        uVar10 = local_180;
      }
      bVar2 = false;
      if ((int)param_1[0x5c] == 2) {
        bVar2 = (*(uint *)(param_1 + 0x5d) & 0x1300860) != 0;
      }
      if ((param_1[0x5a] == 0) ||
         (iVar3 = FUN_0042df8c(bVar2,param_1[0x5a],param_1[0x5b],lVar8,uVar10), iVar3 != 0)) {
        FUN_0041b8d8(lVar9,param_1 + 2,1,"WPA IE from (Re)AssocReq did not match with msg 2/4");
        if (param_1[0x5a] != 0) {
          FUN_00428090(2,"WPA IE in AssocReq",param_1[0x5a],param_1[0x5b]);
        }
        FUN_00428090(2,"WPA IE in msg 2/4",lVar8,uVar10);
        goto LAB_0041bdd4;
      }
      if (bVar2 == false) {
LAB_0041bf64:
        if (((int)param_1[0x5c] == 2) && ((*(uint *)(param_1 + 0x5d) & 0x1300860) != 0)) {
          iVar3 = FUN_004297d0(param_1 + 0x72,param_1 + 0x69,0x10);
          if (iVar3 != 0) {
            FUN_0041b8d8(*param_1,param_1 + 2,0,"PMKR1Name mismatch in FT 4-way handshake");
            FUN_00428090(2,"FT: PMKR1Name from Supplicant",param_1 + 0x72,0x10);
            FUN_00428090(2,"FT: Derived PMKR1Name",param_1 + 0x69,0x10);
            return;
          }
        }
        *(undefined4 *)((long)param_1 + 0x3dc) = 0;
        FUN_00426024(FUN_0041de94,*param_1,param_1);
        if ((*(uint *)(param_1 + 0x5d) & 0xd42) != 0) {
          uVar10 = __src[1];
          *(undefined8 *)((long)param_1 + 0xc4) = *__src;
          *(undefined8 *)((long)param_1 + 0xcc) = uVar10;
          uVar10 = __src[3];
          *(undefined8 *)((long)param_1 + 0xd4) = __src[2];
          *(undefined8 *)((long)param_1 + 0xdc) = uVar10;
          *(undefined4 *)((long)param_1 + 0x104) = 0x20;
        }
        *(undefined4 *)((long)param_1 + 0x54) = 1;
        memcpy(param_1 + 0x23,auStack_110,0x110);
        *(undefined4 *)(param_1 + 0x45) = 1;
        return;
      }
      iVar3 = FUN_0042d660(local_188,local_180,auStack_1c8);
      if (((iVar3 < 0) || (local_1b0 != 1)) || (local_1a8 == (long *)0x0)) {
        pcVar6 = "FT: No PMKR1Name in FT 4-way handshake message 2/4";
LAB_0041be40:
        FUN_00427ff0(2,pcVar6);
      }
      else {
        lVar8 = local_1a8[1];
        param_1[0x72] = *local_1a8;
        param_1[0x73] = lVar8;
        FUN_00428090(2,"FT: PMKR1Name from Supplicant",param_1 + 0x72,0x10);
        __s1 = local_130;
        if (local_140 == 0) {
          pcVar6 = "FT: MDIE";
        }
        else {
          if (local_130 != (void *)0x0) {
            if ((2 < *(byte *)(local_140 + 1)) &&
               (iVar3 = memcmp((void *)(lVar9 + 0xc0),(void *)(local_140 + 2),2), iVar3 == 0)) {
              __s2 = (void *)param_1[0x74];
              if ((__s2 != (void *)0x0) &&
                 (((uint)*(byte *)((long)__s2 + 1) != (uint)*(byte *)((long)__s1 + 1) ||
                  (iVar3 = memcmp(__s1,__s2,(long)(int)(*(byte *)((long)__s2 + 1) + 2)), iVar3 != 0)
                  ))) {
                FUN_00427ff0(2,"FT: FTIE mismatch");
                FUN_00428090(2,"FT: FTIE in EAPOL-Key msg 2/4",local_130,uStack_128);
                FUN_00428090(2,"FT: FTIE in (Re)AssocResp",param_1[0x74],
                             (ulong)*(byte *)(param_1[0x74] + 1) + 2);
                goto LAB_0041bdd4;
              }
              goto LAB_0041bf64;
            }
            pcVar6 = "FT: MDIE mismatch";
            goto LAB_0041be40;
          }
          pcVar6 = "FT: FTIE";
        }
        FUN_00427ff0(2,"FT: No %s in FT 4-way handshake message 2/4",pcVar6 + 4);
      }
LAB_0041bdd4:
      FUN_0041ae7c(lVar9,param_1 + 2,2);
      return;
    }
    if (((*(uint *)(param_1 + 0x5d) & 0xd42) == 0) || ((*(uint *)(param_1 + 0x5d) & 0xc00) != 0))
    goto LAB_0041bc74;
  } while( true );
}

