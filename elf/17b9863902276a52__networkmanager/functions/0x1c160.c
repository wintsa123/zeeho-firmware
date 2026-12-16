// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、std::__cxx11::string::_M_assign、std::__cxx11::stringstream::stringstream、MD5、std::__cxx11::string::resize，使用字符串 "WifiManagerImpl"，并访问全局量 LAB_0001a3dc_1，包含循环遍历。
// 名称：FUN_0001c160
// 地址：0x1c160
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0001c298 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0001c160(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  ostream *this;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  byte *pbVar7;
  byte local_1c8 [4];
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  byte abStack_1b8 [24];
  undefined4 *local_1a0;
  undefined4 local_19c;
  undefined1 local_198 [16];
  string asStack_188 [24];
  string asStack_170 [24];
  undefined1 *local_158;
  undefined4 uStack_154;
  undefined1 local_150 [16];
  undefined1 *local_140;
  undefined4 uStack_13c;
  undefined1 local_138 [16];
  undefined1 *local_128;
  undefined4 uStack_124;
  undefined1 local_120 [16];
  undefined1 *local_110;
  undefined4 uStack_10c;
  undefined1 local_108 [16];
  stringstream asStack_f8 [8];
  int local_f0 [2];
  undefined4 auStack_e8 [2];
  string asStack_e0 [24];
  string asStack_c8 [24];
  string asStack_b0 [140];

  FUN_00017c9c(abStack_1b8,"WifiManagerImpl","WifiManagerImpl","initSupplicantApConfig");
  local_158 = local_150;
  uStack_154 = 0;
  local_140 = local_138;
  uStack_13c = 0;
  local_128 = local_120;
  local_150[0] = 0;
  uStack_124 = 0;
  local_110 = local_108;
  local_138[0] = 0;
  local_120[0] = 0;
  uStack_10c = 0;
  local_108[0] = 0;
  std::__cxx11::string::operator=((string *)&local_158,".");
  std::__cxx11::string::operator=((string *)&local_140,".");
  std::__cxx11::string::operator=((string *)&local_128,".");
  std::__cxx11::string::operator=((string *)&local_110,"open");
  std::__cxx11::string::_M_assign((string *)&local_158);
  std::__cxx11::string::_M_assign((string *)&local_140);
  std::__cxx11::string::operator=((string *)&local_128,"88888888");
  local_1a0 = (undefined4 *)local_198;
  local_19c = 0;
  local_198[0] = 0;
  std::__cxx11::stringstream::stringstream(asStack_f8);
  uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pbVar7 = local_1c8;
  local_1c8[0] = 0;
  local_1c8[1] = 0;
  local_1c8[2] = 0;
  local_1c8[3] = 0;
  MD5((uchar *)*param_2,param_2[1],pbVar7);
  std::__cxx11::string::resize((uint)&local_1a0);
  puVar4 = local_1a0;
  do {
    uVar2 = *(undefined4 *)pbVar7;
    uVar3 = *(undefined4 *)(pbVar7 + 4);
    pbVar7 = pbVar7 + 8;
    *puVar4 = uVar2;
    puVar4[1] = uVar3;
    puVar4 = puVar4 + 2;
  } while (pbVar7 != abStack_1b8);
  this = (ostream *)
         std::ostream::operator<<
                   ((ostream *)local_f0,(_func_ios_base_ptr_ios_base_ptr *)&LAB_0001a3dc_1);
  std::ostream::operator<<(this,(_func_ios_base_ptr_ios_base_ptr *)&LAB_0001a3d2_1);
  std::operator<<(this,0x30);
  iVar5 = 0x10;
  pbVar7 = local_1c8;
  do {
    bVar1 = *pbVar7;
    *(undefined4 *)((int)auStack_e8 + *(int *)(local_f0[0] + -0xc)) = 2;
    std::ostream::operator<<((ostream *)local_f0,(uint)bVar1);
    iVar5 = iVar5 + -1;
    pbVar7 = pbVar7 + 1;
  } while (iVar5 != 0);
  std::__cxx11::stringbuf::str();
  std::__cxx11::string::operator=((string *)&local_1a0,asStack_188);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::substr((uint)asStack_170,(uint)&local_1a0);
  std::__cxx11::string::operator=((string *)&local_128,asStack_170);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::stringstream::~stringstream(asStack_f8);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::operator=((string *)&local_110,"wpa2-psk");
  pcVar6 = *(code **)(*param_1 + 0x4c);
  std::__cxx11::string::string((string *)asStack_f8,(string *)&local_158);
  std::__cxx11::string::string(asStack_e0,(string *)&local_140);
  std::__cxx11::string::string(asStack_c8,(string *)&local_128);
  std::__cxx11::string::string(asStack_b0,(string *)&local_110);
  (*pcVar6)(param_1,(string *)asStack_f8);
  FUN_0001ab10(asStack_f8);
  (**(code **)(*param_1 + 0x44))(param_1,param_2);
  FUN_0001ab10((string *)&local_158);
  FUN_00017d80(abStack_1b8);
  return;
}
