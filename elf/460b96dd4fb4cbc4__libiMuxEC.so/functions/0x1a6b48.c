// 功能：析构 imuxUsbDevice 对象。
// rea decompile_all
// name: CarbitECSDK::imuxUsbDevice::~imuxUsbDevice
// address: 0x1a6b48
// body: available
// range: 0x1a6b48-0x1a6c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a6c44) */
/* CarbitECSDK::imuxUsbDevice::~imuxUsbDevice() */

void __thiscall CarbitECSDK::imuxUsbDevice::~imuxUsbDevice(imuxUsbDevice *this)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  
  *(undefined ***)this = &PTR__imuxUsbDevice_003467f8;
  *(undefined ***)(this + 0x128) = &PTR_loopEvent_00346840;
  imux_log(3,"deleting device %s",this + 0x18);
  tihmstar::Manager::stopLoop((Manager *)(this + 0x128));
  if (*(void **)(this + 0x170) != (void *)0x0) {
    free(*(void **)(this + 0x170));
    *(undefined8 *)(this + 0x170) = 0;
  }
  if (*(void **)(this + 0x220) != (void *)0x0) {
    free(*(void **)(this + 0x220));
    *(undefined8 *)(this + 0x220) = 0;
  }
  if (*(void **)(this + 0x228) != (void *)0x0) {
    free(*(void **)(this + 0x228));
    *(undefined8 *)(this + 0x228) = 0;
  }
  imux_log(3,"[deleted] device (%p) %s",this,this + 0x18);
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x268));
  std::
  _Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
  ::_M_erase((_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
              *)(this + 0x1e8),*(_Rb_tree_node **)(this + 0x1f8));
  tihmstar::Manager::~Manager((Manager *)(this + 0x128));
  imuxDevice::~imuxDevice((imuxDevice *)this);
  plVar5 = *(long **)(this + 0x120);
  if (plVar5 != (long *)0x0) {
    piVar1 = (int *)((long)plVar5 + 0xc);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 == 1) {
                    /* WARNING: Could not recover jumptable at 0x001a6c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar5 + 0x18))();
      return;
    }
  }
  return;
}

