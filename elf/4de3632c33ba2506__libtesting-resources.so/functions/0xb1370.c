// 功能：在允许键名列表校验通过后，向 JSON 输出流写出带缩进的整数类型键值对。
// 名称：OutputJsonKey
// 地址：0xb1370
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::JsonUnitTestResultPrinter::OutputJsonKey(std::ostream*, std::__cxx11::string
   const&, std::__cxx11::string const&, int, std::__cxx11::string const&, bool) */

void testing::internal::JsonUnitTestResultPrinter::OutputJsonKey
               (ostream *param_1,string *param_2,string *param_3,int param_4,string *param_5,
               bool param_6)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ostream *poVar5;
  int local_58;
  string *local_54;
  string *local_50;
  ostream *local_4c;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_44 [12];
  undefined4 local_38;
  undefined4 local_34;
  GTestLog aGStack_30 [4];
  internal aiStack_2c [24];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_14;

  local_58 = param_4;
  local_54 = param_3;
  local_50 = param_2;
  local_4c = param_1;
  FUN_000aa990(avStack_44,param_2);
  local_14 = avStack_44;
  uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin(local_14);
  uVar3 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(local_14);
  local_38 = std::
             find<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string>
                       (uVar2,uVar3,local_54);
  local_34 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(local_14);
  bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_38,(__normal_iterator *)&local_34);
  iVar4 = IsTrue(bVar1);
  if (iVar4 == 0) {
    GTestLog::GTestLog(aGStack_30,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
                       ,0x11ff);
    poVar5 = (ostream *)GTestLog::GetStream();
    poVar5 = std::operator<<(poVar5,
                             "Condition std::find(allowed_names.begin(), allowed_names.end(), name) != allowed_names.end() failed. "
                            );
    poVar5 = std::operator<<(poVar5,"Key \"");
    poVar5 = std::operator<<(poVar5,local_54);
    poVar5 = std::operator<<(poVar5,"\" is not allowed for value \"");
    poVar5 = std::operator<<(poVar5,local_50);
    std::operator<<(poVar5,"\".");
    GTestLog::~GTestLog(aGStack_30);
  }
  poVar5 = std::operator<<(local_4c,param_5);
  poVar5 = std::operator<<(poVar5,"\"");
  poVar5 = std::operator<<(poVar5,local_54);
  poVar5 = std::operator<<(poVar5,"\": ");
  StreamableToString<int>(aiStack_2c,&local_58);
  std::operator<<(poVar5,(string *)aiStack_2c);
  std::__cxx11::string::~string((string *)aiStack_2c);
  if (param_6) {
    std::operator<<(local_4c,",\n");
  }
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_44);
  return;
}
