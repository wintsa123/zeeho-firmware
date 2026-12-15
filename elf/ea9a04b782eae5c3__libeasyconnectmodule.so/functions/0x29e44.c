// 功能：ECIntegration::generateQRCodeUrl：把 5 个字符串与 int 参数封装成 ECQRInfo 结构，调用 *(this+0x18) 虚表 +0x20 的接口生成二维码 URL，记录成功/失败日志并析构临时对象。
// 名称：generateQRCodeUrl
// 地址：0x29e44
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::generateQRCodeUrl(char const*, char const*, char const*, char
   const*, char const*, int) */

void __thiscall
easyconnect_service::ECIntegration::generateQRCodeUrl
          (ECIntegration *this,char *param_1,char *param_2,char *param_3,char *param_4,char *param_5
          ,int param_6)

{
  int iVar1;
  char local_15c [8];
  char *local_154;
  char *local_150;
  char *local_14c;
  char acStack_148 [24];
  undefined1 auStack_130 [24];
  undefined1 auStack_118 [24];
  undefined1 auStack_100 [24];
  undefined1 auStack_e8 [24];
  undefined1 *local_d0;
  undefined4 local_cc;
  undefined1 local_c8 [16];
  undefined1 *local_b8;
  undefined4 uStack_b4;
  undefined1 local_b0 [16];
  undefined1 *local_a0;
  undefined4 uStack_9c;
  undefined1 local_98 [16];
  undefined1 *local_88;
  undefined4 uStack_84;
  undefined1 local_80 [16];
  undefined1 *local_70;
  undefined4 uStack_6c;
  undefined1 local_68 [16];
  undefined1 *local_58;
  undefined4 uStack_54;
  undefined1 local_50 [16];
  undefined1 *local_40;
  undefined4 uStack_3c;
  undefined1 local_38 [16];
  int local_28;
  int iStack_24;

  FUN_00029808(local_15c + 0x14);
  FUN_00029808(auStack_130,param_2);
  FUN_00029808(auStack_118,param_3);
  FUN_00029808(auStack_100,param_4);
  FUN_00029808(auStack_e8,param_5);
  local_d0 = local_c8;
  local_b8 = local_b0;
  uStack_b4 = 0;
  local_cc = 0;
  local_a0 = local_98;
  local_c8[0] = 0;
  uStack_9c = 0;
  local_88 = local_80;
  local_b0[0] = 0;
  uStack_84 = 0;
  local_70 = local_68;
  local_98[0] = 0;
  uStack_6c = 0;
  local_58 = local_50;
  local_80[0] = 0;
  uStack_54 = 0;
  local_40 = local_38;
  local_68[0] = 0;
  local_50[0] = 0;
  uStack_3c = 0;
  local_38[0] = 0;
  std::__cxx11::string::_M_assign((string *)&local_d0);
  std::__cxx11::string::_M_assign((string *)&local_b8);
  std::__cxx11::string::_M_assign((string *)&local_a0);
  std::__cxx11::string::_M_assign((string *)&local_88);
  std::__cxx11::string::_M_assign((string *)&local_70);
  iStack_24 = param_6 >> 0x1f;
  local_28 = param_6;
  iVar1 = (**(code **)(**(int **)(this + 0x18) + 0x20))
                    (*(int **)(this + 0x18),(string *)&local_d0,0,0,0,0);
  local_15c[0] = '\x01';
  local_15c[1] = '\0';
  local_15c[2] = '\0';
  local_15c[3] = '\0';
  if (iVar1 == 0) {
    local_15c[4] = '\t';
    local_15c[5] = '\x02';
    local_15c[6] = '\0';
    local_15c[7] = '\0';
    local_154 = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_150 =
    "void easyconnect_service::ECIntegration::generateQRCodeUrl(const char*, const char*, const char*, const char*, const char*, int)"
    ;
    local_14c = "default";
    QMessageLogger::debug
              (local_15c,"[QT][ECIntegration]ECIntegration::generateQRCodeUrl is success\n");
  }
  else {
    local_15c[4] = '\a';
    local_15c[5] = '\x02';
    local_15c[6] = '\0';
    local_15c[7] = '\0';
    local_154 = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_150 =
    "void easyconnect_service::ECIntegration::generateQRCodeUrl(const char*, const char*, const char*, const char*, const char*, int)"
    ;
    local_14c = "default";
    QMessageLogger::debug
              (local_15c,"[QT][Err][ECIntegration][ECIntegration]","EC generateQRCodeUrl is fail");
  }
  ECSDKFrameWork::ECQRInfo::~ECQRInfo((ECQRInfo *)&local_d0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}
