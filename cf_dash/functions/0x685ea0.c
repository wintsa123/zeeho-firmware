// 功能：功能未能确认；可见对 QVariant::QVariant、QString 的调用。
// rea decompile_all
// name: FUN_00685ea0
// address: 0x685ea0
// body: available
// range: 0x685ea0-0x6884cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00685ea0(undefined8 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *local_118;
  undefined8 *puStack_110;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  undefined8 *local_f0;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  QVariant aQStack_b8 [16];
  QVariant aQStack_a8 [16];
  QVariant aQStack_98 [16];
  QVariant aQStack_88 [16];
  QVariant aQStack_78 [16];
  QVariant aQStack_68 [16];
  undefined8 local_58 [2];
  QStringList aQStack_48 [16];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_118 = &QListData::shared_null;
  puStack_110 = &QMapDataBase::shared_null;
                    /* try { // try from 00685ef0 to 00685ef3 has its CatchHandler @ 006884d0 */
  QVariant::QVariant((QVariant *)&local_28,&DAT_006e78b8);
                    /* try { // try from 00685f04 to 00685f07 has its CatchHandler @ 00688da8 */
  FUN_005e9eb8((QString *)&local_38,"label");
                    /* try { // try from 00685f18 to 00685f1b has its CatchHandler @ 00688da4 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&puStack_110,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00685f90 to 00685f93 has its CatchHandler @ 006884d0 */
  QVariant::QVariant((QVariant *)&local_28,&LAB_006e7228);
                    /* try { // try from 00685fa0 to 00685fa3 has its CatchHandler @ 00688da0 */
  FUN_005e9eb8((QString *)&local_38,"value");
                    /* try { // try from 00685fac to 00685faf has its CatchHandler @ 00688d9c */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&puStack_110,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00686020 to 00686033 has its CatchHandler @ 006884d0 */
  FUN_005e9eb8((QString *)&local_38,&LAB_006e7228);
  FUN_005e9eb8(&local_30,&DAT_006e7230);
                    /* try { // try from 00686044 to 00686047 has its CatchHandler @ 00688d94 */
  FUN_00689c90(aQStack_48,(QString *)&local_38,2);
                    /* try { // try from 00686050 to 00686053 has its CatchHandler @ 00688d8c */
  QVariant::QVariant((QVariant *)&local_28,aQStack_48);
                    /* try { // try from 00686064 to 00686067 has its CatchHandler @ 00688d84 */
  FUN_005e9eb8((QString *)local_58,"options");
                    /* try { // try from 00686070 to 00686073 has its CatchHandler @ 00688d44 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&puStack_110,(QString *)local_58);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)local_58);
  QVariant::~QVariant((QVariant *)&local_28);
  FUN_005b74c8(aQStack_48);
  QString::~QString((QString *)&local_30);
  QString::~QString((QString *)&local_38);
                    /* try { // try from 006860fc to 006860ff has its CatchHandler @ 006884d0 */
  QVariant::QVariant((QVariant *)&local_28,true);
                    /* try { // try from 0068610c to 0068610f has its CatchHandler @ 00688d3c */
  FUN_005e9eb8((QString *)&local_38,"enable");
                    /* try { // try from 00686118 to 0068611b has its CatchHandler @ 00688d14 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&puStack_110,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 0068618c to 0068618f has its CatchHandler @ 006884d0 */
  QVariant::QVariant((QVariant *)&local_28,0);
                    /* try { // try from 006861a0 to 006861a3 has its CatchHandler @ 00688d0c */
  local_38 = QString::fromAscii_helper("type",4);
                    /* try { // try from 006861b4 to 006861b7 has its CatchHandler @ 00688ce8 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&puStack_110,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
  local_108 = &QMapDataBase::shared_null;
                    /* try { // try from 00686240 to 00686243 has its CatchHandler @ 00688cdc */
  QVariant::QVariant((QVariant *)&local_28,&DAT_006e78c8);
                    /* try { // try from 00686250 to 00686253 has its CatchHandler @ 00688ccc */
  local_38 = QString::fromAscii_helper("label",5);
                    /* try { // try from 0068626c to 0068626f has its CatchHandler @ 00688cc8 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_108,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 006862dc to 006862df has its CatchHandler @ 00688cdc */
  QVariant::QVariant((QVariant *)&local_28,&LAB_006e7228);
                    /* try { // try from 006862ec to 006862ef has its CatchHandler @ 00688cc4 */
  FUN_005e9eb8((QString *)&local_38,"value");
                    /* try { // try from 006862f8 to 006862fb has its CatchHandler @ 00688cc0 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_108,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00686368 to 00686377 has its CatchHandler @ 00688cdc */
  FUN_005e9eb8((QString *)&local_38,&LAB_006e7228);
  FUN_005e9eb8(&local_30,&DAT_006e7230);
                    /* try { // try from 00686384 to 00686387 has its CatchHandler @ 00688cb8 */
  FUN_00689c90(aQStack_48,(QString *)&local_38,2);
                    /* try { // try from 00686390 to 00686393 has its CatchHandler @ 00688cb0 */
  QVariant::QVariant((QVariant *)&local_28,aQStack_48);
                    /* try { // try from 0068639c to 0068639f has its CatchHandler @ 00688ca8 */
  FUN_005e9eb8((QString *)local_58,"options");
                    /* try { // try from 006863a8 to 006863ab has its CatchHandler @ 00688c6c */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_108,(QString *)local_58);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)local_58);
  QVariant::~QVariant((QVariant *)&local_28);
  FUN_005b74c8(aQStack_48);
  QString::~QString((QString *)&local_30);
  QString::~QString((QString *)&local_38);
                    /* try { // try from 00686430 to 00686433 has its CatchHandler @ 00688cdc */
  QVariant::QVariant((QVariant *)&local_28,true);
                    /* try { // try from 0068643c to 0068643f has its CatchHandler @ 00688c68 */
  FUN_005e9eb8((QString *)&local_38,"enable");
                    /* try { // try from 00686448 to 0068644b has its CatchHandler @ 00688c64 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_108,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 006864b8 to 006864bb has its CatchHandler @ 00688cdc */
  QVariant::QVariant((QVariant *)&local_28,1);
                    /* try { // try from 006864c4 to 006864c7 has its CatchHandler @ 00688c5c */
  FUN_005e9eb8((QString *)&local_38,&LAB_006e1068);
                    /* try { // try from 006864d4 to 006864d7 has its CatchHandler @ 00688c38 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_108,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
  local_100 = &QMapDataBase::shared_null;
                    /* try { // try from 00686564 to 00686567 has its CatchHandler @ 00688c2c */
  QVariant::QVariant((QVariant *)&local_28,&DAT_006e78d8);
                    /* try { // try from 00686574 to 00686577 has its CatchHandler @ 00688c1c */
  FUN_005e9eb8((QString *)&local_38,"label");
                    /* try { // try from 0068658c to 0068658f has its CatchHandler @ 00688c18 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_100,(QString *)&local_38);
  uVar1 = *(undefined4 *)(puVar3 + 1);
  local_18 = *puVar3;
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00686600 to 00686603 has its CatchHandler @ 00688c2c */
  QVariant::QVariant((QVariant *)&local_28,&LAB_006e7228);
                    /* try { // try from 00686610 to 00686613 has its CatchHandler @ 00688c14 */
  FUN_005e9eb8((QString *)&local_38,"value");
                    /* try { // try from 0068661c to 0068661f has its CatchHandler @ 00688c10 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_100,(QString *)&local_38);
  uVar1 = *(undefined4 *)(puVar3 + 1);
  local_18 = *puVar3;
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00686690 to 0068669f has its CatchHandler @ 00688c2c */
  FUN_005e9eb8((QString *)&local_38,&LAB_006e7228);
  FUN_005e9eb8(&local_30,&DAT_006e7230);
                    /* try { // try from 006866ac to 006866af has its CatchHandler @ 00688c08 */
  FUN_00689c90(aQStack_48,(QString *)&local_38,2);
                    /* try { // try from 006866b8 to 006866bb has its CatchHandler @ 00688c00 */
  QVariant::QVariant((QVariant *)&local_28,aQStack_48);
                    /* try { // try from 006866c4 to 006866c7 has its CatchHandler @ 00688bf8 */
  FUN_005e9eb8((QString *)local_58,"options");
                    /* try { // try from 006866d0 to 006866d3 has its CatchHandler @ 00688bbc */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_100,(QString *)local_58);
  uVar1 = *(undefined4 *)(puVar3 + 1);
  local_18 = *puVar3;
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)local_58);
  QVariant::~QVariant((QVariant *)&local_28);
  FUN_005b74c8(aQStack_48);
  QString::~QString((QString *)&local_30);
  QString::~QString((QString *)&local_38);
                    /* try { // try from 0068675c to 0068675f has its CatchHandler @ 00688c2c */
  QVariant::QVariant((QVariant *)&local_28,true);
                    /* try { // try from 00686768 to 0068676b has its CatchHandler @ 00688bb8 */
  FUN_005e9eb8((QString *)&local_38,"enable");
                    /* try { // try from 00686774 to 00686777 has its CatchHandler @ 00688bb4 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_100,(QString *)&local_38);
  uVar1 = *(undefined4 *)(puVar3 + 1);
  local_18 = *puVar3;
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 006867e8 to 006867eb has its CatchHandler @ 00688c2c */
  QVariant::QVariant((QVariant *)&local_28,2);
                    /* try { // try from 006867f4 to 006867f7 has its CatchHandler @ 00688bac */
  FUN_005e9eb8((QString *)&local_38,&LAB_006e1068);
                    /* try { // try from 00686804 to 00686807 has its CatchHandler @ 00688b88 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_100,(QString *)&local_38);
  uVar1 = *(undefined4 *)(puVar3 + 1);
  local_18 = *puVar3;
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
  local_f8 = &QMapDataBase::shared_null;
                    /* try { // try from 00686898 to 0068689b has its CatchHandler @ 00688b7c */
  QVariant::QVariant((QVariant *)&local_28,&LAB_006e78e8);
                    /* try { // try from 006868a8 to 006868ab has its CatchHandler @ 00688b6c */
  FUN_005e9eb8((QString *)&local_38,"label");
                    /* try { // try from 006868c0 to 006868c3 has its CatchHandler @ 00688b68 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_f8,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00686930 to 00686933 has its CatchHandler @ 00688b7c */
  QVariant::QVariant((QVariant *)&local_28,&LAB_006e7228);
                    /* try { // try from 00686940 to 00686943 has its CatchHandler @ 00688b64 */
  FUN_005e9eb8((QString *)&local_38,"value");
                    /* try { // try from 0068694c to 0068694f has its CatchHandler @ 00688b60 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_f8,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 006869bc to 006869cb has its CatchHandler @ 00688b7c */
  FUN_005e9eb8((QString *)&local_38,&LAB_006e7228);
  FUN_005e9eb8(&local_30,&DAT_006e7230);
                    /* try { // try from 006869d8 to 006869db has its CatchHandler @ 00688b58 */
  FUN_00689c90(aQStack_48,(QString *)&local_38,2);
                    /* try { // try from 006869e4 to 006869e7 has its CatchHandler @ 00688b50 */
  QVariant::QVariant((QVariant *)&local_28,aQStack_48);
                    /* try { // try from 006869f0 to 006869f3 has its CatchHandler @ 00688b48 */
  FUN_005e9eb8((QString *)local_58,"options");
                    /* try { // try from 006869fc to 006869ff has its CatchHandler @ 00688b0c */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_f8,(QString *)local_58);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)local_58);
  QVariant::~QVariant((QVariant *)&local_28);
  FUN_005b74c8(aQStack_48);
  QString::~QString((QString *)&local_30);
  QString::~QString((QString *)&local_38);
                    /* try { // try from 00686a84 to 00686a87 has its CatchHandler @ 00688b7c */
  QVariant::QVariant((QVariant *)&local_28,true);
                    /* try { // try from 00686a90 to 00686a93 has its CatchHandler @ 00688b08 */
  FUN_005e9eb8((QString *)&local_38,"enable");
                    /* try { // try from 00686a9c to 00686a9f has its CatchHandler @ 00688b04 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_f8,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00686b0c to 00686b0f has its CatchHandler @ 00688b7c */
  QVariant::QVariant((QVariant *)&local_28,3);
                    /* try { // try from 00686b18 to 00686b1b has its CatchHandler @ 00688afc */
  FUN_005e9eb8((QString *)&local_38,&LAB_006e1068);
                    /* try { // try from 00686b28 to 00686b2b has its CatchHandler @ 00688ad8 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_f8,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
  local_f0 = &QMapDataBase::shared_null;
                    /* try { // try from 00686bb8 to 00686bbb has its CatchHandler @ 00688acc */
  QVariant::QVariant((QVariant *)&local_28,&DAT_006e78f8);
                    /* try { // try from 00686bc8 to 00686bcb has its CatchHandler @ 00688abc */
  FUN_005e9eb8((QString *)&local_38,"label");
                    /* try { // try from 00686be0 to 00686be3 has its CatchHandler @ 00688ab8 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_f0,(QString *)&local_38);
  uVar1 = *(undefined4 *)(puVar3 + 1);
  local_18 = *puVar3;
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00686c54 to 00686c57 has its CatchHandler @ 00688acc */
  QVariant::QVariant((QVariant *)&local_28,&LAB_006e7228);
                    /* try { // try from 00686c64 to 00686c67 has its CatchHandler @ 00688ab4 */
  FUN_005e9eb8((QString *)&local_38,"value");
                    /* try { // try from 00686c70 to 00686c73 has its CatchHandler @ 00688ab0 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_f0,(QString *)&local_38);
  uVar1 = *(undefined4 *)(puVar3 + 1);
  local_18 = *puVar3;
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00686ce4 to 00686cf3 has its CatchHandler @ 00688acc */
  FUN_005e9eb8((QString *)&local_38,&LAB_006e7228);
  FUN_005e9eb8(&local_30,&DAT_006e7230);
                    /* try { // try from 00686d00 to 00686d03 has its CatchHandler @ 00688aa8 */
  FUN_00689c90(aQStack_48,(QString *)&local_38,2);
                    /* try { // try from 00686d0c to 00686d0f has its CatchHandler @ 00688aa0 */
  QVariant::QVariant((QVariant *)&local_28,aQStack_48);
                    /* try { // try from 00686d18 to 00686d1b has its CatchHandler @ 00688a98 */
  FUN_005e9eb8((QString *)local_58,"options");
                    /* try { // try from 00686d24 to 00686d27 has its CatchHandler @ 00688a5c */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_f0,(QString *)local_58);
  uVar1 = *(undefined4 *)(puVar3 + 1);
  local_18 = *puVar3;
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)local_58);
  QVariant::~QVariant((QVariant *)&local_28);
  FUN_005b74c8(aQStack_48);
  QString::~QString((QString *)&local_30);
  QString::~QString((QString *)&local_38);
                    /* try { // try from 00686db0 to 00686db3 has its CatchHandler @ 00688acc */
  QVariant::QVariant((QVariant *)&local_28,true);
                    /* try { // try from 00686dbc to 00686dbf has its CatchHandler @ 00688a58 */
  FUN_005e9eb8((QString *)&local_38,"enable");
                    /* try { // try from 00686dc8 to 00686dcb has its CatchHandler @ 00688a54 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_f0,(QString *)&local_38);
  uVar1 = *(undefined4 *)(puVar3 + 1);
  local_18 = *puVar3;
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00686e3c to 00686e3f has its CatchHandler @ 00688acc */
  QVariant::QVariant((QVariant *)&local_28,4);
                    /* try { // try from 00686e48 to 00686e4b has its CatchHandler @ 00688a4c */
  FUN_005e9eb8((QString *)&local_38,&LAB_006e1068);
                    /* try { // try from 00686e58 to 00686e5b has its CatchHandler @ 00688a28 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_f0,(QString *)&local_38);
  uVar1 = *(undefined4 *)(puVar3 + 1);
  local_18 = *puVar3;
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
  local_e8 = &QMapDataBase::shared_null;
                    /* try { // try from 00686eec to 00686eef has its CatchHandler @ 00688a1c */
  QVariant::QVariant((QVariant *)&local_28,&DAT_006e7910);
                    /* try { // try from 00686efc to 00686eff has its CatchHandler @ 00688a0c */
  FUN_005e9eb8((QString *)&local_38,"label");
                    /* try { // try from 00686f14 to 00686f17 has its CatchHandler @ 00688a08 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_e8,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00686f88 to 00686f8b has its CatchHandler @ 00688a1c */
  QVariant::QVariant((QVariant *)&local_28,&LAB_006e7228);
                    /* try { // try from 00686f98 to 00686f9b has its CatchHandler @ 00688a04 */
  FUN_005e9eb8((QString *)&local_38,"value");
                    /* try { // try from 00686fa4 to 00686fa7 has its CatchHandler @ 00688a00 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_e8,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00687018 to 00687027 has its CatchHandler @ 00688a1c */
  FUN_005e9eb8((QString *)&local_38,&LAB_006e7228);
  FUN_005e9eb8(&local_30,&DAT_006e7230);
                    /* try { // try from 00687034 to 00687037 has its CatchHandler @ 006889f8 */
  FUN_00689c90(aQStack_48,(QString *)&local_38,2);
                    /* try { // try from 00687040 to 00687043 has its CatchHandler @ 006889f0 */
  QVariant::QVariant((QVariant *)&local_28,aQStack_48);
                    /* try { // try from 0068704c to 0068704f has its CatchHandler @ 006889e8 */
  FUN_005e9eb8((QString *)local_58,"options");
                    /* try { // try from 00687058 to 0068705b has its CatchHandler @ 006889ac */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_e8,(QString *)local_58);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)local_58);
  QVariant::~QVariant((QVariant *)&local_28);
  FUN_005b74c8(aQStack_48);
  QString::~QString((QString *)&local_30);
  QString::~QString((QString *)&local_38);
                    /* try { // try from 006870e4 to 006870e7 has its CatchHandler @ 00688a1c */
  QVariant::QVariant((QVariant *)&local_28,true);
                    /* try { // try from 006870f0 to 006870f3 has its CatchHandler @ 006889a8 */
  FUN_005e9eb8((QString *)&local_38,"enable");
                    /* try { // try from 006870fc to 006870ff has its CatchHandler @ 006889a4 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_e8,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00687170 to 00687173 has its CatchHandler @ 00688a1c */
  QVariant::QVariant((QVariant *)&local_28,5);
                    /* try { // try from 0068717c to 0068717f has its CatchHandler @ 0068899c */
  FUN_005e9eb8((QString *)&local_38,&LAB_006e1068);
                    /* try { // try from 0068718c to 0068718f has its CatchHandler @ 00688978 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_e8,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
  local_e0 = &QMapDataBase::shared_null;
                    /* try { // try from 00687220 to 00687223 has its CatchHandler @ 0068896c */
  QVariant::QVariant((QVariant *)&local_28,&DAT_006e7920);
                    /* try { // try from 00687230 to 00687233 has its CatchHandler @ 0068895c */
  FUN_005e9eb8((QString *)&local_38,"label");
                    /* try { // try from 00687248 to 0068724b has its CatchHandler @ 00688958 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_e0,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 006872bc to 006872bf has its CatchHandler @ 0068896c */
  QVariant::QVariant((QVariant *)&local_28,&DAT_006e7230);
                    /* try { // try from 006872cc to 006872cf has its CatchHandler @ 00688954 */
  FUN_005e9eb8((QString *)&local_38,"value");
                    /* try { // try from 006872dc to 006872df has its CatchHandler @ 00688950 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_e0,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00687354 to 00687377 has its CatchHandler @ 0068896c */
  FUN_005e9eb8((QString *)&local_18,&DAT_006e7230);
  FUN_005e9eb8(&local_10,&LAB_006e7720);
  FUN_005e9eb8(&local_8,&LAB_006e7728);
                    /* try { // try from 00687384 to 00687387 has its CatchHandler @ 00688948 */
  FUN_00689c90(aQStack_48,(QString *)&local_18,3);
                    /* try { // try from 00687390 to 00687393 has its CatchHandler @ 00688940 */
  QVariant::QVariant((QVariant *)&local_38,aQStack_48);
                    /* try { // try from 0068739c to 0068739f has its CatchHandler @ 00688938 */
  FUN_005e9eb8((QString *)local_58,"options");
                    /* try { // try from 006873a8 to 006873ab has its CatchHandler @ 006888f8 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_e0,(QString *)local_58);
  local_28 = *puVar3;
  uVar2 = *(uint *)(puVar3 + 1);
  *puVar3 = local_38;
  *(undefined4 *)(puVar3 + 1) = (undefined4)local_30;
  local_20._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_20 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                      (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                      *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_20);
  local_30 = CONCAT44(local_30._4_4_,local_20);
  local_38 = local_28;
  QString::~QString((QString *)local_58);
  QVariant::~QVariant((QVariant *)&local_38);
  FUN_005b74c8(aQStack_48);
  QString::~QString((QString *)&local_8);
  QString::~QString((QString *)&local_10);
  QString::~QString((QString *)&local_18);
                    /* try { // try from 0068743c to 0068743f has its CatchHandler @ 0068896c */
  QVariant::QVariant((QVariant *)&local_28,true);
                    /* try { // try from 00687448 to 0068744b has its CatchHandler @ 006888f4 */
  local_38 = QString::fromAscii_helper("enable",6);
                    /* try { // try from 00687458 to 0068745b has its CatchHandler @ 006888f0 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_e0,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 006874cc to 006874cf has its CatchHandler @ 0068896c */
  QVariant::QVariant((QVariant *)&local_28,6);
                    /* try { // try from 006874d8 to 006874db has its CatchHandler @ 006888e8 */
  FUN_005e9eb8((QString *)&local_38,&LAB_006e1068);
                    /* try { // try from 006874e4 to 006874e7 has its CatchHandler @ 006888c8 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_e0,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
  local_d8 = &QMapDataBase::shared_null;
                    /* try { // try from 00687578 to 0068757b has its CatchHandler @ 006888bc */
  QVariant::QVariant((QVariant *)&local_28,&DAT_006e7930);
                    /* try { // try from 00687588 to 0068758b has its CatchHandler @ 006888ac */
  FUN_005e9eb8((QString *)&local_38,"label");
                    /* try { // try from 006875a0 to 006875a3 has its CatchHandler @ 006888a8 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_d8,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00687614 to 00687617 has its CatchHandler @ 006888bc */
  QVariant::QVariant((QVariant *)&local_28,&DAT_006e7230);
                    /* try { // try from 00687624 to 00687627 has its CatchHandler @ 006888a4 */
  FUN_005e9eb8((QString *)&local_38,"value");
                    /* try { // try from 00687630 to 00687633 has its CatchHandler @ 006888a0 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_d8,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 006876a4 to 006876b3 has its CatchHandler @ 006888bc */
  FUN_005e9eb8((QString *)&local_38,&LAB_006e7228);
  FUN_005e9eb8(&local_30,&DAT_006e7230);
                    /* try { // try from 006876c0 to 006876c3 has its CatchHandler @ 00688898 */
  FUN_00689c90(aQStack_48,(QString *)&local_38,2);
                    /* try { // try from 006876cc to 006876cf has its CatchHandler @ 00688890 */
  QVariant::QVariant((QVariant *)&local_28,aQStack_48);
                    /* try { // try from 006876d8 to 006876db has its CatchHandler @ 00688888 */
  FUN_005e9eb8((QString *)local_58,"options");
                    /* try { // try from 006876e4 to 006876e7 has its CatchHandler @ 0068884c */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_d8,(QString *)local_58);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)local_58);
  QVariant::~QVariant((QVariant *)&local_28);
  FUN_005b74c8(aQStack_48);
  QString::~QString((QString *)&local_30);
  QString::~QString((QString *)&local_38);
                    /* try { // try from 00687770 to 00687773 has its CatchHandler @ 006888bc */
  QVariant::QVariant((QVariant *)&local_28,true);
                    /* try { // try from 0068777c to 0068777f has its CatchHandler @ 00688848 */
  FUN_005e9eb8((QString *)&local_38,"enable");
                    /* try { // try from 00687788 to 0068778b has its CatchHandler @ 00688844 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_d8,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 006877fc to 006877ff has its CatchHandler @ 006888bc */
  QVariant::QVariant((QVariant *)&local_28,7);
                    /* try { // try from 00687808 to 0068780b has its CatchHandler @ 0068883c */
  local_38 = QString::fromAscii_helper("type",4);
                    /* try { // try from 00687818 to 0068781b has its CatchHandler @ 00688818 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_d8,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
  local_d0 = &QMapDataBase::shared_null;
                    /* try { // try from 006878ac to 006878af has its CatchHandler @ 0068880c */
  QVariant::QVariant((QVariant *)&local_28,&DAT_006e7948);
                    /* try { // try from 006878bc to 006878bf has its CatchHandler @ 006887fc */
  local_38 = QString::fromAscii_helper("label",5);
                    /* try { // try from 006878d4 to 006878d7 has its CatchHandler @ 006887f8 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_d0,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00687948 to 0068794b has its CatchHandler @ 0068880c */
  QVariant::QVariant((QVariant *)&local_28,&LAB_006e7228);
                    /* try { // try from 00687958 to 0068795b has its CatchHandler @ 006887f4 */
  local_38 = QString::fromAscii_helper("value",5);
                    /* try { // try from 00687968 to 0068796b has its CatchHandler @ 006887f0 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_d0,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 006879dc to 006879ef has its CatchHandler @ 0068880c */
  local_38 = QString::fromAscii_helper(&LAB_006e7228,6);
  local_30 = QString::fromAscii_helper(&DAT_006e7230,6);
                    /* try { // try from 00687a00 to 00687a03 has its CatchHandler @ 006887e8 */
  FUN_00689c90(aQStack_48,(QString *)&local_38,2);
                    /* try { // try from 00687a0c to 00687a0f has its CatchHandler @ 006887e0 */
  QVariant::QVariant((QVariant *)&local_28,aQStack_48);
                    /* try { // try from 00687a18 to 00687a1b has its CatchHandler @ 006887d8 */
  local_58[0] = QString::fromAscii_helper("options",7);
                    /* try { // try from 00687a28 to 00687a2b has its CatchHandler @ 0068879c */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_d0,(QString *)local_58);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)local_58);
  QVariant::~QVariant((QVariant *)&local_28);
  FUN_005b74c8(aQStack_48);
  QString::~QString((QString *)&local_30);
  QString::~QString((QString *)&local_38);
                    /* try { // try from 00687ab4 to 00687ab7 has its CatchHandler @ 0068880c */
  QVariant::QVariant((QVariant *)&local_28,true);
                    /* try { // try from 00687ac0 to 00687ac3 has its CatchHandler @ 00688798 */
  local_38 = QString::fromAscii_helper("enable",6);
                    /* try { // try from 00687ad0 to 00687ad3 has its CatchHandler @ 00688794 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_d0,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00687b44 to 00687b47 has its CatchHandler @ 0068880c */
  QVariant::QVariant((QVariant *)&local_28,8);
                    /* try { // try from 00687b50 to 00687b53 has its CatchHandler @ 0068878c */
  local_38 = QString::fromAscii_helper("type",4);
                    /* try { // try from 00687b60 to 00687b63 has its CatchHandler @ 00688768 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_d0,(QString *)&local_38);
  local_18 = *puVar3;
  *puVar3 = local_28;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
  local_c8 = &QMapDataBase::shared_null;
                    /* try { // try from 00687bf4 to 00687bf7 has its CatchHandler @ 0068875c */
  QVariant::QVariant((QVariant *)&local_28,&DAT_006e7958);
                    /* try { // try from 00687c04 to 00687c07 has its CatchHandler @ 0068874c */
  local_38 = QString::fromAscii_helper("label",5);
                    /* try { // try from 00687c1c to 00687c1f has its CatchHandler @ 00688748 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_c8,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00687c90 to 00687c93 has its CatchHandler @ 0068875c */
  QVariant::QVariant((QVariant *)&local_28,&LAB_006e7228);
                    /* try { // try from 00687ca0 to 00687ca3 has its CatchHandler @ 00688744 */
  local_38 = QString::fromAscii_helper("value",5);
                    /* try { // try from 00687cb0 to 00687cb3 has its CatchHandler @ 00688740 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_c8,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00687d24 to 00687d37 has its CatchHandler @ 0068875c */
  local_38 = QString::fromAscii_helper(&LAB_006e7228,6);
  local_30 = QString::fromAscii_helper(&DAT_006e7230,6);
                    /* try { // try from 00687d48 to 00687d4b has its CatchHandler @ 00688738 */
  FUN_00689c90(aQStack_48,(QString *)&local_38,2);
                    /* try { // try from 00687d54 to 00687d57 has its CatchHandler @ 00688730 */
  QVariant::QVariant((QVariant *)&local_28,aQStack_48);
                    /* try { // try from 00687d60 to 00687d63 has its CatchHandler @ 00688728 */
  local_58[0] = QString::fromAscii_helper("options",7);
                    /* try { // try from 00687d74 to 00687d77 has its CatchHandler @ 006886ec */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_c8,(QString *)local_58);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)local_58);
  QVariant::~QVariant((QVariant *)&local_28);
  FUN_005b74c8(aQStack_48);
  QString::~QString((QString *)&local_30);
  QString::~QString((QString *)&local_38);
                    /* try { // try from 00687e00 to 00687e03 has its CatchHandler @ 0068875c */
  QVariant::QVariant((QVariant *)&local_28,true);
                    /* try { // try from 00687e0c to 00687e0f has its CatchHandler @ 006886e8 */
  local_38 = QString::fromAscii_helper("enable",6);
                    /* try { // try from 00687e1c to 00687e1f has its CatchHandler @ 006886e4 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_c8,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00687e90 to 00687e93 has its CatchHandler @ 0068875c */
  QVariant::QVariant((QVariant *)&local_28,9);
                    /* try { // try from 00687e9c to 00687e9f has its CatchHandler @ 006886dc */
  local_38 = QString::fromAscii_helper("type",4);
                    /* try { // try from 00687eb0 to 00687eb3 has its CatchHandler @ 006886b8 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_c8,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
  local_c0 = &QMapDataBase::shared_null;
                    /* try { // try from 00687f3c to 00687f3f has its CatchHandler @ 006886b0 */
  QVariant::QVariant((QVariant *)&local_28,&DAT_006e7968);
                    /* try { // try from 00687f4c to 00687f4f has its CatchHandler @ 006886a4 */
  local_38 = QString::fromAscii_helper("label",5);
                    /* try { // try from 00687f60 to 00687f63 has its CatchHandler @ 006886a0 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_c0,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00687fdc to 00687fdf has its CatchHandler @ 006886b0 */
  QVariant::QVariant((QVariant *)&local_28,&DAT_006e7730);
                    /* try { // try from 00687fec to 00687fef has its CatchHandler @ 0068869c */
  local_38 = QString::fromAscii_helper("value",5);
                    /* try { // try from 00687ffc to 00687fff has its CatchHandler @ 00688698 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_c0,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00688078 to 006880ab has its CatchHandler @ 006886b0 */
  local_18 = QString::fromAscii_helper(&DAT_006e7730,9);
  local_10 = QString::fromAscii_helper(&LAB_006e7740,6);
  local_8 = QString::fromAscii_helper(&LAB_006e7748,6);
                    /* try { // try from 006880bc to 006880bf has its CatchHandler @ 00688690 */
  FUN_00689c90(aQStack_48,(QString *)&local_18,3);
                    /* try { // try from 006880c8 to 006880cb has its CatchHandler @ 00688688 */
  QVariant::QVariant((QVariant *)&local_38,aQStack_48);
                    /* try { // try from 006880d4 to 006880d7 has its CatchHandler @ 00688680 */
  local_58[0] = QString::fromAscii_helper("options",7);
                    /* try { // try from 006880e4 to 006880e7 has its CatchHandler @ 00688640 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_c0,(QString *)local_58);
  local_28 = *puVar3;
  uVar2 = *(uint *)(puVar3 + 1);
  *puVar3 = local_38;
  *(undefined4 *)(puVar3 + 1) = (undefined4)local_30;
  local_20._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_20 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                      (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                      *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_20);
  local_30 = CONCAT44(local_30._4_4_,local_20);
  local_38 = local_28;
  QString::~QString((QString *)local_58);
  QVariant::~QVariant((QVariant *)&local_38);
  FUN_005b74c8(aQStack_48);
  QString::~QString((QString *)&local_8);
  QString::~QString((QString *)&local_10);
  QString::~QString((QString *)&local_18);
                    /* try { // try from 0068817c to 0068817f has its CatchHandler @ 006886b0 */
  QVariant::QVariant((QVariant *)&local_28,true);
                    /* try { // try from 00688188 to 0068818b has its CatchHandler @ 0068863c */
  local_38 = QString::fromAscii_helper("enable",6);
                    /* try { // try from 00688198 to 0068819b has its CatchHandler @ 00688638 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_c0,(QString *)&local_38);
  uVar1 = *(undefined4 *)(puVar3 + 1);
  local_18 = *puVar3;
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 00688210 to 00688213 has its CatchHandler @ 006886b0 */
  QVariant::QVariant((QVariant *)&local_28,10);
                    /* try { // try from 0068821c to 0068821f has its CatchHandler @ 00688630 */
  local_38 = QString::fromAscii_helper("type",4);
                    /* try { // try from 0068822c to 0068822f has its CatchHandler @ 00688610 */
  puVar3 = (undefined8 *)FUN_0060d628((QMap *)&local_c0,(QString *)&local_38);
  local_18 = *puVar3;
  uVar1 = *(undefined4 *)(puVar3 + 1);
  *puVar3 = local_28;
  *(undefined4 *)(puVar3 + 1) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | (*(byte *)((long)puVar3 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar3 + 0xb) & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  QString::~QString((QString *)&local_38);
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 006882ac to 006882af has its CatchHandler @ 006886b0 */
  QVariant::QVariant(aQStack_b8,(QMap *)&puStack_110);
                    /* try { // try from 006882c0 to 006882db has its CatchHandler @ 00688608 */
  FUN_005c0028(&local_118,aQStack_b8);
  QVariant::QVariant(aQStack_a8,(QMap *)&local_108);
                    /* try { // try from 006882e8 to 00688303 has its CatchHandler @ 00688600 */
  FUN_005c0028(&local_118,aQStack_a8);
  QVariant::QVariant(aQStack_98,(QMap *)&local_100);
                    /* try { // try from 0068830c to 00688323 has its CatchHandler @ 006885f8 */
  FUN_005c0028(&local_118,aQStack_98);
  QVariant::QVariant(aQStack_88,(QMap *)&local_f8);
                    /* try { // try from 0068832c to 00688343 has its CatchHandler @ 006885f0 */
  FUN_005c0028(&local_118,aQStack_88);
  QVariant::QVariant(aQStack_78,(QMap *)&local_f0);
                    /* try { // try from 0068834c to 00688363 has its CatchHandler @ 006885e8 */
  FUN_005c0028(&local_118,aQStack_78);
  QVariant::QVariant(aQStack_68,(QMap *)&local_e8);
                    /* try { // try from 0068836c to 0068837b has its CatchHandler @ 006885e0 */
  FUN_005c0028(&local_118,aQStack_68);
  QVariant::QVariant((QVariant *)local_58,(QMap *)&local_e0);
                    /* try { // try from 00688384 to 00688393 has its CatchHandler @ 006885d8 */
  FUN_005c0028(&local_118,(QString *)local_58);
  QVariant::QVariant((QVariant *)aQStack_48,(QMap *)&local_d8);
                    /* try { // try from 0068839c to 006883ab has its CatchHandler @ 006885d0 */
  FUN_005c0028(&local_118,aQStack_48);
  QVariant::QVariant((QVariant *)&local_38,(QMap *)&local_d0);
                    /* try { // try from 006883b4 to 006883c3 has its CatchHandler @ 006885c8 */
  FUN_005c0028(&local_118,(QString *)&local_38);
  QVariant::QVariant((QVariant *)&local_28,(QMap *)&local_c8);
                    /* try { // try from 006883cc to 006883db has its CatchHandler @ 006885c0 */
  FUN_005c0028(&local_118,(QVariant *)&local_28);
  QVariant::QVariant((QVariant *)&local_18,(QMap *)&local_c0);
                    /* try { // try from 006883e4 to 006883e7 has its CatchHandler @ 006884f4 */
  FUN_005c0028(&local_118,(QString *)&local_18);
  QVariant::~QVariant((QVariant *)&local_18);
  QVariant::~QVariant((QVariant *)&local_28);
  QVariant::~QVariant((QVariant *)&local_38);
  QVariant::~QVariant((QVariant *)aQStack_48);
  QVariant::~QVariant((QVariant *)local_58);
  QVariant::~QVariant(aQStack_68);
  QVariant::~QVariant(aQStack_78);
  QVariant::~QVariant(aQStack_88);
  QVariant::~QVariant(aQStack_98);
  QVariant::~QVariant(aQStack_a8);
  QVariant::~QVariant(aQStack_b8);
                    /* try { // try from 00688448 to 0068844b has its CatchHandler @ 006886b0 */
  FUN_0068ade8(param_1,&local_118);
  FUN_005c06d8((QMap *)&local_c0);
  FUN_005c06d8((QMap *)&local_c8);
  FUN_005c06d8((QMap *)&local_d0);
  FUN_005c06d8((QMap *)&local_d8);
  FUN_005c06d8((QMap *)&local_e0);
  FUN_005c06d8((QMap *)&local_e8);
  FUN_005c06d8((QMap *)&local_f0);
  FUN_005c06d8((QMap *)&local_f8);
  FUN_005c06d8((QMap *)&local_100);
  FUN_005c06d8((QMap *)&local_108);
  FUN_005c06d8((QMap *)&puStack_110);
  FUN_005bfc08(&local_118);
  return;
}

