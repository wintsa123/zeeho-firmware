// 功能：EnumParseOverflowContainer::StoreOverflow(int, const string&)：获取 WriterLockGuard 后把未知枚举成员名写入溢出 map，并记录“Encountered enum member ... not modeled”警告日志。
// 名称：StoreOverflow
// 地址：0x3490c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::EnumParseOverflowContainer::StoreOverflow(int, std::__cxx11::string const&) */

void __thiscall
Aws::Utils::EnumParseOverflowContainer::StoreOverflow
          (EnumParseOverflowContainer *this,int param_1,string *param_2)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  string *this_00;
  int local_e8;
  EnumParseOverflowContainer *local_e4;
  ostringstream aoStack_e0 [200];
  WriterLockGuard aWStack_18 [4];
  int *local_14;

  local_e8 = param_1;
  local_e4 = this;
  Threading::WriterLockGuard::WriterLockGuard(aWStack_18,(ReaderWriterLock *)this);
  local_14 = (int *)Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 3)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_e0);
    poVar3 = std::operator<<((ostream *)aoStack_e0,"Encountered enum member ");
    poVar3 = std::operator<<(poVar3,param_2);
    std::operator<<(poVar3,
                    " which is not modeled in your clients. You should update your clients when you get a chance."
                   );
    (**(code **)(*local_14 + 0x14))(local_14,3,"EnumParseOverflowContainer",aoStack_e0);
    std::__cxx11::ostringstream::~ostringstream(aoStack_e0);
  }
  this_00 = (string *)
            std::
            map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
            ::operator[]((map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
                          *)(local_e4 + 200),&local_e8);
  std::__cxx11::string::operator=(this_00,param_2);
  Threading::WriterLockGuard::~WriterLockGuard(aWStack_18);
  return;
}
