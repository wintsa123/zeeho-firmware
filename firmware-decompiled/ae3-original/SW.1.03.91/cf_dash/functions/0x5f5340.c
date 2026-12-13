// 功能：析构 FontPreloader 对象。
// rea decompile_all
// name: FontPreloader::~FontPreloader
// address: 0x5f5340
// body: available
// range: 0x5f5340-0x5f545b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5f53ec to 0x42e9b0 <EXTERNAL>::QObject::~QObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5f5448 to 0x42e9b0 <EXTERNAL>::QObject::~QObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* FontPreloader::~FontPreloader() */

void __thiscall FontPreloader::~FontPreloader(FontPreloader *this)

{
  char cVar1;
  bool bVar2;
  QArrayData *pQVar3;
  int iVar4;
  
  pQVar3 = *(QArrayData **)(this + 0x30);
  *(undefined ***)this = &PTR_LAB_01007670;
  if (*(int *)pQVar3 == 0) {
LAB_005f53f8:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x28);
    iVar4 = *(int *)pQVar3;
    if (iVar4 != 0) goto LAB_005f5394;
LAB_005f5410:
    QArrayData::deallocate(pQVar3,2,8);
    pQVar3 = *(QArrayData **)(this + 0x20);
    iVar4 = *(int *)pQVar3;
  }
  else {
    if (*(int *)pQVar3 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = *(QArrayData **)(this + 0x30);
        goto LAB_005f53f8;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x28);
    iVar4 = *(int *)pQVar3;
    if (iVar4 == 0) goto LAB_005f5410;
LAB_005f5394:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)pQVar3;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
        if (bVar2) {
          *(int *)pQVar3 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar3 = *(QArrayData **)(this + 0x28);
        goto LAB_005f5410;
      }
    }
    pQVar3 = *(QArrayData **)(this + 0x20);
    iVar4 = *(int *)pQVar3;
  }
  if (iVar4 == 0) {
LAB_005f5428:
    QArrayData::deallocate(pQVar3,2,8);
    FUN_005b74c8(this + 0x18);
    QObject::~QObject((QObject *)this);
    return;
  }
  if (iVar4 != -1) {
    do {
      iVar4 = *(int *)pQVar3;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
      if (bVar2) {
        *(int *)pQVar3 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 + -1 == 0) {
      pQVar3 = *(QArrayData **)(this + 0x20);
      goto LAB_005f5428;
    }
  }
  FUN_005b74c8(this + 0x18);
  QObject::~QObject((QObject *)this);
  return;
}

