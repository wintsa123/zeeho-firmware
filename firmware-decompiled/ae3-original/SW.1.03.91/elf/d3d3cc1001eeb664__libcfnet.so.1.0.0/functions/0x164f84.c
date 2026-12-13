// 功能：功能未能确认；可见对 Json::Value::Value、Value 的调用。
// rea decompile_all
// name: mmi::net::NetManagerService::creatUpgradeJsonFile
// address: 0x164f84
// body: available
// range: 0x164f84-0x1659df inclusive
// range: 0x165cbc-0x165ccb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::net::NetManagerService::creatUpgradeJsonFile(std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
mmi::net::NetManagerService::creatUpgradeJsonFile
          (NetManagerService *this,string *param_1,string *param_2)

{
  char cVar1;
  undefined4 uVar2;
  Value *pVVar3;
  char *pcVar4;
  StreamWriter *pSVar5;
  long *plVar6;
  unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>> auStack_8d0 [8];
  StreamWriterBuilder aSStack_8c8 [48];
  ofstream aoStack_898 [520];
  Value aVStack_690 [40];
  Value aVStack_668 [40];
  Value aVStack_640 [40];
  Value aVStack_618 [40];
  Value aVStack_5f0 [40];
  Value aVStack_5c8 [40];
  Value aVStack_5a0 [40];
  Value aVStack_578 [40];
  Value aVStack_550 [40];
  Value aVStack_528 [40];
  Value aVStack_500 [40];
  Value aVStack_4d8 [40];
  Value aVStack_4b0 [40];
  Value aVStack_488 [40];
  Value aVStack_460 [40];
  Value aVStack_438 [40];
  Value aVStack_410 [40];
  Value aVStack_3e8 [40];
  Value aVStack_3c0 [40];
  Value aVStack_398 [40];
  Value aVStack_370 [40];
  Value aVStack_348 [40];
  Value aVStack_320 [40];
  Value aVStack_2f8 [40];
  Value aVStack_2d0 [40];
  Value aVStack_2a8 [40];
  Value aVStack_280 [40];
  Value aVStack_258 [40];
  Value aVStack_230 [40];
  Value aVStack_208 [40];
  Value aVStack_1e0 [40];
  Value aVStack_1b8 [40];
  Value aVStack_190 [40];
  Value aVStack_168 [40];
  Value aVStack_140 [40];
  Value aVStack_118 [40];
  Value aVStack_f0 [40];
  Value aVStack_c8 [40];
  Value aVStack_a0 [40];
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  Json::Value::Value(aVStack_5c8,0);
                    /* try { // try from 00164fb8 to 00164fbb has its CatchHandler @ 00165ca8 */
  Json::Value::Value(aVStack_5a0,"123");
                    /* try { // try from 00164fc8 to 00164fdf has its CatchHandler @ 001659e0 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_5c8);
  Json::Value::operator=(pVVar3,aVStack_5a0);
  Json::Value::~Value(aVStack_5a0);
                    /* try { // try from 00164ff0 to 00164ff3 has its CatchHandler @ 00165ca8 */
  Json::Value::Value(aVStack_578,200);
                    /* try { // try from 00165000 to 00165017 has its CatchHandler @ 001659f0 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_5c8);
  Json::Value::operator=(pVVar3,aVStack_578);
  Json::Value::~Value(aVStack_578);
                    /* try { // try from 00165028 to 0016502b has its CatchHandler @ 00165ca8 */
  Json::Value::Value(aVStack_5f0,0);
                    /* try { // try from 00165038 to 0016503b has its CatchHandler @ 00165c98 */
  Json::Value::Value(aVStack_550,"");
                    /* try { // try from 00165048 to 0016505f has its CatchHandler @ 00165a00 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_5f0);
  Json::Value::operator=(pVVar3,aVStack_550);
  Json::Value::~Value(aVStack_550);
                    /* try { // try from 00165074 to 00165077 has its CatchHandler @ 00165c98 */
  Json::Value::Value(aVStack_528,"md5");
                    /* try { // try from 00165084 to 0016509b has its CatchHandler @ 00165a10 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_5f0);
  Json::Value::operator=(pVVar3,aVStack_528);
  Json::Value::~Value(aVStack_528);
                    /* try { // try from 001650ac to 001650af has its CatchHandler @ 00165c98 */
  Json::Value::Value(aVStack_618,0);
                    /* try { // try from 001650bc to 001650bf has its CatchHandler @ 00165c88 */
  Json::Value::Value(aVStack_500,"1");
                    /* try { // try from 001650cc to 001650e3 has its CatchHandler @ 00165a20 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_618);
  Json::Value::operator=(pVVar3,aVStack_500);
  Json::Value::~Value(aVStack_500);
                    /* try { // try from 001650f8 to 001650fb has its CatchHandler @ 00165c88 */
  Json::Value::Value(aVStack_4d8,"1");
                    /* try { // try from 00165108 to 0016511f has its CatchHandler @ 00165a30 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_618);
  Json::Value::operator=(pVVar3,aVStack_4d8);
  Json::Value::~Value(aVStack_4d8);
                    /* try { // try from 00165134 to 00165137 has its CatchHandler @ 00165c88 */
  Json::Value::Value(aVStack_4b0,"0");
                    /* try { // try from 00165144 to 0016515b has its CatchHandler @ 00165a40 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_618);
  Json::Value::operator=(pVVar3,aVStack_4b0);
  Json::Value::~Value(aVStack_4b0);
                    /* try { // try from 00165170 to 00165173 has its CatchHandler @ 00165c88 */
  Json::Value::Value(aVStack_488,"0");
                    /* try { // try from 00165180 to 00165197 has its CatchHandler @ 00165a50 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_618);
  Json::Value::operator=(pVVar3,aVStack_488);
  Json::Value::~Value(aVStack_488);
                    /* try { // try from 001651ac to 001651af has its CatchHandler @ 00165c88 */
  Json::Value::Value(aVStack_460,"0");
                    /* try { // try from 001651bc to 001651d3 has its CatchHandler @ 00165a60 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_618);
  Json::Value::operator=(pVVar3,aVStack_460);
  Json::Value::~Value(aVStack_460);
                    /* try { // try from 001651e8 to 001651eb has its CatchHandler @ 00165c88 */
  Json::Value::Value(aVStack_438,"0");
                    /* try { // try from 001651f8 to 0016520f has its CatchHandler @ 00165a70 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_618);
  Json::Value::operator=(pVVar3,aVStack_438);
  Json::Value::~Value(aVStack_438);
                    /* try { // try from 00165220 to 00165223 has its CatchHandler @ 00165c88 */
  Json::Value::Value(aVStack_410,aVStack_618);
                    /* try { // try from 00165230 to 00165247 has its CatchHandler @ 00165a80 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_5f0);
  Json::Value::operator=(pVVar3,aVStack_410);
  Json::Value::~Value(aVStack_410);
                    /* try { // try from 0016525c to 0016525f has its CatchHandler @ 00165c88 */
  Json::Value::Value(aVStack_3e8,"0");
                    /* try { // try from 0016526c to 00165283 has its CatchHandler @ 00165a90 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_5f0);
  Json::Value::operator=(pVVar3,aVStack_3e8);
  Json::Value::~Value(aVStack_3e8);
                    /* try { // try from 00165294 to 00165297 has its CatchHandler @ 00165c88 */
  Json::Value::Value(aVStack_640,0);
  pcVar4 = (char *)std::__cxx11::string::c_str(param_1);
                    /* try { // try from 001652a8 to 001652ab has its CatchHandler @ 00165c78 */
  Json::Value::Value(aVStack_3c0,pcVar4);
                    /* try { // try from 001652b8 to 001652cf has its CatchHandler @ 00165aa0 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_640);
  Json::Value::operator=(pVVar3,aVStack_3c0);
  Json::Value::~Value(aVStack_3c0);
                    /* try { // try from 001652e4 to 001652e7 has its CatchHandler @ 00165c78 */
  Json::Value::Value(aVStack_398,"");
                    /* try { // try from 001652f4 to 0016530b has its CatchHandler @ 00165ab0 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_640);
  Json::Value::operator=(pVVar3,aVStack_398);
  Json::Value::~Value(aVStack_398);
                    /* try { // try from 00165320 to 00165323 has its CatchHandler @ 00165c78 */
  Json::Value::Value(aVStack_370,"24f9f897f223c99fb58089fed965ea76");
                    /* try { // try from 00165330 to 00165347 has its CatchHandler @ 00165ac0 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_640);
  Json::Value::operator=(pVVar3,aVStack_370);
  Json::Value::~Value(aVStack_370);
  pcVar4 = (char *)std::__cxx11::string::c_str(param_2);
                    /* try { // try from 00165360 to 00165363 has its CatchHandler @ 00165c78 */
  Json::Value::Value(aVStack_348,pcVar4);
                    /* try { // try from 00165370 to 00165387 has its CatchHandler @ 00165ad0 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_640);
  Json::Value::operator=(pVVar3,aVStack_348);
  Json::Value::~Value(aVStack_348);
                    /* try { // try from 0016539c to 0016539f has its CatchHandler @ 00165c78 */
  Json::Value::Value(aVStack_320,"1.0.1");
                    /* try { // try from 001653ac to 001653c3 has its CatchHandler @ 00165ae0 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_640);
  Json::Value::operator=(pVVar3,aVStack_320);
  Json::Value::~Value(aVStack_320);
                    /* try { // try from 001653d8 to 001653db has its CatchHandler @ 00165c78 */
  Json::Value::Value(aVStack_2f8,"1");
                    /* try { // try from 001653e8 to 001653ff has its CatchHandler @ 00165af0 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_640);
  Json::Value::operator=(pVVar3,aVStack_2f8);
  Json::Value::~Value(aVStack_2f8);
                    /* try { // try from 00165414 to 00165417 has its CatchHandler @ 00165c78 */
  Json::Value::Value(aVStack_2d0,"1");
                    /* try { // try from 00165424 to 0016543b has its CatchHandler @ 00165b00 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_640);
  Json::Value::operator=(pVVar3,aVStack_2d0);
  Json::Value::~Value(aVStack_2d0);
                    /* try { // try from 00165450 to 00165453 has its CatchHandler @ 00165c78 */
  Json::Value::Value(aVStack_2a8,"");
                    /* try { // try from 00165460 to 00165477 has its CatchHandler @ 00165b10 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_640);
  Json::Value::operator=(pVVar3,aVStack_2a8);
  Json::Value::~Value(aVStack_2a8);
                    /* try { // try from 00165488 to 0016548b has its CatchHandler @ 00165c78 */
  Json::Value::Value(aVStack_280,1);
                    /* try { // try from 00165498 to 001654af has its CatchHandler @ 00165b20 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_640);
  Json::Value::operator=(pVVar3,aVStack_280);
  Json::Value::~Value(aVStack_280);
                    /* try { // try from 001654c0 to 001654c3 has its CatchHandler @ 00165c78 */
  Json::Value::Value(aVStack_258,1);
                    /* try { // try from 001654d0 to 001654e7 has its CatchHandler @ 00165b30 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_640);
  Json::Value::operator=(pVVar3,aVStack_258);
  Json::Value::~Value(aVStack_258);
                    /* try { // try from 001654fc to 001654ff has its CatchHandler @ 00165c78 */
  Json::Value::Value(aVStack_230,"93026730");
                    /* try { // try from 0016550c to 00165523 has its CatchHandler @ 00165b40 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_640);
  Json::Value::operator=(pVVar3,aVStack_230);
  Json::Value::~Value(aVStack_230);
                    /* try { // try from 00165538 to 0016553b has its CatchHandler @ 00165c78 */
  Json::Value::Value(aVStack_208,"");
                    /* try { // try from 00165548 to 0016555f has its CatchHandler @ 00165b50 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_640);
  Json::Value::operator=(pVVar3,aVStack_208);
  Json::Value::~Value(aVStack_208);
                    /* try { // try from 00165570 to 00165573 has its CatchHandler @ 00165c78 */
  Json::Value::Value(aVStack_1e0,0);
                    /* try { // try from 00165580 to 00165597 has its CatchHandler @ 00165b60 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_640);
  Json::Value::operator=(pVVar3,aVStack_1e0);
  Json::Value::~Value(aVStack_1e0);
                    /* try { // try from 001655a8 to 001655ab has its CatchHandler @ 00165c78 */
  Json::Value::Value(aVStack_1b8,0x14);
                    /* try { // try from 001655b8 to 001655cf has its CatchHandler @ 00165b70 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_640);
  Json::Value::operator=(pVVar3,aVStack_1b8);
  Json::Value::~Value(aVStack_1b8);
                    /* try { // try from 001655e0 to 001655e3 has its CatchHandler @ 00165c78 */
  Json::Value::Value(aVStack_668,6);
                    /* try { // try from 001655ec to 001655fb has its CatchHandler @ 00165c68 */
  Json::Value::append(aVStack_668);
  Json::Value::Value(aVStack_190,aVStack_668);
                    /* try { // try from 00165608 to 0016561f has its CatchHandler @ 00165b80 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_5f0);
  Json::Value::operator=(pVVar3,aVStack_190);
  Json::Value::~Value(aVStack_190);
                    /* try { // try from 00165630 to 00165633 has its CatchHandler @ 00165c68 */
  Json::Value::Value(aVStack_168,2);
                    /* try { // try from 00165640 to 00165657 has its CatchHandler @ 00165b90 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_5f0);
  Json::Value::operator=(pVVar3,aVStack_168);
  Json::Value::~Value(aVStack_168);
                    /* try { // try from 00165668 to 0016566b has its CatchHandler @ 00165c68 */
  Json::Value::Value(aVStack_690,0);
                    /* try { // try from 00165678 to 0016567b has its CatchHandler @ 00165c58 */
  Json::Value::Value(aVStack_140,"value1");
                    /* try { // try from 00165688 to 0016569f has its CatchHandler @ 00165ba0 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_690);
  Json::Value::operator=(pVVar3,aVStack_140);
  Json::Value::~Value(aVStack_140);
                    /* try { // try from 001656b4 to 001656b7 has its CatchHandler @ 00165c58 */
  Json::Value::Value(aVStack_118,"value2");
                    /* try { // try from 001656c4 to 001656db has its CatchHandler @ 00165bb0 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_690);
  Json::Value::operator=(pVVar3,aVStack_118);
  Json::Value::~Value(aVStack_118);
                    /* try { // try from 001656f0 to 001656f3 has its CatchHandler @ 00165c58 */
  Json::Value::Value(aVStack_f0,"{\"ota_notice\":\"\"}");
                    /* try { // try from 00165700 to 00165717 has its CatchHandler @ 00165bc0 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_690);
  Json::Value::operator=(pVVar3,aVStack_f0);
  Json::Value::~Value(aVStack_f0);
                    /* try { // try from 00165728 to 0016572b has its CatchHandler @ 00165c58 */
  Json::Value::Value(aVStack_c8,aVStack_690);
                    /* try { // try from 00165738 to 0016574f has its CatchHandler @ 00165bd0 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_5f0);
  Json::Value::operator=(pVVar3,aVStack_c8);
  Json::Value::~Value(aVStack_c8);
                    /* try { // try from 00165760 to 00165763 has its CatchHandler @ 00165c58 */
  Json::Value::Value(aVStack_a0,0x1e);
                    /* try { // try from 00165770 to 00165787 has its CatchHandler @ 00165be0 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_5f0);
  Json::Value::operator=(pVVar3,aVStack_a0);
  Json::Value::~Value(aVStack_a0);
                    /* try { // try from 00165798 to 0016579b has its CatchHandler @ 00165c58 */
  Json::Value::Value(aVStack_78,aVStack_5f0);
                    /* try { // try from 001657a8 to 001657bf has its CatchHandler @ 00165bf0 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_5c8);
  Json::Value::operator=(pVVar3,aVStack_78);
  Json::Value::~Value(aVStack_78);
  uVar2 = std::operator|(0x10,0x20);
                    /* try { // try from 001657e4 to 001657e7 has its CatchHandler @ 00165c58 */
  std::ofstream::ofstream(aoStack_898,"/userdata/upgrade_json_file.txt",uVar2);
                    /* try { // try from 001657ec to 00165837 has its CatchHandler @ 00165c48 */
  cVar1 = std::ofstream::is_open();
  if (cVar1 == '\x01') {
    Json::StreamWriterBuilder::StreamWriterBuilder(aSStack_8c8);
                    /* try { // try from 00165844 to 00165847 has its CatchHandler @ 00165c38 */
    Json::Value::Value(aVStack_50,"    ");
    std::allocator<char>::allocator();
                    /* try { // try from 00165860 to 00165863 has its CatchHandler @ 00165c10 */
    std::__cxx11::string::string(asStack_28,"indentation",aaStack_8);
                    /* try { // try from 0016586c to 00165883 has its CatchHandler @ 00165c00 */
    pVVar3 = (Value *)Json::StreamWriterBuilder::operator[](aSStack_8c8,asStack_28);
    Json::Value::operator=(pVVar3,aVStack_50);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    Json::Value::~Value(aVStack_50);
                    /* try { // try from 001658a0 to 001658a3 has its CatchHandler @ 00165c38 */
    pSVar5 = (StreamWriter *)Json::StreamWriterBuilder::newStreamWriter();
    std::unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>>::
    unique_ptr<std::default_delete<Json::StreamWriter>,void>(auStack_8d0,pSVar5);
    plVar6 = (long *)std::unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>>::
                     operator->(auStack_8d0);
                    /* try { // try from 001658dc to 001658fb has its CatchHandler @ 00165c28 */
    (**(code **)(*plVar6 + 0x10))(plVar6,aVStack_5c8,aoStack_898);
    std::ostream::flush();
    system("sync");
    std::ofstream::close();
    std::unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>>::~unique_ptr
              (auStack_8d0);
    Json::StreamWriterBuilder::~StreamWriterBuilder(aSStack_8c8);
  }
  else {
    _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0x1dc,"Cannot create file:upgrade_json_file.txt");
  }
  std::ofstream::~ofstream(aoStack_898);
  Json::Value::~Value(aVStack_690);
  Json::Value::~Value(aVStack_668);
  Json::Value::~Value(aVStack_640);
  Json::Value::~Value(aVStack_618);
  Json::Value::~Value(aVStack_5f0);
  Json::Value::~Value(aVStack_5c8);
  return;
}

