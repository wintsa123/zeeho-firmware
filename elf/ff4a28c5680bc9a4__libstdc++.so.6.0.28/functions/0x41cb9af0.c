// 功能：实现 __throw_out_of_range_fmt：构造异常对象并抛出异常；调用 std::__throw_out_of_range_fmt、strlen、__gnu_cxx::__snprintf_lite、__cxa_allocate_exception、gettext，返回处理结果。
// 名称：__throw_out_of_range_fmt
// 地址：0x41cb9af0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_out_of_range_fmt(char const*, ...) */

void std::__throw_out_of_range_fmt(char *param_1,...)

{
  int iVar1;
  size_t sVar2;
  out_of_range *this;
  char *pcVar3;
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 auStack_30 [4];
  undefined4 *local_2c;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = in_r1;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  sVar2 = strlen(param_1);
  iVar1 = -(sVar2 + 0x207 & 0xfffffff8);
  local_2c = &uStack_c;
  __gnu_cxx::__snprintf_lite(auStack_30 + iVar1,sVar2 + 0x200,param_1,&uStack_c);
  this = (out_of_range *)__cxa_allocate_exception(8);
  pcVar3 = (char *)gettext(auStack_30 + iVar1);
  out_of_range::out_of_range(this,pcVar3);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&out_of_range::typeinfo,out_of_range::~out_of_range);
}
