// 功能：功能未能确认；记录 UDSDeviceCanUpgrade 日志“Failed to get upgrade file info”。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::prepare
// address: 0x2c03e4
// body: available
// range: 0x2c03e4-0x2c0853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::prepare() */

undefined8 __thiscall mmi::upgrade::UDSDeviceCanUpgrade::prepare(UDSDeviceCanUpgrade *this)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  
  _mmi_vlog(6,"UDSDeviceCanUpgrade",0x58,"prepare()");
  *(undefined4 *)(this + 0xfc) = 0x3000f080;
  *(undefined4 *)(this + 0x100) = 0xb000f080;
  bVar1 = std::operator==((string *)(this + 0x18),"DEM");
  if (bVar1) {
    *(undefined4 *)(this + 0xf0) = 0x715;
    *(undefined4 *)(this + 0xf4) = 0x795;
    *(undefined4 *)(this + 0xf8) = 0x7df;
    *(undefined4 *)(this + 0x134) = 0x6b278dc2;
  }
  else {
    bVar1 = std::operator==((string *)(this + 0x18),"FRS");
    if (bVar1) {
      *(undefined4 *)(this + 0xf0) = 0x732;
      *(undefined4 *)(this + 0xf4) = 0x7b2;
      *(undefined4 *)(this + 0xf8) = 0x7df;
      *(undefined4 *)(this + 0x134) = 0x4652534a;
    }
    else {
      bVar1 = std::operator==((string *)(this + 0x18),"BRS");
      if (bVar1) {
        *(undefined4 *)(this + 0xf0) = 0x727;
        *(undefined4 *)(this + 0xf4) = 0x7a7;
        *(undefined4 *)(this + 0xf8) = 0x7df;
        *(undefined4 *)(this + 0x134) = 0x42525346;
      }
      else {
        bVar1 = std::operator==((string *)(this + 0x18),"ABS");
        if (bVar1) {
          *(undefined4 *)(this + 0xf0) = 0x7e1;
          *(undefined4 *)(this + 0xf4) = 0x7e9;
          *(undefined4 *)(this + 0xf8) = 0x7df;
          *(undefined4 *)(this + 0x134) = 0x1f239251;
        }
        else {
          bVar1 = std::operator==((string *)(this + 0x18),"VCU_MCU");
          if (bVar1) {
            *(undefined4 *)(this + 0xf0) = 0x721;
            *(undefined4 *)(this + 0xf4) = 0x7a1;
            *(undefined4 *)(this + 0xf8) = 0x7df;
            *(undefined4 *)(this + 0x134) = 0x5a1c3368;
          }
          else {
            bVar1 = std::operator==((string *)(this + 0x18),"BMS");
            if (bVar1) {
              *(undefined4 *)(this + 0xf0) = 0x722;
              *(undefined4 *)(this + 0xf4) = 0x7a2;
              *(undefined4 *)(this + 0xf8) = 0x7df;
              *(undefined4 *)(this + 0x134) = 0xa324513e;
            }
            else {
              bVar1 = std::operator==((string *)(this + 0x18),"BMS2");
              if (bVar1) {
                *(undefined4 *)(this + 0xf0) = 0x723;
                *(undefined4 *)(this + 0xf4) = 0x7a3;
                *(undefined4 *)(this + 0xf8) = 0x7df;
                *(undefined4 *)(this + 0x134) = 0xa324513e;
              }
              else {
                bVar1 = std::operator==((string *)(this + 0x18),"ALM");
                if (bVar1) {
                  *(undefined4 *)(this + 0xf0) = 0x735;
                  *(undefined4 *)(this + 0xf4) = 0x7b5;
                  *(undefined4 *)(this + 0xf8) = 0x7df;
                  *(undefined4 *)(this + 0x134) = 0x414c4d45;
                }
                else {
                  bVar1 = std::operator==((string *)(this + 0x18),"FLM");
                  if (bVar1) {
                    *(undefined4 *)(this + 0xf0) = 0x74c;
                    *(undefined4 *)(this + 0xf4) = 0x7cc;
                    *(undefined4 *)(this + 0xf8) = 0x7df;
                    *(undefined4 *)(this + 0x134) = 0x4c464c50;
                  }
                  else {
                    bVar1 = std::operator==((string *)(this + 0x18),"ADDM_FRS");
                    if (bVar1) {
                      *(undefined4 *)(this + 0xf0) = 0x740;
                      *(undefined4 *)(this + 0xf4) = 0x7c0;
                      *(undefined4 *)(this + 0xf8) = 0x7df;
                      *(undefined4 *)(this + 0x134) = 0x4144444d;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  cVar2 = getUpgradeFileInfo(this);
  if (cVar2 == '\x01') {
    uVar3 = 0;
  }
  else {
    _mmi_vlog(3,"UDSDeviceCanUpgrade",0x99,"Failed to get upgrade file info");
    IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff06);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

