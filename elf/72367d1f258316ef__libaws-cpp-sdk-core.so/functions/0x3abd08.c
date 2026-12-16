// 功能：构造 PosixDirectory 对象。
// 名称：PosixDirectory
// 地址：0x3abd08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::PosixDirectory::PosixDirectory(std::__cxx11::string const&, std::__cxx11::string
   const&) */

PosixDirectory * __thiscall
Aws::FileSystem::PosixDirectory::PosixDirectory
          (PosixDirectory *this,string *param_1,string *param_2)

{
  bool bVar1;
  char *__name;
  DIR *pDVar2;
  int iVar3;
  ostream *poVar4;
  int *piVar5;
  ostringstream aoStack_e4 [200];
  int *local_1c;
  int *local_18;
  int *local_14;

  Directory::Directory((Directory *)this,param_1,param_2);
  *(undefined ***)this = &PTR__PosixDirectory_0065f970;
  *(undefined4 *)(this + 0x48) = 0;
  __name = (char *)std::__cxx11::string::c_str();
  pDVar2 = opendir(__name);
  *(DIR **)(this + 0x48) = pDVar2;
  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 6)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_e4);
    poVar4 = std::operator<<((ostream *)aoStack_e4,"Entering directory ");
    std::operator<<(poVar4,(string *)(this + 8));
    (**(code **)(*local_14 + 0x14))(local_14,6,DAT_006717d8,aoStack_e4);
    std::__cxx11::ostringstream::~ostringstream(aoStack_e4);
  }
  if (*(int *)(this + 0x48) == 0) {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_e4);
      poVar4 = std::operator<<((ostream *)aoStack_e4,"Could not load directory ");
      poVar4 = std::operator<<(poVar4,(string *)(this + 8));
      poVar4 = std::operator<<(poVar4," with error code ");
      piVar5 = __errno_location();
      std::ostream::operator<<(poVar4,*piVar5);
      (**(code **)(*local_18 + 0x14))(local_18,2,DAT_006717d8,aoStack_e4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_e4);
    }
  }
  else {
    local_1c = (int *)Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_e4);
      poVar4 = std::operator<<((ostream *)aoStack_e4,"Successfully opened directory ");
      std::operator<<(poVar4,(string *)(this + 8));
      (**(code **)(*local_1c + 0x14))(local_1c,6,DAT_006717d8,aoStack_e4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_e4);
    }
    *(undefined4 *)(this + 0x38) = 3;
  }
  return this;
}
