// 功能：功能未能确认；可见对 testTokenAndEndsWith、test 的调用。
// rea decompile_all
// name: QCss::Parser::parse
// address: 0x2dc150
// body: available
// range: 0x2dc150-0x2dc4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Parser::parse(QCss::StyleSheet*, Qt::CaseSensitivity) */

undefined1 __thiscall QCss::Parser::parse(Parser *this,StyleSheet *param_1,undefined4 param_3)

{
  char cVar1;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined4 local_8;
  
  FUN_0021e650((MediaRule *)&local_18,"charset");
  cVar1 = testTokenAndEndsWith(this,0x12,local_18,local_10);
  if (cVar1 != '\0') {
    do {
      do {
        cVar1 = test(this,1);
      } while (cVar1 != '\0');
      cVar1 = test(this,2);
    } while ((cVar1 != '\0') || (cVar1 = test(this,3), cVar1 != '\0'));
    cVar1 = next(this,0xe);
    if ((cVar1 == '\0') || (cVar1 = next(this,0x19), cVar1 == '\0')) {
      return 0;
    }
  }
  do {
    do {
      cVar1 = test(this,1);
    } while (cVar1 != '\0');
    cVar1 = test(this,2);
  } while ((cVar1 != '\0') || (cVar1 = test(this,3), cVar1 != '\0'));
  while( true ) {
    FUN_0021e650((MediaRule *)&local_18,"import");
    cVar1 = testTokenAndEndsWith(this,0x12,local_18,local_10);
    if (cVar1 == '\0') {
      do {
        FUN_0021e650((MediaRule *)&local_18,"media");
        cVar1 = testTokenAndEndsWith(this,0x12,local_18,local_10);
        if (cVar1 == '\0') {
          FUN_0021e650((MediaRule *)&local_18,"page");
          cVar1 = testTokenAndEndsWith(this,0x12,local_18,local_10);
          if (cVar1 == '\0') {
            cVar1 = testSimpleSelector(this);
            if (cVar1 == '\0') {
              cVar1 = test(this,0x12);
              if (cVar1 == '\0') {
                if (*(int *)(this + 8) < *(int *)(*(long *)this + 4)) {
                  return 0;
                }
              }
              else {
                cVar1 = until(this,0x1a,0);
                if (cVar1 == '\0') {
                  return 0;
                }
              }
            }
            else {
              local_18 = &QArrayData::shared_null;
              local_10 = &QArrayData::shared_null;
              local_8 = 0;
              cVar1 = parseRuleset(this,(StyleRule *)&local_18);
              if (cVar1 == '\0') {
                FUN_002e0acc((MediaRule *)&local_18);
                return 0;
              }
              FUN_002e3e00(param_1,(MediaRule *)&local_18);
              FUN_002e0acc((MediaRule *)&local_18);
            }
          }
          else {
            local_18 = &QArrayData::shared_null;
            local_10 = &QArrayData::shared_null;
            cVar1 = parsePage(this,(PageRule *)&local_18);
            if (cVar1 == '\0') {
              FUN_002e07fc((MediaRule *)&local_18);
              return 0;
            }
            FUN_002e277c(param_1 + 0x10,(MediaRule *)&local_18);
            FUN_002e07fc((MediaRule *)&local_18);
          }
        }
        else {
          local_18 = &QListData::shared_null;
          local_10 = &QArrayData::shared_null;
          cVar1 = parseMedia(this,(MediaRule *)&local_18);
          if (cVar1 == '\0') {
            FUN_002e0af4((MediaRule *)&local_18);
            return 0;
          }
          FUN_002e3a6c(param_1 + 8,(MediaRule *)&local_18);
          FUN_002e0af4((MediaRule *)&local_18);
        }
        do {
          do {
            cVar1 = test(this,1);
          } while (cVar1 != '\0');
          cVar1 = test(this,2);
        } while ((cVar1 != '\0') || (cVar1 = test(this,3), cVar1 != '\0'));
      } while (*(int *)(this + 8) < *(int *)(*(long *)this + 4));
      StyleSheet::buildIndexes(param_1,param_3);
      return 1;
    }
    local_18 = &QArrayData::shared_null;
    local_10 = &QListData::shared_null;
    cVar1 = parseImport(this,(ImportRule *)&local_18);
    if (cVar1 == '\0') break;
    FUN_002e2410(param_1 + 0x18,(MediaRule *)&local_18);
    do {
      do {
        cVar1 = test(this,1);
      } while (cVar1 != '\0');
      cVar1 = test(this,2);
    } while ((cVar1 != '\0') || (cVar1 = test(this,3), cVar1 != '\0'));
    FUN_002e063c((MediaRule *)&local_18);
  }
  FUN_002e063c((MediaRule *)&local_18);
  return 0;
}

