// 功能：构造 Runtime 对象。
// rea decompile_all
// name: QV4::Runtime::Runtime
// address: 0x2a8734
// body: available
// range: 0x2a8734-0x2a8adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::Runtime() */

void __thiscall QV4::Runtime::Runtime(Runtime *this)

{
  *(code **)this = method_callGlobalLookup;
  *(code **)(this + 8) = method_callQmlContextPropertyLookup;
  *(code **)(this + 0x10) = method_callName;
  *(code **)(this + 0x18) = method_callProperty;
  *(code **)(this + 0x20) = method_callPropertyLookup;
  *(code **)(this + 0x28) = method_callElement;
  *(code **)(this + 0x30) = method_callValue;
  *(code **)(this + 0x38) = method_callWithReceiver;
  *(code **)(this + 0x40) = method_callPossiblyDirectEval;
  *(code **)(this + 0x48) = method_callWithSpread;
  *(code **)(this + 0x50) = method_tailCall;
  *(code **)(this + 0x58) = method_construct;
  *(code **)(this + 0x60) = method_constructWithSpread;
  *(code **)(this + 0x68) = method_storeNameStrict;
  *(code **)(this + 0x70) = method_storeNameSloppy;
  *(code **)(this + 0x78) = method_storeProperty;
  *(code **)(this + 0x80) = method_storeElement;
  *(code **)(this + 0x88) = method_loadProperty;
  *(code **)(this + 0x90) = method_loadName;
  *(code **)(this + 0x98) = method_loadElement;
  *(code **)(this + 0xa0) = method_loadSuperProperty;
  *(code **)(this + 0xa8) = method_storeSuperProperty;
  *(code **)(this + 0xb0) = method_loadSuperConstructor;
  *(code **)(this + 0xb8) = method_typeofValue;
  *(code **)(this + 0xc0) = method_typeofName;
  *(code **)(this + 200) = method_deleteProperty;
  *(code **)(this + 0xd0) = method_deleteName;
  *(code **)(this + 0xd8) = method_throwException;
  *(code **)(this + 0xe0) = method_createWithContext;
  *(code **)(this + 0xe8) = method_createCatchContext;
  *(code **)(this + 0xf0) = method_createBlockContext;
  *(code **)(this + 0xf8) = method_createScriptContext;
  *(code **)(this + 0x100) = method_cloneBlockContext;
  *(code **)(this + 0x108) = method_popScriptContext;
  *(code **)(this + 0x110) = method_throwReferenceError;
  *(code **)(this + 0x118) = method_closure;
  *(code **)(this + 0x120) = method_declareVar;
  *(code **)(this + 0x128) = method_createMappedArgumentsObject;
  *(code **)(this + 0x130) = method_createUnmappedArgumentsObject;
  *(code **)(this + 0x138) = method_createRestParameter;
  *(code **)(this + 0x140) = method_arrayLiteral;
  *(code **)(this + 0x148) = method_objectLiteral;
  *(code **)(this + 0x150) = method_createClass;
  *(code **)(this + 0x158) = method_getIterator;
  *(code **)(this + 0x160) = method_iteratorNext;
  *(code **)(this + 0x168) = method_iteratorNextForYieldStar;
  *(code **)(this + 0x170) = method_iteratorClose;
  *(code **)(this + 0x178) = method_destructureRestElement;
  *(code **)(this + 0x180) = method_uMinus;
  *(code **)(this + 0x188) = method_instanceof;
  *(code **)(this + 400) = method_in;
  *(code **)(this + 0x198) = method_add;
  *(code **)(this + 0x1a0) = method_sub;
  *(code **)(this + 0x1a8) = method_mul;
  *(code **)(this + 0x1b0) = method_div;
  *(code **)(this + 0x1b8) = method_mod;
  *(code **)(this + 0x1c0) = method_shl;
  *(code **)(this + 0x1c8) = method_shr;
  *(code **)(this + 0x1d0) = method_ushr;
  *(code **)(this + 0x1d8) = method_greaterThan;
  *(code **)(this + 0x1e0) = method_lessThan;
  *(code **)(this + 0x1e8) = method_greaterEqual;
  *(code **)(this + 0x1f0) = method_lessEqual;
  *(code **)(this + 0x1f8) = method_equal;
  *(code **)(this + 0x200) = method_notEqual;
  *(code **)(this + 0x208) = method_strictEqual;
  *(code **)(this + 0x210) = method_strictNotEqual;
  *(code **)(this + 0x218) = method_compareGreaterThan;
  *(code **)(this + 0x220) = method_compareLessThan;
  *(code **)(this + 0x228) = method_compareGreaterEqual;
  *(code **)(this + 0x230) = method_compareLessEqual;
  *(code **)(this + 0x238) = method_compareEqual;
  *(code **)(this + 0x240) = method_compareNotEqual;
  *(code **)(this + 0x248) = method_compareStrictEqual;
  *(code **)(this + 0x250) = method_compareStrictNotEqual;
  *(code **)(this + 600) = method_compareInstanceof;
  *(code **)(this + 0x260) = method_compareIn;
  *(code **)(this + 0x268) = method_regexpLiteral;
  return;
}

