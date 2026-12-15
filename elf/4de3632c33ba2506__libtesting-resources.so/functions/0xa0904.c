// 功能：死亡测试内部失败出口：无内部运行标志时把消息写 stderr 并 abort，否则向 write_fd 写 'I'+消息后 _exit(1)。
// 名称：FUN_000a0904
// 地址：0xa0904
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000a0904(void)

{
  UnitTestImpl *this;
  InternalRunDeathTestFlag *this_00;
  int iVar1;
  FILE *pFVar2;
  char *pcVar3;

  this = (UnitTestImpl *)testing::internal::GetUnitTestImpl();
  this_00 = (InternalRunDeathTestFlag *)
            testing::internal::UnitTestImpl::internal_run_death_test_flag(this);
  pFVar2 = stderr;
  if (this_00 == (InternalRunDeathTestFlag *)0x0) {
    pcVar3 = (char *)std::__cxx11::string::c_str();
    fputs(pcVar3,pFVar2);
    fflush(stderr);
                    /* WARNING: Subroutine does not return */
    testing::internal::posix::Abort();
  }
  iVar1 = testing::internal::InternalRunDeathTestFlag::write_fd(this_00);
  pFVar2 = (FILE *)testing::internal::posix::FDOpen(iVar1,"w");
  fputc(0x49,pFVar2);
  pcVar3 = (char *)std::__cxx11::string::c_str();
  fputs(pcVar3,pFVar2);
  fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
  _exit(1);
}
