// 功能：构造 SimpleUDP 对象。
// 名称：SimpleUDP
// 地址：0x33ccfa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Net::SimpleUDP::SimpleUDP(char const*, unsigned short, unsigned int, unsigned int, bool) */

SimpleUDP * __thiscall
Aws::Net::SimpleUDP::SimpleUDP
          (SimpleUDP *this,char *param_1,ushort param_2,uint param_3,uint param_4,bool param_5)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  undefined1 auStack_1a0 [4];
  undefined1 auStack_19c [4];
  undefined1 auStack_198 [92];
  ostringstream aoStack_13c [200];
  undefined4 local_74;
  string asStack_70 [24];
  allocator aaStack_58 [4];
  string asStack_54 [24];
  allocator aaStack_3c [4];
  string asStack_38 [24];
  allocator aaStack_20 [4];
  undefined1 *local_1c;
  undefined1 *local_18;
  int *local_14;

  *(undefined4 *)this = 2;
  this[4] = (SimpleUDP)0x0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(ushort *)(this + 0xc) = param_2;
  std::__cxx11::string::string((string *)(this + 0x10));
  iVar2 = FUN_0033cb1c(param_1,2);
  if (iVar2 == 0) {
    iVar2 = FUN_0033cb1c(param_1,10);
    if (iVar2 == 0) {
      local_74 = 0;
      iVar2 = FUN_0033cb48(param_1,auStack_1a0,&local_74,this);
      if (iVar2 == 0) {
        local_14 = (int *)Utils::Logging::GetLogSystem();
        if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_13c);
          poVar3 = std::operator<<((ostream *)aoStack_13c,
                                   "Can\'t retrieve a valid ip address based on provided host: ");
          std::operator<<(poVar3,param_1);
          (**(code **)(*local_14 + 0x14))(local_14,2,"SimpleUDP",aoStack_13c);
          std::__cxx11::ostringstream::~ostringstream(aoStack_13c);
        }
      }
      else {
        if (*(int *)this == 2) {
          local_1c = auStack_1a0;
          inet_ntop(*(int *)this,auStack_19c,(char *)aoStack_13c,100);
        }
        else {
          local_18 = auStack_1a0;
          inet_ntop(*(int *)this,auStack_198,(char *)aoStack_13c,100);
        }
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_38,(char *)aoStack_13c,aaStack_20);
        std::__cxx11::string::operator=((string *)(this + 0x10),asStack_38);
        std::__cxx11::string::~string(asStack_38);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
      }
    }
    else {
      *(undefined4 *)this = 10;
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_54,param_1,aaStack_3c);
      std::__cxx11::string::operator=((string *)(this + 0x10),asStack_54);
      std::__cxx11::string::~string(asStack_54);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
    }
  }
  else {
    *(undefined4 *)this = 2;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_70,param_1,aaStack_58);
    std::__cxx11::string::operator=((string *)(this + 0x10),asStack_70);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  }
  CreateSocket(this,*(int *)this,param_3,param_4,param_5);
  return this;
}
