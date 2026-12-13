// 功能：UpgradeExecutor：处理 StatusChanged 事件。
// rea decompile_all
// name: mmi::upgrade::UpgradeExecutor::onStatusChanged
// address: 0x292fdc
// body: available
// range: 0x292fdc-0x293433 inclusive
// range: 0x29350c-0x29351b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeExecutor::onStatusChanged(std::__cxx11::string const&, UpgradeStatus,
   UpgradeFailedCode) */

void __thiscall
mmi::upgrade::UpgradeExecutor::onStatusChanged
          (UpgradeExecutor *this,string *param_1,int param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  string *psVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  string asStack_f8 [32];
  string asStack_d8 [36];
  undefined4 local_b4;
  allocator aaStack_b0 [40];
  string asStack_88 [32];
  string asStack_68 [32];
  string asStack_48 [32];
  string asStack_28 [40];
  
  if ((*(long *)(this + 0xf8) == 0) ||
     (cVar1 = (**(code **)(**(long **)(this + 0xf8) + 0x188))(*(undefined8 *)(this + 0xf8)),
     cVar1 != '\0')) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (!bVar2) {
    if (param_3 != -1) {
      param_4 = 0xff00;
    }
    local_b4 = param_4;
    std::allocator<char>::allocator();
                    /* try { // try from 00293080 to 00293083 has its CatchHandler @ 00293434 */
    std::__cxx11::string::string(asStack_d8,"",aaStack_b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
    std::__cxx11::string::string(asStack_f8);
                    /* try { // try from 002930a0 to 002930af has its CatchHandler @ 00293448 */
    psVar3 = (string *)
             std::
             map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
             ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                   *)&DAT_0035dce0,(UpgradeFailedCode *)&local_b4);
    std::__cxx11::string::operator=(asStack_f8,psVar3);
    bVar2 = std::operator==(param_1,"MCU");
    if ((((bVar2) || (bVar2 = std::operator==(param_1,"BLE"), bVar2)) ||
        (bVar2 = std::operator==(param_1,"4G"), bVar2)) ||
       (bVar2 = std::operator==(param_1,"BLE2"), bVar2)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      uVar6 = *(undefined8 *)(this + 0xf8);
      pcVar5 = *(code **)(**(long **)(this + 0xf8) + 0x240);
                    /* try { // try from 00293168 to 0029316b has its CatchHandler @ 002934f0 */
      std::__cxx11::string::string(asStack_88,param_1);
                    /* try { // try from 00293174 to 00293177 has its CatchHandler @ 002934c0 */
      std::__cxx11::string::string(asStack_68,asStack_f8);
                    /* try { // try from 0029318c to 0029318f has its CatchHandler @ 002934b0 */
      (*pcVar5)(uVar6,asStack_88,asStack_68);
      std::__cxx11::string::~string(asStack_68);
      std::__cxx11::string::~string(asStack_88);
                    /* try { // try from 002931ac to 002933a3 has its CatchHandler @ 002934f0 */
      std::__cxx11::string::operator=(asStack_d8,"DASH");
    }
    else {
      bVar2 = std::operator==(param_1,"BMS");
      if ((((bVar2) || (bVar2 = std::operator==(param_1,"BMS2"), bVar2)) ||
          ((bVar2 = std::operator==(param_1,"FRS"), bVar2 ||
           ((bVar2 = std::operator==(param_1,"BRS"), bVar2 ||
            (bVar2 = std::operator==(param_1,"DEM"), bVar2)))))) ||
         ((bVar2 = std::operator==(param_1,"ABS"), bVar2 ||
          ((((bVar2 = std::operator==(param_1,"LABMS"), bVar2 ||
             (bVar2 = std::operator==(param_1,"ALM"), bVar2)) ||
            (bVar2 = std::operator==(param_1,"FLM"), bVar2)) ||
           (bVar2 = std::operator==(param_1,"ADDM"), bVar2)))))) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        std::__cxx11::string::operator=(asStack_d8,param_1);
      }
      else {
        bVar2 = std::operator==(param_1,"VCU_MCU");
        if (bVar2) {
          std::__cxx11::string::operator=(asStack_d8,"MCU");
        }
        else {
          bVar2 = std::operator==(param_1,"ADDM_FRS");
          if (bVar2) {
            std::__cxx11::string::operator=(asStack_d8,"ADDM");
          }
        }
      }
    }
    uVar6 = *(undefined8 *)(this + 0xf8);
    pcVar5 = *(code **)(**(long **)(this + 0xf8) + 0x238);
    std::__cxx11::string::string(asStack_48,asStack_d8);
                    /* try { // try from 002933ac to 002933af has its CatchHandler @ 002934e0 */
    std::__cxx11::string::string(asStack_28,asStack_f8);
                    /* try { // try from 002933c4 to 002933c7 has its CatchHandler @ 002934d0 */
    (*pcVar5)(uVar6,asStack_48,asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::__cxx11::string::~string(asStack_48);
    uVar6 = std::__cxx11::string::c_str(asStack_d8);
    uVar4 = std::__cxx11::string::c_str(asStack_f8);
                    /* try { // try from 0029341c to 0029341f has its CatchHandler @ 002934f0 */
    _mmi_vlog(6,"UpgradeExecutor",0x109,"Component %s: Status changed to %d  errcode %s\n",uVar6,
              param_3,uVar4);
    std::__cxx11::string::~string(asStack_f8);
    std::__cxx11::string::~string(asStack_d8);
  }
  return;
}

