// 功能：功能未能确认；可见对 qrcodegen_getSize、qrcodegen_getModule 的调用。
// rea decompile_all
// name: genQrCodeBmp
// address: 0x2b0270
// body: available
// range: 0x2b0270-0x2b087b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 genQrCodeBmp(ulong *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  undefined8 uVar11;
  FILE *__s;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  long local_20;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if (DAT_0053d170 == '\x01') {
    if (param_1 == (ulong *)0x0) {
      puts("[genQrCodeDataBmp]:bmpData is NULL!");
      uVar11 = 0xfffffffe;
    }
    else {
      uVar10 = qrcodegen_getSize(DAT_0053d178);
      uVar7 = DAT_004f0c58;
      local_4 = DAT_004f0c58 * 3;
      uVar6 = 0;
      if (uVar10 != 0) {
        uVar6 = DAT_004f0c58 / uVar10;
      }
      uVar2 = DAT_004f0c58 - uVar10 * uVar6 >> 1;
      if (DAT_004f0c58 < uVar10) {
        puts("dimension is less than QrCode data width!");
        uVar11 = 0xfffffffe;
      }
      else {
        if ((local_4 & 3) != 0) {
          local_4 = (local_4 & 0xfffffffc) + 4;
        }
        uVar1 = local_4 * DAT_004f0c58 + 0x36;
        bVar3 = (byte)(DAT_004f0c60 >> 0x10);
        bVar4 = (byte)(DAT_004f0c60 >> 8);
        uVar5 = (undefined1)DAT_004f0c60;
        if ((bVar3 == bVar4) && ((uint)bVar4 == (DAT_004f0c60 & 0xff))) {
          memset(param_1,(uint)bVar3,(ulong)uVar1);
        }
        else {
          for (local_8 = 0; local_8 < uVar7; local_8 = local_8 + 1) {
            for (local_c = 0; local_c < uVar7; local_c = local_c + 1) {
              *(undefined1 *)
               ((long)param_1 + (ulong)(local_c * 3) + (ulong)(local_4 * local_8) + 0x36) = uVar5;
              *(byte *)((long)param_1 + (ulong)(local_c * 3) + (ulong)(local_4 * local_8) + 0x37) =
                   bVar4;
              *(byte *)((long)param_1 + (ulong)(local_c * 3) + (ulong)(local_4 * local_8) + 0x38) =
                   bVar3;
            }
          }
        }
        *param_1 = (ulong)CONCAT42(uVar1,0x4d42);
        *(undefined8 *)((long)param_1 + 6) = 0x3600000000;
        *(ulong *)((long)param_1 + 0xe) = CONCAT44(uVar7,0x28);
        *(ulong *)((long)param_1 + 0x16) = CONCAT26(0x18,CONCAT24(1,-uVar7));
        *(undefined8 *)((long)param_1 + 0x1e) = 0;
        *(undefined8 *)((long)param_1 + 0x26) = 0;
        *(undefined8 *)((long)param_1 + 0x2e) = 0;
        uVar7 = (uint)DAT_004f0c5c >> 0x10;
        uVar8 = (uint)DAT_004f0c5c >> 8;
        uVar5 = (undefined1)DAT_004f0c5c;
        for (local_22 = 0; local_22 < uVar10; local_22 = local_22 + 1) {
          local_20 = (long)param_1 +
                     (ulong)(uVar2 * 3) + (ulong)(local_4 * uVar2) +
                     (ulong)(local_22 * local_4 * uVar6) + 0x36;
          for (local_21 = 0; local_21 < uVar10; local_21 = local_21 + 1) {
            cVar9 = qrcodegen_getModule(DAT_0053d178,local_21,local_22);
            if (cVar9 != '\0') {
              for (local_23 = 0; local_23 < uVar6; local_23 = local_23 + 1) {
                for (local_24 = 0; local_24 < uVar6; local_24 = local_24 + 1) {
                  *(undefined1 *)
                   (local_20 + (long)(int)((uint)local_24 * 3) + (ulong)(local_23 * local_4)) =
                       uVar5;
                  *(char *)(local_20 +
                           (long)(int)((uint)local_24 * 3) + (ulong)(local_23 * local_4) + 1) =
                       (char)uVar8;
                  *(char *)(local_20 +
                           (long)(int)((uint)local_24 * 3) + (ulong)(local_23 * local_4) + 2) =
                       (char)uVar7;
                }
              }
            }
            local_20 = local_20 + (ulong)(uVar6 * 3);
          }
        }
        if (param_2 != (char *)0x0) {
          printf("[genQrCodeDataBmp]:write bmp data to file:[%s]!\n",param_2);
          __s = fopen(param_2,"wb");
          if (__s == (FILE *)0x0) {
            printf("[genQrCodeDataBmp] failed to open file:[%s]\n",param_2);
          }
          else {
            fwrite(param_1,1,(ulong)uVar1,__s);
            fclose(__s);
          }
        }
        uVar11 = 0;
      }
    }
  }
  else {
    puts("[genQrCodeDataBmp]:genQrCodeBegin has not init!");
    uVar11 = 0xffffffff;
  }
  return uVar11;
}

