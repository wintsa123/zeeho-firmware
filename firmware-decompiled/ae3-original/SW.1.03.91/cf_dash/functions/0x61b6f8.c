// 功能：功能未能确认；可见对 localtime、strftime 的调用。
// rea decompile_all
// name: FUN_0061b6f8
// address: 0x61b6f8
// body: available
// range: 0x61b6f8-0x61babf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_0061b6f8(QString *param_1,undefined8 param_2,long *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  tm *ptVar5;
  long lVar6;
  size_t sVar7;
  undefined8 uVar8;
  char *pcVar9;
  QString *this;
  QString *pQVar10;
  QDate *this_00;
  long local_1a0;
  long local_198;
  long local_190;
  long local_188;
  undefined8 local_180;
  tm local_178;
  undefined8 local_140;
  undefined8 uStack_138;
  long local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  long lStack_118;
  char *local_110;
  undefined8 local_108;
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  QString aQStack_d8 [8];
  QDate aQStack_d0 [104];
  char acStack_68 [104];
  
  local_1a0 = *param_3 / 1000000000;
  ptVar5 = localtime(&local_1a0);
  strftime((char *)aQStack_d0,100,"%Y-%m-%d %H:%M:%S",ptVar5);
  lVar6 = std::chrono::_V2::system_clock::now();
  local_198 = lVar6 / 1000000000;
  ptVar5 = localtime(&local_198);
  strftime(acStack_68,100,"%Y-%m-%d %H:%M:%S",ptVar5);
  local_190 = *param_3 / 1000000000;
  ptVar5 = localtime(&local_190);
  local_178.tm_sec = ptVar5->tm_sec;
  local_178.tm_min = ptVar5->tm_min;
  local_178.tm_hour = ptVar5->tm_hour;
  local_178.tm_mday = ptVar5->tm_mday;
  local_178.tm_mon = ptVar5->tm_mon;
  local_178.tm_year = ptVar5->tm_year;
  local_178.tm_wday = ptVar5->tm_wday;
  local_178.tm_yday = ptVar5->tm_yday;
  local_178.tm_isdst = ptVar5->tm_isdst;
  local_178._36_4_ = *(undefined4 *)&ptVar5->field_0x24;
  local_178.tm_gmtoff = ptVar5->tm_gmtoff;
  local_178.tm_zone = ptVar5->tm_zone;
  local_188 = lVar6 / 1000000000;
  ptVar5 = localtime(&local_188);
  local_110 = ptVar5->tm_zone;
  local_140._0_4_ = ptVar5->tm_sec;
  local_140._4_4_ = ptVar5->tm_min;
  uStack_138._0_4_ = ptVar5->tm_hour;
  uStack_138._4_4_ = ptVar5->tm_mday;
  local_130._0_4_ = ptVar5->tm_mon;
  local_130._4_4_ = ptVar5->tm_year;
  uStack_128._0_4_ = ptVar5->tm_wday;
  uStack_128._4_4_ = ptVar5->tm_yday;
  local_120 = *(undefined8 *)&ptVar5->tm_isdst;
  lStack_118 = ptVar5->tm_gmtoff;
  iVar4 = ptVar5->tm_mday;
  iVar2 = ptVar5->tm_mon;
  iVar3 = ptVar5->tm_year;
  if ((local_178._16_8_ != local_130) || (local_178.tm_mday != iVar4)) {
    QDate::QDate((QDate *)&local_180,local_178.tm_year + 0x76c,local_178.tm_mon + 1,
                 local_178.tm_mday);
    this_00 = (QDate *)&local_108;
    QDate::QDate(this_00,iVar3 + 0x76c,iVar2 + 1,iVar4);
    iVar4 = QDate::daysTo((QDate *)&local_180);
    *(undefined8 **)param_1 = &QArrayData::shared_null;
    if (5 < iVar4 - 1U) {
      strftime((char *)this_00,0xb,"%Y/%m/%d",&local_178);
      sVar7 = strlen((char *)this_00);
                    /* try { // try from 0061b9b8 to 0061ba3b has its CatchHandler @ 0061bb04 */
      uVar8 = QString::fromLatin1_helper((char *)this_00,(int)sVar7);
      local_180 = *(uint **)param_1;
      *(undefined8 *)param_1 = uVar8;
      QString::~QString((QString *)&local_180);
      return param_1;
    }
                    /* try { // try from 0061b87c to 0061b8df has its CatchHandler @ 0061bb04 */
    FUN_005e9eb8(this_00,&DAT_006e1010);
    FUN_005e9eb8(auStack_100,&LAB_006e1018);
    FUN_005e9eb8(auStack_f8,&LAB_006e1020);
    FUN_005e9eb8(auStack_f0,&LAB_006e1028);
    FUN_005e9eb8(auStack_e8,&LAB_006e1030);
    FUN_005e9eb8(auStack_e0,&LAB_006e1038);
    FUN_005e9eb8(aQStack_d8,&LAB_006e1040);
    local_180 = (uint *)&QListData::shared_null;
    if (QListData::shared_null._4_4_ < 7) {
      if ((uint)QListData::shared_null < 2) {
        QListData::realloc((int)(QDate *)&local_180);
      }
      else {
                    /* try { // try from 0061ba9c to 0061babb has its CatchHandler @ 0061badc */
        FUN_005de678((QDate *)&local_180,7);
      }
    }
    do {
                    /* try { // try from 0061b908 to 0061b90b has its CatchHandler @ 0061badc */
      FUN_005eab20((QDate *)&local_180,this_00);
      this_00 = this_00 + 8;
    } while (this_00 != aQStack_d0);
    this = aQStack_d8;
    do {
      pQVar10 = this + -8;
      QString::~QString(this);
      this = pQVar10;
    } while ((QString *)&local_110 != pQVar10);
    iVar4 = local_178.tm_wday;
    if (1 < *local_180) {
                    /* try { // try from 0061b950 to 0061b953 has its CatchHandler @ 0061bac0 */
      FUN_005de678((QDate *)&local_180,local_180[1]);
    }
    QString::operator=(param_1,(QString *)
                               (local_180 + ((long)(int)local_180[2] + (long)iVar4) * 2 + 4));
    FUN_005b74c8((QDate *)&local_180);
    return param_1;
  }
  *(undefined8 **)param_1 = &QArrayData::shared_null;
  lVar6 = FUN_00636ad0();
  if (*(char *)(lVar6 + 0x42) == '\0') {
    strftime((char *)&local_180,6,"%I:%M",&local_178);
    if (local_180._0_1_ == (QDate)0x30) {
      pcVar9 = (char *)&local_180;
      do {
        pcVar1 = pcVar9 + 1;
        *pcVar9 = *pcVar1;
        pcVar9 = pcVar9 + 1;
      } while (*pcVar1 != '\0');
    }
  }
  else {
    strftime((char *)&local_180,6,"%H:%M",&local_178);
  }
  sVar7 = strlen((char *)&local_180);
  uVar8 = QString::fromLatin1_helper((char *)&local_180,(int)sVar7);
  local_108 = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = uVar8;
  QString::~QString((QString *)&local_108);
  return param_1;
}

