// 功能：功能未能确认。
// rea decompile_all
// name: QtPrivate::ConverterFunctor<QList<long_long>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<long_long>>>::convert
// address: 0x6bc940
// body: available
// range: 0x6bc940-0x6bc9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QtPrivate::ConverterFunctor<QList<long long>, QtMetaTypePrivate::QSequentialIterableImpl,
   QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<long long> >
   >::convert(QtPrivate::AbstractConverterFunction const*, void const*, void*) */

undefined8
QtPrivate::
ConverterFunctor<QList<long_long>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<long_long>>>
::convert(AbstractConverterFunction *param_1,void *param_2,void *param_3)

{
  *(void **)param_3 = param_2;
  *(undefined8 *)((long)param_3 + 8) = 0;
  *(undefined8 *)((long)param_3 + 0x10) = 4;
  *(undefined4 *)((long)param_3 + 0x18) = 7;
  *(code **)((long)param_3 + 0x20) =
       QtMetaTypePrivate::QSequentialIterableImpl::sizeImpl<QList<long_long>>;
  *(code **)((long)param_3 + 0x28) =
       QtMetaTypePrivate::QSequentialIterableImpl::atImpl<QList<long_long>>;
  *(code **)((long)param_3 + 0x30) =
       QtMetaTypePrivate::QSequentialIterableImpl::moveToBeginImpl<QList<long_long>>;
  *(code **)((long)param_3 + 0x38) =
       QtMetaTypePrivate::QSequentialIterableImpl::moveToEndImpl<QList<long_long>>;
  *(code **)((long)param_3 + 0x40) =
       QtMetaTypePrivate::IteratorOwnerCommon<QList<long_long>::const_iterator>::advance;
  *(code **)((long)param_3 + 0x48) =
       QtMetaTypePrivate::QSequentialIterableImpl::getImpl<QList<long_long>>;
  *(code **)((long)param_3 + 0x50) =
       QtMetaTypePrivate::IteratorOwnerCommon<QList<long_long>::const_iterator>::destroy;
  *(code **)((long)param_3 + 0x58) =
       QtMetaTypePrivate::IteratorOwnerCommon<QList<long_long>::const_iterator>::equal;
  *(code **)((long)param_3 + 0x60) =
       QtMetaTypePrivate::IteratorOwnerCommon<QList<long_long>::const_iterator>::assign;
  return 1;
}

