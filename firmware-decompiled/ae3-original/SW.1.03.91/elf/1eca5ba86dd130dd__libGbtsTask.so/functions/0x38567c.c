// 功能：功能未能确认；可见对 CsrBtCmUnRegisterReqSend、CsrBtUtilRfcConVerifyCmMsg 的调用。
// rea decompile_all
// name: ObexUtilCmMsgHandler
// address: 0x38567c
// body: available
// range: 0x38567c-0x385a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool ObexUtilCmMsgHandler(undefined2 *param_1,long *param_2)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  char cVar4;
  undefined4 uVar5;
  ulong uVar6;
  ushort uVar7;
  long lVar8;
  ushort *puVar9;
  undefined8 local_8;
  
  puVar9 = (ushort *)*param_2;
  if (param_1 != (undefined2 *)0x0) {
    bVar1 = *(byte *)(param_1 + 0xe);
    uVar6 = (ulong)bVar1;
    if ((bVar1 < 3) || ((bVar1 < 5 && (*(long *)(param_1 + 0x8c) != 0)))) {
      uVar7 = *puVar9;
      if (uVar7 < 0x800e) {
        if (*(code **)(&DAT_006de8f0 + (uVar6 * 0xe + (ulong)(ushort)(uVar7 + 0x8000)) * 8) !=
            (code *)0x0) {
          (**(code **)(&DAT_006de8f0 + (uVar6 * 0xe + (ulong)(ushort)(uVar7 + 0x8000)) * 8))
                    (param_1,puVar9);
          return false;
        }
      }
      else {
        if (0xd < (ushort)(uVar7 + 0x7e00)) {
          if (uVar7 == 0x8109) {
            lVar8 = *(long *)(param_1 + 0x8c);
            if (*(int *)(puVar9 + 4) == 0xc0000) {
              *(undefined4 *)(lVar8 + 0x10) = *(undefined4 *)(puVar9 + 2);
              if (*(char *)(param_1 + 0xe) == '\x03') {
                *(undefined1 *)((long)param_1 + 0x1b) = *(undefined1 *)(param_1 + 0xd);
                *(undefined1 *)(param_1 + 0xd) = 0x82;
                (**(code **)(lVar8 + 0x70))
                          (*(undefined8 *)(param_1 + 4),*(undefined1 *)(param_1 + 0x16),
                           param_1[0x90],puVar9[4],puVar9[5]);
                return false;
              }
LAB_003858e8:
              FUN_00381e24(param_1);
              return false;
            }
            if (bVar1 == 3) {
              FUN_003822cc(param_1,puVar9[4],puVar9[5]);
              return false;
            }
          }
          else {
            if (uVar7 != 0x810a) {
              if (uVar7 == 0x8739) {
                if (*(char *)(param_1 + 0xd) != '\a') {
                  return false;
                }
                if (*(int *)(param_1 + 0x18) == 0) {
                  return false;
                }
                FUN_00380aa8(param_1);
                return false;
              }
              goto LAB_00385748;
            }
            if (*(int *)(puVar9 + 4) != 0xc0000) goto LAB_003858e8;
            *(undefined4 *)(*(long *)(param_1 + 0x8c) + 0x10) = 0;
          }
          if (*(char *)(param_1 + 0xd) != -0x7a) {
            CsrBtCmUnRegisterReqSend(*(undefined1 *)(param_1 + 0x16));
            *(undefined1 *)(param_1 + 0x16) = 0xff;
            if (*(char *)(param_1 + 0xd) != -0x7a) {
              FUN_003800f4(*param_1,param_1 + 0x90,param_1[0x90]);
            }
          }
          FUN_00381ddc(param_1);
          return false;
        }
        if (*(code **)(&DAT_006deb20 + (uVar6 * 0xe + (long)(int)(uint)(ushort)(uVar7 + 0x7e00)) * 8
                      ) != (code *)0x0) {
          (**(code **)(&DAT_006deb20 + (uVar6 * 0xe + (long)(int)(uint)(ushort)(uVar7 + 0x7e00)) * 8
                      ))(param_1,param_2);
          return false;
        }
      }
      goto LAB_00385748;
    }
    if (*(long *)(param_1 + 0x88) != 0) {
      if (bVar1 == 5) {
        cVar4 = CsrBtUtilRfcConVerifyCmMsg(puVar9);
        if (cVar4 != '\0') {
          cVar4 = CsrBtUtilRfcConCmMsgHandler
                            (param_1,*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x70),*param_2);
          if (cVar4 == '\0') {
            return false;
          }
          if (*(char *)(param_1 + 0xe) == '\0') {
            return false;
          }
          if (*(char *)(param_1 + 0xe) == '\x06') {
            return false;
          }
          goto LAB_00385824;
        }
        uVar6 = (ulong)*(byte *)(param_1 + 0xe);
      }
      uVar7 = *puVar9;
      if ((int)uVar6 != 6) {
        if (uVar7 == 0x820d) {
          FUN_00380cc0(param_1,param_2);
          return false;
        }
        goto LAB_00385748;
      }
      if (uVar7 == 0x8201) {
        lVar8 = *param_2;
        if (*(int *)(lVar8 + 0x18) == 0xc0000) {
          CsrBtCmLogicalChannelTypeReq_struct
                    (1,*(undefined8 *)(lVar8 + 0x10),*(undefined4 *)(lVar8 + 4));
          CsrBtCmMsgTransport();
          uVar3 = *(undefined2 *)(lVar8 + 10);
          *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(lVar8 + 4);
          param_1[0x24] = uVar3;
          if (*(char *)(param_1 + 0xd) == '\x03') {
            FUN_003855d4(param_1,1);
            return false;
          }
          param_1[0x3a] = 0x24;
          param_1[0x39] = 2;
          FUN_0037f594(param_1);
          return false;
        }
        uVar3 = *(undefined2 *)(lVar8 + 0x1a);
        if (*(char *)(param_1 + 0xd) != '\x04') {
          param_1[0x39] = *(undefined2 *)(lVar8 + 0x18);
          param_1[0x3a] = uVar3;
          goto LAB_00385824;
        }
      }
      else {
        if (uVar7 != 0x8200) goto LAB_00385748;
        lVar8 = *param_2;
        sVar2 = *(short *)(lVar8 + 8);
        if ((*(short *)(lVar8 + 6) == 0) && (sVar2 == 0xc)) {
          param_1[0x90] = *(undefined2 *)(lVar8 + 2);
          if (*(char *)(param_1 + 0xd) == '\x02') {
            *(undefined1 *)((long)param_1 + 0x1b) = 2;
            *(undefined1 *)(param_1 + 0xd) = 3;
            uVar5 = FUN_0037f340(param_1[0x26],param_1[0xa8],&local_8);
            CsrBtCmL2caConnectReqConftab_struct
                      (*param_1,*(undefined8 *)(param_1 + 0x10),param_1[0x90],param_1[0x92],
                       *(undefined2 *)(*(long *)(param_1 + 0x88) + 2),*(undefined1 *)(param_1 + 1),
                       uVar5,local_8);
            CsrBtCmPutMessageDownstream();
            return false;
          }
        }
        else if (*(char *)(param_1 + 0xd) != '\x04') {
          param_1[0x39] = *(short *)(lVar8 + 6);
          param_1[0x3a] = sVar2;
          goto LAB_00385824;
        }
      }
      param_1[0x39] = 2;
      param_1[0x3a] = 0x24;
LAB_00385824:
      FUN_00382d7c(param_1);
      return false;
    }
  }
  uVar7 = *puVar9;
LAB_00385748:
  return uVar7 != 0x8106;
}

