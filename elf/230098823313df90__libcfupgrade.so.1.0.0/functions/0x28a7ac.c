// 功能：UpgradeService：通知 UpgradeStatusToCloudEx。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::notifyUpgradeStatusToCloudEx
// address: 0x28a7ac
// body: available
// range: 0x28a7ac-0x28b35b inclusive
// range: 0x28b69c-0x28b6bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::notifyUpgradeStatusToCloudEx(mmi::upgrade::ReportProgressInfo&) */

undefined8 __thiscall
mmi::upgrade::UpgradeService::notifyUpgradeStatusToCloudEx
          (UpgradeService *this,ReportProgressInfo *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ReportProgressInfo RVar4;
  ReportProgressInfo RVar5;
  ReportProgressInfo RVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  Value *pVVar14;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  long *plVar15;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this_01;
  long lVar16;
  undefined8 uVar17;
  code *pcVar18;
  Value aVStack_4d0 [40];
  StreamWriterBuilder aSStack_4a8 [48];
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_478 [16];
  undefined8 local_468;
  undefined8 local_460;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_458 [24];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_440 [16];
  string asStack_430 [32];
  string asStack_410 [32];
  string asStack_3f0 [32];
  allocator aaStack_3d0 [8];
  string asStack_3c8 [32];
  allocator aaStack_3a8 [8];
  allocator aaStack_3a0 [8];
  string asStack_398 [32];
  Value aVStack_378 [40];
  Value aVStack_350 [40];
  Value aVStack_328 [40];
  Value aVStack_300 [40];
  Value aVStack_2d8 [40];
  Value aVStack_2b0 [40];
  Value aVStack_288 [40];
  Value aVStack_260 [40];
  Value aVStack_238 [40];
  string asStack_210 [32];
  Value aVStack_1f0 [40];
  Value aVStack_1c8 [40];
  Value aVStack_1a0 [40];
  Value aVStack_178 [40];
  Value aVStack_150 [40];
  Value aVStack_128 [40];
  string asStack_100 [32];
  allocator aaStack_e0 [8];
  Value aVStack_d8 [40];
  string asStack_b0 [32];
  allocator aaStack_90 [8];
  string asStack_88 [32];
  undefined8 local_68;
  undefined8 local_60;
  uchar local_51;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_50 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_40 [16];
  long local_30;
  int local_1c;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_18;
  int local_10;
  int local_c;
  int local_8;
  byte local_1;
  
  if ((this[0x269] == (UpgradeService)0x0) || (this[0x26a] == (UpgradeService)0x1)) {
    iVar9 = (**(code **)(*(long *)this + 0x198))(this);
    if ((iVar9 == 1) &&
       (cVar7 = std::__cxx11::string::empty((string *)(param_1 + 0x20)), cVar7 != '\0')) {
      bVar8 = true;
    }
    else {
      bVar8 = false;
    }
    if (bVar8) {
      uVar17 = 0;
    }
    else {
      cVar7 = std::__cxx11::string::empty((string *)(param_1 + 0x20));
      if (cVar7 != '\0') {
        std::allocator<char>::allocator();
                    /* try { // try from 0028a888 to 0028a88b has its CatchHandler @ 0028b36c */
        std::__cxx11::string::string(asStack_3f0,"SOC_UPGRAED_TASK_ID",aaStack_3d0);
                    /* try { // try from 0028a898 to 0028a89b has its CatchHandler @ 0028b35c */
        local_8 = mmi::utils::MmiStorage::getString(asStack_3f0,(string *)(param_1 + 0x20));
        std::__cxx11::string::~string(asStack_3f0);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_3d0);
        if (local_8 != 0) {
          _mmi_vlog(6,"mmi_upgrade",0xe6,"notifyUpgradeStatusToCloud no upgrade taskId");
          return 0;
        }
        uVar17 = std::__cxx11::string::c_str((string *)(param_1 + 0x20));
        _mmi_vlog(6,"mmi_upgrade",0xe4,"get upgrade taskId from db file success, taskId = %s",uVar17
                 );
      }
      cVar7 = std::__cxx11::string::empty((string *)param_1);
      if (cVar7 != '\0') {
        std::allocator<char>::allocator();
                    /* try { // try from 0028a950 to 0028a953 has its CatchHandler @ 0028b390 */
        std::__cxx11::string::string(asStack_3c8,"SOC_UPGRAED_SINGAL_TASK_ID",aaStack_3a8);
                    /* try { // try from 0028a95c to 0028a95f has its CatchHandler @ 0028b380 */
        local_c = mmi::utils::MmiStorage::getString(asStack_3c8,(string *)param_1);
        std::__cxx11::string::~string(asStack_3c8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_3a8);
        if (local_c == 0) {
          uVar17 = std::__cxx11::string::c_str((string *)param_1);
          _mmi_vlog(6,"mmi_upgrade",0xef,
                    "get upgrade singleTaskId from db file success, singleTaskId = %s",uVar17);
        }
        else {
          _mmi_vlog(6,"mmi_upgrade",0xf1,"no stored upgrade singleTaskId");
        }
      }
      local_10 = *(int *)(this + 0x8c);
      std::allocator<char>::allocator();
                    /* try { // try from 0028aa08 to 0028aa0b has its CatchHandler @ 0028b3a4 */
      std::__cxx11::string::string(asStack_410,"",aaStack_3a0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_3a0);
      local_18 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                  *)(this + 0xf0);
      local_460 = std::
                  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                  ::begin(local_18);
      local_468 = std::
                  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                  ::end(local_18);
      while (bVar8 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_460,(__normal_iterator *)&local_468),
            bVar8) {
        local_30 = __gnu_cxx::
                   __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                   ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                                *)&local_460);
                    /* try { // try from 0028aa7c to 0028aa7f has its CatchHandler @ 0028b688 */
        std::operator+((string *)(local_30 + 0x38),",");
                    /* try { // try from 0028aa88 to 0028aa8b has its CatchHandler @ 0028b3b8 */
        std::__cxx11::string::operator+=(asStack_410,asStack_398);
        std::__cxx11::string::~string(asStack_398);
        __gnu_cxx::
        __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
        ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                      *)&local_460);
      }
      cVar7 = std::__cxx11::string::empty(asStack_410);
      if (cVar7 != '\x01') {
        std::__cxx11::string::pop_back(asStack_410);
      }
      uVar17 = std::__cxx11::string::c_str((string *)(param_1 + 0x20));
      uVar10 = std::__cxx11::string::c_str((string *)param_1);
      uVar11 = std::__cxx11::string::c_str((string *)(param_1 + 0x40));
      RVar4 = param_1[0x60];
      RVar5 = param_1[0x61];
      RVar6 = param_1[0x62];
      uVar1 = *(undefined2 *)(param_1 + 100);
      uVar2 = *(undefined2 *)(param_1 + 0x66);
      uVar3 = *(undefined2 *)(param_1 + 0x68);
      uVar12 = std::__cxx11::string::c_str((string *)(param_1 + 0x70));
      uVar13 = std::__cxx11::string::c_str(asStack_410);
                    /* try { // try from 0028aba0 to 0028aba3 has its CatchHandler @ 0028b688 */
      _mmi_vlog(6,"mmi_upgrade",0x103,
                "20001: taskId:%s, singleTaskId:%s, moduleName:%s, status:%d, step:%d, totalStep:%d, remainDownloadSecond:%d, remainUpgradeSecond:%d, errorCode:%d, errorDetail:%s, singleTaskIds:%s"
                ,uVar17,uVar10,uVar11,(int)(char)RVar4,(int)(char)RVar5,(int)(char)RVar6,uVar1,uVar2
                ,uVar3,uVar12,uVar13);
      std::__cxx11::string::string(asStack_430);
                    /* try { // try from 0028abb4 to 0028abb7 has its CatchHandler @ 0028b584 */
      Json::Value::Value(aVStack_4d0,0);
                    /* try { // try from 0028abc0 to 0028abc3 has its CatchHandler @ 0028b568 */
      Json::Value::Value(aVStack_378,(string *)param_1);
                    /* try { // try from 0028abd0 to 0028abe7 has its CatchHandler @ 0028b3c8 */
      pVVar14 = (Value *)Json::Value::operator[]((char *)aVStack_4d0);
      Json::Value::operator=(pVVar14,aVStack_378);
      Json::Value::~Value(aVStack_378);
                    /* try { // try from 0028abfc to 0028abff has its CatchHandler @ 0028b568 */
      Json::Value::Value(aVStack_350,(string *)(param_1 + 0x20));
                    /* try { // try from 0028ac0c to 0028ac23 has its CatchHandler @ 0028b3dc */
      pVVar14 = (Value *)Json::Value::operator[]((char *)aVStack_4d0);
      Json::Value::operator=(pVVar14,aVStack_350);
      Json::Value::~Value(aVStack_350);
                    /* try { // try from 0028ac3c to 0028ac3f has its CatchHandler @ 0028b568 */
      Json::Value::Value(aVStack_328,(int)(char)param_1[0x60]);
                    /* try { // try from 0028ac4c to 0028ac63 has its CatchHandler @ 0028b3f0 */
      pVVar14 = (Value *)Json::Value::operator[]((char *)aVStack_4d0);
      Json::Value::operator=(pVVar14,aVStack_328);
      Json::Value::~Value(aVStack_328);
                    /* try { // try from 0028ac7c to 0028ac7f has its CatchHandler @ 0028b568 */
      Json::Value::Value(aVStack_300,(int)(char)param_1[0x61]);
                    /* try { // try from 0028ac8c to 0028aca3 has its CatchHandler @ 0028b404 */
      pVVar14 = (Value *)Json::Value::operator[]((char *)aVStack_4d0);
      Json::Value::operator=(pVVar14,aVStack_300);
      Json::Value::~Value(aVStack_300);
                    /* try { // try from 0028acbc to 0028acbf has its CatchHandler @ 0028b568 */
      Json::Value::Value(aVStack_2d8,(int)(char)param_1[0x62]);
                    /* try { // try from 0028accc to 0028ace3 has its CatchHandler @ 0028b418 */
      pVVar14 = (Value *)Json::Value::operator[]((char *)aVStack_4d0);
      Json::Value::operator=(pVVar14,aVStack_2d8);
      Json::Value::~Value(aVStack_2d8);
                    /* try { // try from 0028acfc to 0028acff has its CatchHandler @ 0028b568 */
      Json::Value::Value(aVStack_2b0,(uint)*(ushort *)(param_1 + 100));
                    /* try { // try from 0028ad0c to 0028ad23 has its CatchHandler @ 0028b42c */
      pVVar14 = (Value *)Json::Value::operator[]((char *)aVStack_4d0);
      Json::Value::operator=(pVVar14,aVStack_2b0);
      Json::Value::~Value(aVStack_2b0);
                    /* try { // try from 0028ad3c to 0028ad3f has its CatchHandler @ 0028b568 */
      Json::Value::Value(aVStack_288,(uint)*(ushort *)(param_1 + 0x66));
                    /* try { // try from 0028ad4c to 0028ad63 has its CatchHandler @ 0028b440 */
      pVVar14 = (Value *)Json::Value::operator[]((char *)aVStack_4d0);
      Json::Value::operator=(pVVar14,aVStack_288);
      Json::Value::~Value(aVStack_288);
                    /* try { // try from 0028ad78 to 0028ad7b has its CatchHandler @ 0028b568 */
      Json::Value::Value(aVStack_260,(string *)(param_1 + 0x40));
                    /* try { // try from 0028ad88 to 0028ad9f has its CatchHandler @ 0028b454 */
      pVVar14 = (Value *)Json::Value::operator[]((char *)aVStack_4d0);
      Json::Value::operator=(pVVar14,aVStack_260);
      Json::Value::~Value(aVStack_260);
                    /* try { // try from 0028adc0 to 0028adc3 has its CatchHandler @ 0028b568 */
      std::__cxx11::to_string
                ((__cxx11 *)(ulong)*(ushort *)(param_1 + 0x68),(uint)*(ushort *)(param_1 + 0x68));
                    /* try { // try from 0028adcc to 0028adcf has its CatchHandler @ 0028b47c */
      Json::Value::Value(aVStack_238,asStack_210);
                    /* try { // try from 0028addc to 0028adf3 has its CatchHandler @ 0028b468 */
      pVVar14 = (Value *)Json::Value::operator[]((char *)aVStack_4d0);
      Json::Value::operator=(pVVar14,aVStack_238);
      Json::Value::~Value(aVStack_238);
      std::__cxx11::string::~string(asStack_210);
                    /* try { // try from 0028ae10 to 0028ae13 has its CatchHandler @ 0028b568 */
      Json::Value::Value(aVStack_1f0,(string *)(param_1 + 0x70));
                    /* try { // try from 0028ae20 to 0028ae37 has its CatchHandler @ 0028b490 */
      pVVar14 = (Value *)Json::Value::operator[]((char *)aVStack_4d0);
      Json::Value::operator=(pVVar14,aVStack_1f0);
      Json::Value::~Value(aVStack_1f0);
                    /* try { // try from 0028ae48 to 0028ae4b has its CatchHandler @ 0028b568 */
      Json::Value::Value(aVStack_1c8,local_10);
                    /* try { // try from 0028ae58 to 0028ae6f has its CatchHandler @ 0028b4a4 */
      pVVar14 = (Value *)Json::Value::operator[]((char *)aVStack_4d0);
      Json::Value::operator=(pVVar14,aVStack_1c8);
      Json::Value::~Value(aVStack_1c8);
                    /* try { // try from 0028ae80 to 0028ae83 has its CatchHandler @ 0028b568 */
      Json::Value::Value(aVStack_1a0,asStack_410);
                    /* try { // try from 0028ae90 to 0028aea7 has its CatchHandler @ 0028b4b8 */
      pVVar14 = (Value *)Json::Value::operator[]((char *)aVStack_4d0);
      Json::Value::operator=(pVVar14,aVStack_1a0);
      Json::Value::~Value(aVStack_1a0);
                    /* try { // try from 0028aeb8 to 0028aebb has its CatchHandler @ 0028b568 */
      Json::Value::Value(aVStack_178,2);
                    /* try { // try from 0028aec8 to 0028aedf has its CatchHandler @ 0028b4cc */
      pVVar14 = (Value *)Json::Value::operator[]((char *)aVStack_4d0);
      Json::Value::operator=(pVVar14,aVStack_178);
      Json::Value::~Value(aVStack_178);
                    /* try { // try from 0028aef4 to 0028aef7 has its CatchHandler @ 0028b568 */
      Json::Value::Value(aVStack_150,"v2");
                    /* try { // try from 0028af04 to 0028af1b has its CatchHandler @ 0028b4e0 */
      pVVar14 = (Value *)Json::Value::operator[]((char *)aVStack_4d0);
      Json::Value::operator=(pVVar14,aVStack_150);
      Json::Value::~Value(aVStack_150);
                    /* try { // try from 0028af28 to 0028af2b has its CatchHandler @ 0028b568 */
      Json::StreamWriterBuilder::StreamWriterBuilder(aSStack_4a8);
                    /* try { // try from 0028af34 to 0028af37 has its CatchHandler @ 0028b554 */
      Json::Value::Value(aVStack_128,true);
      std::allocator<char>::allocator();
                    /* try { // try from 0028af50 to 0028af53 has its CatchHandler @ 0028b508 */
      std::__cxx11::string::string(asStack_100,"useEmptyStringForNull",aaStack_e0);
                    /* try { // try from 0028af5c to 0028af73 has its CatchHandler @ 0028b4f4 */
      pVVar14 = (Value *)Json::StreamWriterBuilder::operator[](aSStack_4a8,asStack_100);
      Json::Value::operator=(pVVar14,aVStack_128);
      std::__cxx11::string::~string(asStack_100);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_e0);
      Json::Value::~Value(aVStack_128);
                    /* try { // try from 0028af98 to 0028af9b has its CatchHandler @ 0028b554 */
      Json::Value::Value(aVStack_d8,"");
      std::allocator<char>::allocator();
                    /* try { // try from 0028afb4 to 0028afb7 has its CatchHandler @ 0028b538 */
      std::__cxx11::string::string(asStack_b0,"indentation",aaStack_90);
                    /* try { // try from 0028afc0 to 0028afd7 has its CatchHandler @ 0028b524 */
      pVVar14 = (Value *)Json::StreamWriterBuilder::operator[](aSStack_4a8,asStack_b0);
      Json::Value::operator=(pVVar14,aVStack_d8);
      std::__cxx11::string::~string(asStack_b0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
      Json::Value::~Value(aVStack_d8);
                    /* try { // try from 0028b000 to 0028b08f has its CatchHandler @ 0028b554 */
      Json::writeString_abi_cxx11_((Factory *)aSStack_4a8,aVStack_4d0);
      std::__cxx11::string::operator=(asStack_430,asStack_88);
      std::__cxx11::string::~string(asStack_88);
      std::__cxx11::string::operator=((string *)(this + 0x4d0),asStack_430);
      RVar4 = param_1[0x60];
      uVar17 = std::__cxx11::string::c_str((string *)(param_1 + 0x20));
      uVar1 = *(undefined2 *)(param_1 + 0x68);
      uVar10 = std::__cxx11::string::c_str(asStack_430);
      _mmi_vlog(6,"mmi_upgrade",0x11c,
                "notifyUpgradeStatusToCloudEx status:%d, taskId:%s, errorCode:%d, eventParamStr:%s",
                (int)(char)RVar4,uVar17,uVar1,uVar10);
      Json::StreamWriterBuilder::~StreamWriterBuilder(aSStack_4a8);
      Json::Value::~Value(aVStack_4d0);
      local_68 = std::__cxx11::string::begin(asStack_430);
      local_60 = std::__cxx11::string::end(asStack_430);
                    /* try { // try from 0028b0c8 to 0028b0cb has its CatchHandler @ 0028b678 */
      std::
      make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
                ((__normal_iterator *)&local_68,(__normal_iterator *)&local_60);
      this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                std::
                __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_440);
      local_51 = '\0';
                    /* try { // try from 0028b0e8 to 0028b0eb has its CatchHandler @ 0028b668 */
      std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(this_00,&local_51);
      if (((char)param_1[0x61] < '\0') || ('c' < (char)param_1[0x61])) {
        local_1 = 0;
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_458);
        do {
          if (2 < local_1) break;
          plVar15 = (long *)std::
                            __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)(this + 8));
          pcVar18 = *(code **)(*plVar15 + 0x60);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    (asStack_40,a_Stack_440);
                    /* try { // try from 0028b210 to 0028b213 has its CatchHandler @ 0028b640 */
          (*pcVar18)(a_Stack_478,plVar15,3,0x60000008,asStack_40,2000,0);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_40);
          this_01 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                    std::
                    __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(a_Stack_478);
                    /* try { // try from 0028b234 to 0028b307 has its CatchHandler @ 0028b650 */
          local_1c = utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::get
                               (this_01,avStack_458);
          if (local_1c == 0) {
            lVar16 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_458);
            if (lVar16 != 5) {
              uVar17 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_458);
              _mmi_vlog(3,"mmi_upgrade",0x139,
                        "Notify upgrade status get mmicp_result_t data size error(%d), drop!!!",
                        uVar17);
              goto LAB_0028b308;
            }
            _mmi_vlog(6,"mmi_upgrade",0x135,
                      "Notify upgrade status to cloud success, retry count: %d",local_1);
            bVar8 = false;
          }
          else {
            _mmi_vlog(3,"mmi_upgrade",0x13d,
                      "Notify upgrade status failed to get property, retry count:%d",local_1);
LAB_0028b308:
            local_1 = local_1 + 1;
            bVar8 = true;
          }
          std::
          shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
          ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                         *)a_Stack_478);
        } while (bVar8);
        uVar17 = 1;
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_458);
      }
      else {
        plVar15 = (long *)std::
                          __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)(this + 8));
        pcVar18 = *(code **)(*plVar15 + 0x50);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_50,a_Stack_440);
                    /* try { // try from 0028b154 to 0028b157 has its CatchHandler @ 0028b630 */
        iVar9 = (*pcVar18)(plVar15,3,0x60000008,0,asStack_50,0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_50);
        if (iVar9 == 0) {
          uVar17 = 1;
        }
        else {
                    /* try { // try from 0028b194 to 0028b197 has its CatchHandler @ 0028b668 */
          _mmi_vlog(3,"mmi_upgrade",0x128,"Failed to notify module upgrade status");
          uVar17 = 0;
        }
      }
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_440
                );
      std::__cxx11::string::~string(asStack_430);
      std::__cxx11::string::~string(asStack_410);
    }
  }
  else {
    uVar17 = 0;
  }
  return uVar17;
}

