// 功能：功能未能确认；记录 PowerController 日志“stop_boot_animation success”。
// rea decompile_all
// name: FUN_005f8fbc
// address: 0x5f8fbc
// body: available
// range: 0x5f8fbc-0x5f8fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005f8fbc(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  QTextStream *this;
  int __fd;
  ssize_t sVar4;
  undefined8 uVar5;
  undefined1 uStack_51;
  QTextStream *pQStack_50;
  QArrayData *pQStack_48;
  char *apcStack_40 [2];
  char acStack_30 [16];
  undefined8 uStack_20;
  char *pcStack_18;
  char *pcStack_10;
  char *pcStack_8;
  
  apcStack_40[0] = acStack_30;
  FUN_005f87f0(apcStack_40,"/sys/devices/virtual/animation/animation/animation_stop","");
  __fd = open(apcStack_40[0],1);
  if (__fd < 0) {
    _mmi_vlog(3,"PowerController",0x14,"open device %s failed, %d",apcStack_40[0],__fd);
  }
  else {
    _mmi_vlog(6,"PowerController",0x17,"open device %s success, %d",apcStack_40[0],__fd);
    uStack_51 = 1;
    sVar4 = write(__fd,&uStack_51,1);
    if (sVar4 == 1) {
      _mmi_vlog(6,"PowerController",0x1f,"stop_boot_animation success");
      uStack_20 = 0x2100000002;
      pcStack_18 = "../../CfZeehoDashboard/controller/powercontroller.cpp";
      pcStack_10 = "stop_boot_animation";
      pcStack_8 = "default";
      QMessageLogger::debug();
      this = pQStack_50;
      QString::fromUtf8_helper
                ("=========================stop_boot_animation====================",0x40);
      QTextStream::operator<<(this,(QString *)&pQStack_48);
      if (*(int *)pQStack_48 == 0) {
LAB_005f9140:
        QArrayData::deallocate(pQStack_48,2,8);
      }
      else if (*(int *)pQStack_48 != -1) {
        do {
          iVar1 = *(int *)pQStack_48;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQStack_48,0x10);
          if (bVar3) {
            *(int *)pQStack_48 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 == 0) goto LAB_005f9140;
      }
      if (pQStack_50[0x20] != (QTextStream)0x0) {
        QTextStream::operator<<(pQStack_50,' ');
      }
      QDebug::~QDebug((QDebug *)&pQStack_50);
      close(__fd);
      uVar5 = 0;
      goto LAB_005f906c;
    }
    _mmi_vlog(3,"PowerController",0x1c,"stop_boot_animation failed");
  }
  uVar5 = 0xffffffff;
LAB_005f906c:
  if (apcStack_40[0] != acStack_30) {
    operator_delete(apcStack_40[0]);
  }
  return uVar5;
}

