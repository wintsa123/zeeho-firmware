// 功能：功能未能确认；可见对 vector、size 的调用。
// rea decompile_all
// name: mmi::notification::NotificationManagerService2::serializeNotificationList
// address: 0x1b3fb8
// body: available
// range: 0x1b3fb8-0x1b41ab inclusive
// range: 0x1b41dc-0x1b41eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationManagerService2::serializeNotificationList(std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> > const&) */

void mmi::notification::NotificationManagerService2::serializeNotificationList(vector *param_1)

{
  void *__dest;
  bool bVar1;
  uint uVar2;
  int *piVar3;
  ulong uVar4;
  long lVar5;
  void *__src;
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
  *in_x1;
  vector<unsigned_char,std::allocator<unsigned_char>> *in_x8;
  undefined1 auVar6 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_48 [24];
  undefined8 local_30;
  undefined8 local_28;
  int local_1c;
  NotificationInfoSerializer *local_18;
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
  *local_10;
  ulong local_8;
  
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(in_x8);
  local_8 = 0;
  local_1c = std::
             vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
             ::size(in_x1);
                    /* try { // try from 001b4000 to 001b4003 has its CatchHandler @ 001b41c8 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::resize
            (in_x8,(ulong)(uint)(local_1c << 10) + 4);
  piVar3 = (int *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(in_x8);
  *piVar3 = local_1c;
  local_8 = local_8 + 4;
  local_10 = in_x1;
  local_28 = std::
             vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
             ::begin(in_x1);
  local_30 = std::
             vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
             ::end(local_10);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_28,(__normal_iterator *)&local_30), bVar1) {
    auVar6 = __gnu_cxx::
             __normal_iterator<mmi::notification::NotificationInfo_const*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
             ::operator*((__normal_iterator<mmi::notification::NotificationInfo_const*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                          *)&local_28);
    local_18 = auVar6._0_8_;
                    /* try { // try from 001b4074 to 001b4077 has its CatchHandler @ 001b41c0 */
    NotificationInfoSerializer::serialize(local_18,auVar6._8_8_);
    uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_48);
    lVar5 = uVar2 + local_8;
    uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(in_x8);
    if (uVar4 < lVar5 + 4U) {
                    /* try { // try from 001b40d0 to 001b4183 has its CatchHandler @ 001b41ac */
      std::vector<unsigned_char,std::allocator<unsigned_char>>::resize
                (in_x8,uVar2 + local_8 + 0x404);
    }
    lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(in_x8);
    *(uint *)(lVar5 + local_8) = uVar2;
    local_8 = local_8 + 4;
    lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(in_x8);
    __dest = (void *)(lVar5 + local_8);
    __src = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_48);
    memcpy(__dest,__src,(ulong)uVar2);
    local_8 = local_8 + uVar2;
    _mmi_vlog(6,PTR_s_Notification2_00209a08,0x168,
              "message center notification time: %llu, ishandled: %d",*(undefined8 *)local_18,
              local_18[0x60]);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_48);
    __gnu_cxx::
    __normal_iterator<mmi::notification::NotificationInfo_const*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
    ::operator++((__normal_iterator<mmi::notification::NotificationInfo_const*,std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                  *)&local_28);
  }
                    /* try { // try from 001b41a0 to 001b41a3 has its CatchHandler @ 001b41c8 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(in_x8,local_8);
  return;
}

