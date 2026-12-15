// 功能：功能未能确认；可见对 QCoreApplication::translate 的调用。
// rea decompile_all
// name: QPageSize::name
// address: 0x320d40
// body: available
// range: 0x320d40-0x321be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPageSize::name(QPageSize::PageSizeId) */

undefined8 * __thiscall QPageSize::name(undefined8 *param_1,uint param_2)

{
  if (param_2 < 0x77) {
    switch(param_2) {
    case 1:
      QCoreApplication::translate("QPageSize","B5",(char *)0x0,-1);
      break;
    case 2:
      QCoreApplication::translate("QPageSize","Letter / ANSI A",(char *)0x0,-1);
      break;
    case 3:
      QCoreApplication::translate("QPageSize","Legal",(char *)0x0,-1);
      break;
    case 4:
      QCoreApplication::translate("QPageSize","Executive (7.5 x 10 in)",(char *)0x0,-1);
      break;
    case 5:
      QCoreApplication::translate("QPageSize","A0",(char *)0x0,-1);
      break;
    case 6:
      QCoreApplication::translate("QPageSize","A1",(char *)0x0,-1);
      break;
    case 7:
      QCoreApplication::translate("QPageSize","A2",(char *)0x0,-1);
      break;
    case 8:
      QCoreApplication::translate("QPageSize","A3",(char *)0x0,-1);
      break;
    case 9:
      QCoreApplication::translate("QPageSize","A5",(char *)0x0,-1);
      break;
    case 10:
      QCoreApplication::translate("QPageSize","A6",(char *)0x0,-1);
      break;
    case 0xb:
      QCoreApplication::translate("QPageSize","A7",(char *)0x0,-1);
      break;
    case 0xc:
      QCoreApplication::translate("QPageSize","A8",(char *)0x0,-1);
      break;
    case 0xd:
      QCoreApplication::translate("QPageSize","A9",(char *)0x0,-1);
      break;
    case 0xe:
      QCoreApplication::translate("QPageSize","B0",(char *)0x0,-1);
      break;
    case 0xf:
      QCoreApplication::translate("QPageSize","B1",(char *)0x0,-1);
      break;
    case 0x10:
      QCoreApplication::translate("QPageSize","B10",(char *)0x0,-1);
      break;
    case 0x11:
      QCoreApplication::translate("QPageSize","B2",(char *)0x0,-1);
      break;
    case 0x12:
      QCoreApplication::translate("QPageSize","B3",(char *)0x0,-1);
      break;
    case 0x13:
      QCoreApplication::translate("QPageSize","B4",(char *)0x0,-1);
      break;
    case 0x14:
      QCoreApplication::translate("QPageSize","B6",(char *)0x0,-1);
      break;
    case 0x15:
      QCoreApplication::translate("QPageSize","B7",(char *)0x0,-1);
      break;
    case 0x16:
      QCoreApplication::translate("QPageSize","B8",(char *)0x0,-1);
      break;
    case 0x17:
      QCoreApplication::translate("QPageSize","B9",(char *)0x0,-1);
      break;
    case 0x18:
      QCoreApplication::translate("QPageSize","Envelope C5",(char *)0x0,-1);
      break;
    case 0x19:
      QCoreApplication::translate("QPageSize","Envelope US 10",(char *)0x0,-1);
      break;
    case 0x1a:
      QCoreApplication::translate("QPageSize","Envelope DL",(char *)0x0,-1);
      break;
    case 0x1b:
      QCoreApplication::translate("QPageSize","Folio (8.27 x 13 in)",(char *)0x0,-1);
      break;
    case 0x1c:
      QCoreApplication::translate("QPageSize","Ledger / ANSI B",(char *)0x0,-1);
      break;
    case 0x1d:
      QCoreApplication::translate("QPageSize","Tabloid / ANSI B",(char *)0x0,-1);
      break;
    case 0x1e:
      QCoreApplication::translate("QPageSize","Custom",(char *)0x0,-1);
      break;
    case 0x1f:
      QCoreApplication::translate("QPageSize","A10",(char *)0x0,-1);
      break;
    case 0x20:
      QCoreApplication::translate("QPageSize","A3 Extra",(char *)0x0,-1);
      break;
    case 0x21:
      QCoreApplication::translate("QPageSize","A4 Extra",(char *)0x0,-1);
      break;
    case 0x22:
      QCoreApplication::translate("QPageSize","A4 Plus",(char *)0x0,-1);
      break;
    case 0x23:
      QCoreApplication::translate("QPageSize","A4 Small",(char *)0x0,-1);
      break;
    case 0x24:
      QCoreApplication::translate("QPageSize","A5 Extra",(char *)0x0,-1);
      break;
    case 0x25:
      QCoreApplication::translate("QPageSize","B5 Extra",(char *)0x0,-1);
      break;
    case 0x26:
      QCoreApplication::translate("QPageSize","JIS B0",(char *)0x0,-1);
      break;
    case 0x27:
      QCoreApplication::translate("QPageSize","JIS B1",(char *)0x0,-1);
      break;
    case 0x28:
      QCoreApplication::translate("QPageSize","JIS B2",(char *)0x0,-1);
      break;
    case 0x29:
      QCoreApplication::translate("QPageSize","JIS B3",(char *)0x0,-1);
      break;
    case 0x2a:
      QCoreApplication::translate("QPageSize","JIS B4",(char *)0x0,-1);
      break;
    case 0x2b:
      QCoreApplication::translate("QPageSize","JIS B5",(char *)0x0,-1);
      break;
    case 0x2c:
      QCoreApplication::translate("QPageSize","JIS B6",(char *)0x0,-1);
      break;
    case 0x2d:
      QCoreApplication::translate("QPageSize","JIS B7",(char *)0x0,-1);
      break;
    case 0x2e:
      QCoreApplication::translate("QPageSize","JIS B8",(char *)0x0,-1);
      break;
    case 0x2f:
      QCoreApplication::translate("QPageSize","JIS B9",(char *)0x0,-1);
      break;
    case 0x30:
      QCoreApplication::translate("QPageSize","JIS B10",(char *)0x0,-1);
      break;
    case 0x31:
      QCoreApplication::translate("QPageSize","ANSI C",(char *)0x0,-1);
      break;
    case 0x32:
      QCoreApplication::translate("QPageSize","ANSI D",(char *)0x0,-1);
      break;
    case 0x33:
      QCoreApplication::translate("QPageSize","ANSI E",(char *)0x0,-1);
      break;
    case 0x34:
      QCoreApplication::translate("QPageSize","Legal Extra",(char *)0x0,-1);
      break;
    case 0x35:
      QCoreApplication::translate("QPageSize","Letter Extra",(char *)0x0,-1);
      break;
    case 0x36:
      QCoreApplication::translate("QPageSize","Letter Plus",(char *)0x0,-1);
      break;
    case 0x37:
      QCoreApplication::translate("QPageSize","Letter Small",(char *)0x0,-1);
      break;
    case 0x38:
      QCoreApplication::translate("QPageSize","Tabloid Extra",(char *)0x0,-1);
      break;
    case 0x39:
      QCoreApplication::translate("QPageSize","Architect A",(char *)0x0,-1);
      break;
    case 0x3a:
      QCoreApplication::translate("QPageSize","Architect B",(char *)0x0,-1);
      break;
    case 0x3b:
      QCoreApplication::translate("QPageSize","Architect C",(char *)0x0,-1);
      break;
    case 0x3c:
      QCoreApplication::translate("QPageSize","Architect D",(char *)0x0,-1);
      break;
    case 0x3d:
      QCoreApplication::translate("QPageSize","Architect E",(char *)0x0,-1);
      break;
    case 0x3e:
      FUN_00320c94(7,9);
      break;
    case 0x3f:
      FUN_00320c94(8,10);
      break;
    case 0x40:
      FUN_00320c94(9,0xb);
      break;
    case 0x41:
      FUN_00320c94(9,0xc);
      break;
    case 0x42:
      FUN_00320c94(10,0xb);
      break;
    case 0x43:
      FUN_00320c94(10,0xd);
      break;
    case 0x44:
      FUN_00320c94(10,0xe);
      break;
    case 0x45:
      FUN_00320c94(0xc,0xb);
      break;
    case 0x46:
      FUN_00320c94(0xf,0xb);
      break;
    case 0x47:
      QCoreApplication::translate("QPageSize","Executive (7.25 x 10.5 in)",(char *)0x0,-1);
      break;
    case 0x48:
      QCoreApplication::translate("QPageSize","Note",(char *)0x0,-1);
      break;
    case 0x49:
      QCoreApplication::translate("QPageSize","Quarto",(char *)0x0,-1);
      break;
    case 0x4a:
      QCoreApplication::translate("QPageSize","Statement",(char *)0x0,-1);
      break;
    case 0x4b:
      QCoreApplication::translate("QPageSize","Super A",(char *)0x0,-1);
      break;
    case 0x4c:
      QCoreApplication::translate("QPageSize","Super B",(char *)0x0,-1);
      break;
    case 0x4d:
      QCoreApplication::translate("QPageSize","Postcard",(char *)0x0,-1);
      break;
    case 0x4e:
      QCoreApplication::translate("QPageSize","Double Postcard",(char *)0x0,-1);
      break;
    case 0x4f:
      QCoreApplication::translate("QPageSize","PRC 16K",(char *)0x0,-1);
      break;
    case 0x50:
      QCoreApplication::translate("QPageSize","PRC 32K",(char *)0x0,-1);
      break;
    case 0x51:
      QCoreApplication::translate("QPageSize","PRC 32K Big",(char *)0x0,-1);
      break;
    case 0x52:
      QCoreApplication::translate("QPageSize","Fan-fold US (14.875 x 11 in)",(char *)0x0,-1);
      break;
    case 0x53:
      QCoreApplication::translate("QPageSize","Fan-fold German (8.5 x 12 in)",(char *)0x0,-1);
      break;
    case 0x54:
      QCoreApplication::translate("QPageSize","Fan-fold German Legal (8.5 x 13 in)",(char *)0x0,-1);
      break;
    case 0x55:
      QCoreApplication::translate("QPageSize","Envelope B4",(char *)0x0,-1);
      break;
    case 0x56:
      QCoreApplication::translate("QPageSize","Envelope B5",(char *)0x0,-1);
      break;
    case 0x57:
      QCoreApplication::translate("QPageSize","Envelope B6",(char *)0x0,-1);
      break;
    case 0x58:
      QCoreApplication::translate("QPageSize","Envelope C0",(char *)0x0,-1);
      break;
    case 0x59:
      QCoreApplication::translate("QPageSize","Envelope C1",(char *)0x0,-1);
      break;
    case 0x5a:
      QCoreApplication::translate("QPageSize","Envelope C2",(char *)0x0,-1);
      break;
    case 0x5b:
      QCoreApplication::translate("QPageSize","Envelope C3",(char *)0x0,-1);
      break;
    case 0x5c:
      QCoreApplication::translate("QPageSize","Envelope C4",(char *)0x0,-1);
      break;
    case 0x5d:
      QCoreApplication::translate("QPageSize","Envelope C6",(char *)0x0,-1);
      break;
    case 0x5e:
      QCoreApplication::translate("QPageSize","Envelope C65",(char *)0x0,-1);
      break;
    case 0x5f:
      QCoreApplication::translate("QPageSize","Envelope C7",(char *)0x0,-1);
      break;
    case 0x60:
      QCoreApplication::translate("QPageSize","Envelope US 9",(char *)0x0,-1);
      break;
    case 0x61:
      QCoreApplication::translate("QPageSize","Envelope US 11",(char *)0x0,-1);
      break;
    case 0x62:
      QCoreApplication::translate("QPageSize","Envelope US 12",(char *)0x0,-1);
      break;
    case 99:
      QCoreApplication::translate("QPageSize","Envelope US 14",(char *)0x0,-1);
      break;
    case 100:
      QCoreApplication::translate("QPageSize","Envelope Monarch",(char *)0x0,-1);
      break;
    case 0x65:
      QCoreApplication::translate("QPageSize","Envelope Personal",(char *)0x0,-1);
      break;
    case 0x66:
      QCoreApplication::translate("QPageSize","Envelope Chou 3",(char *)0x0,-1);
      break;
    case 0x67:
      QCoreApplication::translate("QPageSize","Envelope Chou 4",(char *)0x0,-1);
      break;
    case 0x68:
      QCoreApplication::translate("QPageSize","Envelope Invite",(char *)0x0,-1);
      break;
    case 0x69:
      QCoreApplication::translate("QPageSize","Envelope Italian",(char *)0x0,-1);
      break;
    case 0x6a:
      QCoreApplication::translate("QPageSize","Envelope Kaku 2",(char *)0x0,-1);
      break;
    case 0x6b:
      QCoreApplication::translate("QPageSize","Envelope Kaku 3",(char *)0x0,-1);
      break;
    case 0x6c:
      QCoreApplication::translate("QPageSize","Envelope PRC 1",(char *)0x0,-1);
      break;
    case 0x6d:
      QCoreApplication::translate("QPageSize","Envelope PRC 2",(char *)0x0,-1);
      break;
    case 0x6e:
      QCoreApplication::translate("QPageSize","Envelope PRC 3",(char *)0x0,-1);
      break;
    case 0x6f:
      QCoreApplication::translate("QPageSize","Envelope PRC 4",(char *)0x0,-1);
      break;
    case 0x70:
      QCoreApplication::translate("QPageSize","Envelope PRC 5",(char *)0x0,-1);
      break;
    case 0x71:
      QCoreApplication::translate("QPageSize","Envelope PRC 6",(char *)0x0,-1);
      break;
    case 0x72:
      QCoreApplication::translate("QPageSize","Envelope PRC 7",(char *)0x0,-1);
      break;
    case 0x73:
      QCoreApplication::translate("QPageSize","Envelope PRC 8",(char *)0x0,-1);
      break;
    case 0x74:
      QCoreApplication::translate("QPageSize","Envelope PRC 9",(char *)0x0,-1);
      break;
    case 0x75:
      QCoreApplication::translate("QPageSize","Envelope PRC 10",(char *)0x0,-1);
      break;
    case 0x76:
      QCoreApplication::translate("QPageSize","Envelope You 4",(char *)0x0,-1);
      break;
    default:
      QCoreApplication::translate("QPageSize","A4",(char *)0x0,-1);
    }
  }
  else {
    *param_1 = &QArrayData::shared_null;
  }
  return param_1;
}

