// 功能：递归/逐级检查目录路径：从路径头或回退位置开始，按斜杠切分并逐段调用 mkdir，记录返回码与 errno，全部完成返回 1。
// 名称：CreateDirectoryIfNotExists
// 地址：0x38b1a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::CreateDirectoryIfNotExists(char const*, bool) */

undefined4 Aws::FileSystem::CreateDirectoryIfNotExists(char *param_1,bool param_2)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  ostringstream aoStack_108 [200];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  int *local_24;
  int *local_20;
  int local_1c;
  int *local_18;
  uint local_14;

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_40,param_1,aaStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  local_18 = (int *)Utils::Logging::GetLogSystem();
  if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_108);
    poVar3 = std::operator<<((ostream *)aoStack_108,"Creating directory ");
    std::operator<<(poVar3,asStack_40);
    (**(code **)(*local_18 + 0x14))(local_18,4,DAT_006717d8,aoStack_108);
    std::__cxx11::ostringstream::~ostringstream(aoStack_108);
  }
  if (param_2) {
    local_14 = 0;
  }
  else {
    iVar2 = std::__cxx11::string::size();
    local_14 = iVar2 - 1;
  }
  do {
    uVar4 = std::__cxx11::string::size();
    if (uVar4 <= local_14) {
      uVar8 = 1;
LAB_0038b49e:
      std::__cxx11::string::~string(asStack_40);
      return uVar8;
    }
    if ((local_14 == 0) ||
       ((pcVar5 = (char *)std::__cxx11::string::operator[]((uint)asStack_40), *pcVar5 != '/' &&
        (iVar2 = std::__cxx11::string::size(), local_14 != iVar2 - 1U)))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar5 = (char *)std::__cxx11::string::operator[]((uint)asStack_40);
      if (*pcVar5 == '/') {
        puVar6 = (undefined1 *)std::__cxx11::string::operator[]((uint)asStack_40);
        *puVar6 = 0;
      }
      pcVar5 = (char *)std::__cxx11::string::c_str();
      local_1c = mkdir(pcVar5,0x1ff);
      if ((local_1c != 0) && (piVar7 = __errno_location(), *piVar7 != 0x11)) {
        local_20 = (int *)Utils::Logging::GetLogSystem();
        if ((local_20 == (int *)0x0) || (iVar2 = (**(code **)(*local_20 + 8))(local_20), iVar2 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_108);
          poVar3 = std::operator<<((ostream *)aoStack_108,"Creation of directory ");
          pcVar5 = (char *)std::__cxx11::string::c_str();
          poVar3 = std::operator<<(poVar3,pcVar5);
          poVar3 = std::operator<<(poVar3," returned code: ");
          piVar7 = __errno_location();
          std::ostream::operator<<(poVar3,*piVar7);
          (**(code **)(*local_20 + 0x14))(local_20,2,DAT_006717d8,aoStack_108);
          std::__cxx11::ostringstream::~ostringstream(aoStack_108);
        }
        uVar8 = 0;
        goto LAB_0038b49e;
      }
      local_24 = (int *)Utils::Logging::GetLogSystem();
      if ((local_24 == (int *)0x0) || (iVar2 = (**(code **)(*local_24 + 8))(local_24), iVar2 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_108);
        poVar3 = std::operator<<((ostream *)aoStack_108,"Creation of directory ");
        pcVar5 = (char *)std::__cxx11::string::c_str();
        poVar3 = std::operator<<(poVar3,pcVar5);
        poVar3 = std::operator<<(poVar3," returned code: ");
        piVar7 = __errno_location();
        std::ostream::operator<<(poVar3,*piVar7);
        (**(code **)(*local_24 + 0x14))(local_24,5,DAT_006717d8,aoStack_108);
        std::__cxx11::ostringstream::~ostringstream(aoStack_108);
      }
      puVar6 = (undefined1 *)std::__cxx11::string::operator[]((uint)asStack_40);
      *puVar6 = 0x2f;
    }
    local_14 = local_14 + 1;
  } while( true );
}
