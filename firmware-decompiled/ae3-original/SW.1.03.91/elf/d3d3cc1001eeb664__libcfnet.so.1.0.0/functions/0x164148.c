// 功能：功能未能确认；可见对 operator_new__、strlen 的调用。
// rea decompile_all
// name: mmi::net::NetManagerService::socket_conn
// address: 0x164148
// body: available
// range: 0x164148-0x164ea7 inclusive
// range: 0x164f70-0x164f83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::net::NetManagerService::socket_conn(void*) */

undefined8 mmi::net::NetManagerService::socket_conn(void *param_1)

{
  long lVar1;
  bool bVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  size_t sVar6;
  ssize_t sVar7;
  undefined8 uVar8;
  char *pcVar9;
  int *piVar10;
  undefined8 unaff_x20;
  string asStack_100608 [32];
  string asStack_1005e8 [32];
  string asStack_1005c8 [32];
  string asStack_1005a8 [32];
  Value aVStack_100588 [40];
  CharReaderBuilder aCStack_100560 [48];
  istringstream aiStack_100530 [1024];
  undefined2 uStack_100130;
  undefined1 uStack_10012e;
  char acStack_100128 [20];
  undefined4 uStack_100114;
  char acStack_100110 [44];
  socklen_t sStack_1000e4;
  sockaddr sStack_1000e0;
  sockaddr sStack_1000d0;
  char acStack_1000c0 [1048576];
  allocator aaStack_c0 [8];
  allocator aaStack_b8 [8];
  string asStack_b0 [32];
  string asStack_90 [32];
  allocator aaStack_70 [8];
  long local_68;
  long local_60;
  long local_58;
  time_t local_50;
  time_t local_48;
  FILE *local_40;
  int local_38;
  int local_34;
  char *local_30;
  char *local_28;
  NetManagerService *local_20;
  int local_14;
  long local_10;
  longlong local_8;
  
  local_20 = param_1;
  local_28 = operator_new__(0x400);
  local_30 = operator_new__(0x400);
  sVar6 = strlen(local_30);
  builtin_strncpy(local_30 + sVar6,"/datacache/ota/",0x10);
  iVar5 = socket(2,1,0);
  *(int *)(local_20 + 0x5c) = iVar5;
  if (*(int *)(local_20 + 0x5c) < 0) {
    _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0xdd,"socket create error !\n");
    unaff_x20 = 0;
  }
  else {
    uStack_100114 = 1;
    memset(acStack_100110,0,0x28);
    strncpy(acStack_100110,"p2p0",0xf);
    setsockopt(*(int *)(local_20 + 0x5c),1,0x19,acStack_100110,0x28);
    setsockopt(*(int *)(local_20 + 0x5c),1,2,&uStack_100114,4);
    sStack_1000e0.sa_family = 2;
    sStack_1000e0.sa_data._0_2_ = htons(0x2766);
    sStack_1000e0.sa_data._2_4_ = inet_addr("192.168.49.1");
    local_34 = bind(*(int *)(local_20 + 0x5c),&sStack_1000e0,0x10);
    if (local_34 < 0) {
      _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0xef,"bind error %d\n",local_34);
      unaff_x20 = 0;
    }
    else {
      iVar5 = listen(*(int *)(local_20 + 0x5c),5);
      if (iVar5 == 0) {
        sStack_1000e4 = 0x10;
        do {
          while( true ) {
            if (local_20[0x70] == (NetManagerService)0x0) {
              _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0x1a1,"P2PThread socket_conn exit");
              return 0;
            }
            iVar5 = accept(*(int *)(local_20 + 0x5c),&sStack_1000d0,&sStack_1000e4);
            *(int *)(local_20 + 0x60) = iVar5;
            if (*(int *)(local_20 + 0x60) != -1) break;
            _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0xfe,"accept error\n");
            if (local_20[0x70] != (NetManagerService)0x1) {
              return 0;
            }
          }
          if (-1 < *(int *)(local_20 + 0x60)) {
            inet_ntop(2,sStack_1000d0.sa_data + 2,acStack_100128,0x10);
            _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0x109,"Client IP: %s",acStack_100128);
          }
          std::allocator<char>::allocator();
                    /* try { // try from 001644a0 to 001644a3 has its CatchHandler @ 00164ea8 */
          std::__cxx11::string::string
                    (asStack_100608,"/datacache/ota/local_upgrade_flag.txt",aaStack_c0);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
                    /* try { // try from 001644b4 to 0016459b has its CatchHandler @ 00164f5c */
          cVar4 = mmi::upgrade::UpgradeUtils::fileExists(asStack_100608);
          if (cVar4 == '\0') {
            local_8 = 0;
            do {
              if (local_20[0x70] == (NetManagerService)0x0) {
LAB_00164e50:
                bVar2 = true;
                goto LAB_00164e54;
              }
              local_38 = 0;
              memset(acStack_1000c0,0,0x100000);
              sVar7 = recv(*(int *)(local_20 + 0x60),acStack_1000c0,0x100000,0);
              local_38 = (int)sVar7;
              if (local_38 < 0) {
                _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0x11b,"recv upgradeType error");
                goto LAB_00164e50;
              }
              std::allocator<char>::allocator();
                    /* try { // try from 001645bc to 001645bf has its CatchHandler @ 00164ec0 */
              std::__cxx11::string::string(asStack_1005e8,acStack_1000c0,aaStack_b8);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
              std::__cxx11::string::string(asStack_1005c8);
                    /* try { // try from 001645e4 to 0016463f has its CatchHandler @ 00164f44 */
              cVar4 = isNumber(local_20,asStack_1005e8);
              puVar3 = PTR_s_NetManagerService_001aedb0;
              if (cVar4 == '\x01') {
                    /* try { // try from 00164710 to 0016474b has its CatchHandler @ 00164f44 */
                _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,300,"jsonStr is number: %s",
                          acStack_1000c0);
                local_8 = atoll(acStack_1000c0);
                std::__cxx11::string::operator=(asStack_1005c8,"DASH");
              }
              else {
                uVar8 = std::__cxx11::string::c_str(asStack_1005e8);
                _mmi_vlog(6,puVar3,0x123,"jsonStr: %s",uVar8);
                Json::Value::Value(aVStack_100588,0);
                    /* try { // try from 0016464c to 0016464f has its CatchHandler @ 00164efc */
                std::__cxx11::istringstream::istringstream(aiStack_100530,asStack_1005e8,8);
                std::__cxx11::string::string(asStack_1005a8);
                    /* try { // try from 0016465c to 0016465f has its CatchHandler @ 00164ee4 */
                Json::CharReaderBuilder::CharReaderBuilder(aCStack_100560);
                    /* try { // try from 00164670 to 001646a7 has its CatchHandler @ 00164ed4 */
                cVar4 = Json::parseFromStream
                                  ((Factory *)aCStack_100560,(istream *)aiStack_100530,
                                   aVStack_100588,asStack_1005a8);
                if (cVar4 != '\0') {
                  Json::Value::operator[]((char *)aVStack_100588);
                  Json::Value::asString_abi_cxx11_();
                  std::__cxx11::string::operator=(asStack_1005c8,asStack_b0);
                  std::__cxx11::string::~string(asStack_b0);
                }
                Json::CharReaderBuilder::~CharReaderBuilder(aCStack_100560);
                std::__cxx11::string::~string(asStack_1005a8);
                std::__cxx11::istringstream::~istringstream(aiStack_100530);
                Json::Value::~Value(aVStack_100588);
              }
              std::operator+(asStack_1005c8,".zip");
              pcVar9 = (char *)std::__cxx11::string::c_str(asStack_1005c8);
              strcat(local_30,pcVar9);
              sVar6 = strlen(local_30);
              (local_30 + sVar6)[0] = '/';
              puVar3 = PTR_s_NetManagerService_001aedb0;
              (local_30 + sVar6)[1] = '\0';
              uVar8 = std::__cxx11::string::c_str(asStack_1005c8);
                    /* try { // try from 001647c4 to 001647c7 has its CatchHandler @ 00164f34 */
              _mmi_vlog(6,puVar3,0x135,"upgradeType %s",uVar8);
              std::allocator<char>::allocator();
                    /* try { // try from 001647f0 to 001647f3 has its CatchHandler @ 00164f20 */
              std::__cxx11::string::string(asStack_90,local_30,aaStack_70);
                    /* try { // try from 00164800 to 00164803 has its CatchHandler @ 00164f0c */
              cVar4 = mmi::upgrade::UpgradeUtils::mkdir_p(asStack_90,0x1ed);
              std::__cxx11::string::~string(asStack_90);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
              if (cVar4 != '\0') {
                    /* try { // try from 00164850 to 00164db7 has its CatchHandler @ 00164f34 */
                _mmi_vlog(3,PTR_s_NetManagerService_001aedb0,0x138,"Failed to create directory %s",
                          local_30);
              }
              if (local_8 == 0) {
                memset(acStack_1000c0,0,0x100000);
                sVar7 = recv(*(int *)(local_20 + 0x60),acStack_1000c0,0x100000,0);
                local_38 = (int)sVar7;
                if (local_38 < 0) {
                  _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0x141,"recv fileSize error");
                  iVar5 = 0;
                }
                else if (local_38 == 0) {
                  _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0x145,
                            "peer connection is disconnected");
                  iVar5 = 0;
                }
                else {
                  if (local_20[0x70] == (NetManagerService)0x1) {
                    local_8 = atoll(acStack_1000c0);
                    goto LAB_00164948;
                  }
                  unaff_x20 = 0;
                  iVar5 = 1;
                }
              }
              else {
LAB_00164948:
                memset(acStack_1000c0,0,0x100000);
                sVar7 = recv(*(int *)(local_20 + 0x60),acStack_1000c0,0x100000,0);
                local_38 = (int)sVar7;
                if (local_38 < 0) {
                  _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0x154,"recv fileName error\n");
                  iVar5 = 0;
                }
                else {
                  memset(aiStack_100530,0,0x400);
                  sVar6 = strlen(acStack_1000c0);
                  memcpy(aiStack_100530,acStack_1000c0,sVar6);
                  memset(local_28,0,0x400);
                  sVar6 = strlen(local_30);
                  memcpy(local_28,local_30,sVar6);
                  pcVar9 = (char *)std::__cxx11::string::c_str((string *)aCStack_100560);
                  strcat(local_28,pcVar9);
                  local_40 = (FILE *)0x0;
                  local_40 = fopen(local_28,"wb");
                  if (local_40 == (FILE *)0x0) {
                    _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0x164,
                              "file:%s doesn\'t exist and failed to create\n",local_28);
                    iVar5 = 0;
                  }
                  else {
                    local_10 = 0;
                    local_48 = time((time_t *)0x0);
                    local_14 = 0;
                    uStack_100130 = 0x4341;
                    uStack_10012e = 0x4b;
                    while (local_10 < local_8) {
                      memset(acStack_1000c0,0,0x100000);
                      sVar7 = recv(*(int *)(local_20 + 0x60),acStack_1000c0,0x100000,local_14);
                      puVar3 = PTR_s_NetManagerService_001aedb0;
                      local_38 = (int)sVar7;
                      if (local_38 < 0) {
                        piVar10 = __errno_location();
                        if ((*piVar10 != 4) && (piVar10 = __errno_location(), *piVar10 != 0xb)) {
                          piVar10 = __errno_location();
                          puVar3 = PTR_s_NetManagerService_001aedb0;
                          if (*piVar10 != 0xb) {
                            piVar10 = __errno_location();
                            pcVar9 = strerror(*piVar10);
                            _mmi_vlog(6,puVar3,0x17d,"recv error:%s\n",pcVar9);
                            break;
                          }
                        }
                        local_14 = 0;
                        send(*(int *)(local_20 + 0x60),&uStack_100130,3,0);
                      }
                      else {
                        if (local_38 == 0) {
                          piVar10 = __errno_location();
                          pcVar9 = strerror(*piVar10);
                          _mmi_vlog(6,puVar3,0x183,"recv error:%s\n",pcVar9);
                          break;
                        }
                        local_14 = 0x40;
                        local_10 = local_10 + local_38;
                        local_50 = time((time_t *)0x0);
                        local_58 = local_50 - local_48;
                        local_60 = 0;
                        local_68 = 0;
                        if (local_58 != 0) {
                          lVar1 = 0;
                          if (local_58 != 0) {
                            lVar1 = local_10 / local_58;
                          }
                          local_60 = 0;
                          if (lVar1 != 0) {
                            local_60 = local_8 / lVar1;
                          }
                          lVar1 = 0;
                          if (local_58 != 0) {
                            lVar1 = local_10 / local_58;
                          }
                          local_68 = 0;
                          if (lVar1 != 0) {
                            local_68 = (local_8 - local_10) / lVar1;
                          }
                        }
                        fwrite(acStack_1000c0,1,(long)local_38,local_40);
                      }
                    }
                    fflush(local_40);
                    system("sync");
                    fclose(local_40);
                    _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0x199,
                              "totalFileSize:%lld recv file size:%lld",local_8,local_10);
                    if (local_10 == local_8) {
                      creatUpgradeJsonFile(local_20,asStack_1005c8,(string *)aCStack_100560);
                      localP2PUpdate(local_20);
                    }
                    stopP2PThread(local_20);
                    iVar5 = 2;
                  }
                }
              }
              std::__cxx11::string::~string((string *)aCStack_100560);
              if (iVar5 == 0) {
                iVar5 = 0;
              }
              else if (iVar5 == 2) {
                iVar5 = 2;
              }
              else {
                iVar5 = 1;
              }
              std::__cxx11::string::~string(asStack_1005c8);
              if (iVar5 == 0) {
                iVar5 = 0;
              }
              else if (iVar5 == 2) {
                iVar5 = 2;
              }
              else {
                iVar5 = 1;
              }
              std::__cxx11::string::~string(asStack_1005e8);
              if (iVar5 == 0) goto LAB_00164e50;
            } while (iVar5 == 2);
            bVar2 = false;
          }
          else {
            stopP2PThread(local_20);
            _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0x10f,"OTA upgrade already exists:%d",
                      *(undefined4 *)(local_20 + 0x5c));
            unaff_x20 = 0;
            bVar2 = false;
          }
LAB_00164e54:
          std::__cxx11::string::~string(asStack_100608);
        } while (bVar2);
      }
      else {
        _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0xf5,"listen error\n");
        unaff_x20 = 0;
      }
    }
  }
  return unaff_x20;
}

