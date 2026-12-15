// 功能：功能未能确认；可见对 QString::append、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: QFontDatabase::writingSystemSample
// address: 0x27fecc
// body: available
// range: 0x27fecc-0x280547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontDatabase::writingSystemSample(QFontDatabase::WritingSystem) */

QString * __thiscall QFontDatabase::writingSystemSample(QString *param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *(undefined8 **)param_1 = &QArrayData::shared_null;
  switch(param_2) {
  case 0:
  case 0x1e:
    pcVar1 = "AaBbzZ";
    goto LAB_0027ff14;
  case 1:
    FUN_0021e650(&local_10,&DAT_0042ff0b);
    QString::operator=(param_1,local_10,uStack_8);
    FUN_00220650(param_1,0xc3);
    FUN_00220650(param_1,0xe1);
    pcVar1 = "Zz";
LAB_0027ff14:
    FUN_0021e650(&local_10,pcVar1);
    QString::append(param_1,local_10,uStack_8);
    return param_1;
  case 2:
    FUN_00220650(param_1,0x393);
    FUN_00220650(param_1,0x3b1);
    FUN_00220650(param_1,0x3a9);
    uVar2 = 0x3c9;
    break;
  case 3:
    FUN_00220650(param_1,0x414);
    FUN_00220650(param_1,0x434);
    FUN_00220650(param_1,0x436);
    uVar2 = 0x44f;
    break;
  case 4:
    FUN_00220650(param_1,0x53f);
    FUN_00220650(param_1,0x54f);
    FUN_00220650(param_1,0x56f);
    uVar2 = 0x57f;
    break;
  case 5:
    FUN_00220650(param_1,0x5d0);
    FUN_00220650(param_1,0x5d1);
    FUN_00220650(param_1,0x5d2);
    uVar2 = 0x5d3;
    break;
  case 6:
    FUN_00220650(param_1,0x623);
    FUN_00220650(param_1,0x628);
    FUN_00220650(param_1,0x62c);
    FUN_00220650(param_1,0x62f);
    FUN_00220650(param_1,0x64a);
    FUN_00220650(param_1,0x629);
    FUN_00220650(param_1,0x20);
    FUN_00220650(param_1,0x639);
    FUN_00220650(param_1,0x631);
    FUN_00220650(param_1,0x628);
    FUN_00220650(param_1,0x64a);
    uVar2 = 0x629;
    break;
  case 7:
    FUN_00220650(param_1,0x715);
    FUN_00220650(param_1,0x725);
    FUN_00220650(param_1,0x716);
    uVar2 = 0x726;
    break;
  case 8:
    FUN_00220650(param_1,0x784);
    FUN_00220650(param_1,0x794);
    FUN_00220650(param_1,0x78c);
    uVar2 = 0x78d;
    break;
  case 9:
    FUN_00220650(param_1,0x905);
    FUN_00220650(param_1,0x915);
    FUN_00220650(param_1,0x925);
    uVar2 = 0x935;
    break;
  case 10:
    FUN_00220650(param_1,0x986);
    FUN_00220650(param_1,0x996);
    FUN_00220650(param_1,0x9a6);
    uVar2 = 0x9b6;
    break;
  case 0xb:
    FUN_00220650(param_1,0xa05);
    FUN_00220650(param_1,0xa15);
    FUN_00220650(param_1,0xa25);
    uVar2 = 0xa35;
    break;
  case 0xc:
    FUN_00220650(param_1,0xa85);
    FUN_00220650(param_1,0xa95);
    FUN_00220650(param_1,0xaa5);
    uVar2 = 0xab5;
    break;
  case 0xd:
    FUN_00220650(param_1,0xb06);
    FUN_00220650(param_1,0xb16);
    FUN_00220650(param_1,0xb2b);
    uVar2 = 0xb36;
    break;
  case 0xe:
    FUN_00220650(param_1,0xb89);
    FUN_00220650(param_1,0xb99);
    FUN_00220650(param_1,0xba9);
    uVar2 = 0xbb9;
    break;
  case 0xf:
    FUN_00220650(param_1,0xc05);
    FUN_00220650(param_1,0xc15);
    FUN_00220650(param_1,0xc25);
    uVar2 = 0xc35;
    break;
  case 0x10:
    FUN_00220650(param_1,0xc85);
    FUN_00220650(param_1,0xc95);
    FUN_00220650(param_1,0xca5);
    uVar2 = 0xcb5;
    break;
  case 0x11:
    FUN_00220650(param_1,0xd05);
    FUN_00220650(param_1,0xd15);
    FUN_00220650(param_1,0xd25);
    uVar2 = 0xd35;
    break;
  case 0x12:
    FUN_00220650(param_1,0xd90);
    FUN_00220650(param_1,0xda0);
    FUN_00220650(param_1,0xdb0);
    uVar2 = 0xdc0;
    break;
  case 0x13:
    FUN_00220650(param_1,0xe02);
    FUN_00220650(param_1,0xe12);
    FUN_00220650(param_1,0xe22);
    uVar2 = 0xe32;
    break;
  case 0x14:
    FUN_00220650(param_1,0xe8d);
    FUN_00220650(param_1,0xe9d);
    FUN_00220650(param_1,0xead);
    uVar2 = 0xebd;
    break;
  case 0x15:
    FUN_00220650(param_1,0xf00);
    FUN_00220650(param_1,0xf01);
    FUN_00220650(param_1,0xf02);
    uVar2 = 0xf03;
    break;
  case 0x16:
    FUN_00220650(param_1,0x1000);
    FUN_00220650(param_1,0x1001);
    FUN_00220650(param_1,0x1002);
    uVar2 = 0x1003;
    break;
  case 0x17:
    FUN_00220650(param_1,0x10a0);
    FUN_00220650(param_1,0x10b0);
    FUN_00220650(param_1,0x10c0);
    uVar2 = 0x10d0;
    break;
  case 0x18:
    FUN_00220650(param_1,0x1780);
    FUN_00220650(param_1,0x1790);
    FUN_00220650(param_1,0x17b0);
    uVar2 = 0x17c0;
    break;
  case 0x19:
    FUN_00220650(param_1,0x4e2d);
    FUN_00220650(param_1,0x6587);
    uVar2 = 0xffff8303;
    goto LAB_002803f4;
  case 0x1a:
    FUN_00220650(param_1,0x4e2d);
    FUN_00220650(param_1,0x6587);
    uVar2 = 0x7bc4;
LAB_002803f4:
    FUN_00220650(param_1,uVar2);
    uVar2 = 0x4f8b;
    break;
  case 0x1b:
    FUN_00220650(param_1,0x30b5);
    FUN_00220650(param_1,0x30f3);
    FUN_00220650(param_1,0x30d7);
    FUN_00220650(param_1,0x30eb);
    FUN_00220650(param_1,0x3067);
    uVar2 = 0x3059;
    break;
  case 0x1c:
    FUN_00220650(param_1,0xffffac00);
    FUN_00220650(param_1,0xffffac11);
    FUN_00220650(param_1,0xffffac1a);
    uVar2 = 0xffffac2f;
    break;
  case 0x1d:
    QString::fromUtf8_helper(&DAT_0042fcbc,0xf);
    QString::append(param_1);
    FUN_001f37ac(&local_10);
    return param_1;
  case 0x1f:
    FUN_00220650(param_1,0x1681);
    FUN_00220650(param_1,0x1682);
    FUN_00220650(param_1,0x1683);
    uVar2 = 0x1684;
    break;
  case 0x20:
    FUN_00220650(param_1,0x16a0);
    FUN_00220650(param_1,0x16a1);
    FUN_00220650(param_1,0x16a2);
    uVar2 = 0x16a3;
    break;
  case 0x21:
    FUN_00220650(param_1,0x7ca);
    FUN_00220650(param_1,0x7cb);
    FUN_00220650(param_1,0x7cc);
    uVar2 = 0x7cd;
    break;
  default:
    goto switchD_0027ff04_default;
  }
  FUN_00220650(param_1,uVar2);
switchD_0027ff04_default:
  return param_1;
}

