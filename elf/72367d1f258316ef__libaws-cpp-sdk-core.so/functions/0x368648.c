// 功能：构造 JsonValue 对象。
// 名称：JsonValue
// 地址：0x368648
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::JsonValue(std::istream&) */

JsonValue * __thiscall Aws::Utils::Json::JsonValue::JsonValue(JsonValue *this,istream *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  stringstream asStack_11c [208];
  string asStack_4c [24];
  char *local_34;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  this[4] = (JsonValue)0x1;
  std::__cxx11::string::string((string *)(this + 8));
  std::__cxx11::stringstream::stringstream(asStack_11c);
  std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator((istream *)&local_28);
  std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
            ((istreambuf_iterator<char,std::char_traits<char>> *)&local_20);
  std::ostreambuf_iterator<char,std::char_traits<char>>::ostreambuf_iterator((ostream *)&local_18);
  std::copy<char>(auStack_30,local_28,uStack_24,local_20,local_1c,local_18,uStack_14);
  std::__cxx11::stringstream::str();
  uVar2 = std::__cxx11::string::c_str();
  uVar2 = cJSON_AS4CPP_ParseWithOpts(uVar2,&local_34,1);
  *(undefined4 *)this = uVar2;
  if ((*(int *)this == 0) || (iVar3 = cJSON_AS4CPP_IsInvalid(*(undefined4 *)this), iVar3 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    this[4] = (JsonValue)0x0;
    std::__cxx11::string::operator=((string *)(this + 8),"Failed to parse JSON. Invalid input at: ")
    ;
    std::__cxx11::string::operator+=((string *)(this + 8),local_34);
  }
  std::__cxx11::string::~string(asStack_4c);
  std::__cxx11::stringstream::~stringstream(asStack_11c);
  return this;
}
