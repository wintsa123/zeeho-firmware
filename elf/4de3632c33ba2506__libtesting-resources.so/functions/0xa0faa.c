// 功能：中止当前死亡测试：按 AbortReason 生成 'R'/'T'/'L' 字节写入 write_fd，写失败时致命退出。
// 名称：Abort
// 地址：0xa0faa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTestImpl::Abort(testing::internal::DeathTest::AbortReason) */

void __thiscall testing::internal::DeathTestImpl::Abort(DeathTestImpl *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 local_d5;
  string asStack_d4 [24];
  string asStack_bc [24];
  string asStack_a4 [24];
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  internal aiStack_28 [24];
  int local_10;
  int local_c;

  if (param_2 == 2) {
    local_d5 = 0x4c;
  }
  else if (param_2 == 1) {
    local_d5 = 0x54;
  }
  else {
    local_d5 = 0x52;
  }
LAB_000a0fcc:
  do {
    iVar1 = write_fd(this);
    local_c = posix::Write(iVar1,&local_d5,1);
    if (local_c == -1) {
      piVar2 = __errno_location();
      if (*piVar2 == 4) goto LAB_000a0fcc;
    }
    if (local_c == -1) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_44,"CHECK failed: File ",aaStack_2c);
      std::operator+(asStack_5c,(char *)asStack_44);
      std::operator+(asStack_74,(char *)asStack_5c);
      local_10 = 0x207;
      StreamableToString<int>(aiStack_28,&local_10);
      std::operator+(asStack_8c,asStack_74);
      std::operator+(asStack_a4,(char *)asStack_8c);
      std::operator+(asStack_bc,(char *)asStack_a4);
      std::operator+(asStack_d4,(char *)asStack_bc);
      FUN_000a0904(asStack_d4);
      std::__cxx11::string::~string(asStack_d4);
      std::__cxx11::string::~string(asStack_bc);
      std::__cxx11::string::~string(asStack_a4);
      std::__cxx11::string::~string(asStack_8c);
      std::__cxx11::string::~string((string *)aiStack_28);
      std::__cxx11::string::~string(asStack_74);
      std::__cxx11::string::~string(asStack_5c);
      std::__cxx11::string::~string(asStack_44);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
    }
    iVar1 = AlwaysFalse();
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      _exit(1);
    }
  } while( true );
}
