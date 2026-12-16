// 功能：内部函数：中止执行流程或报告断言失败；调用 strlen、std::__cxx11::string::_M_create、std::__cxx11::string::_S_copy_chars、std::__throw_logic_error、android::String8::String8，使用字符串 "basic_string::_M_construct null not valid"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001261c
// 地址：0x1261c
// 组件：nw_control
// 反编译器：Ghidra 12.2

String8 * FUN_0001261c(String8 *param_1,char *param_2)

{
  uint uVar1;
  String8 *this;
  char *pcVar2;
  char *extraout_r2;
  char *extraout_r3;
  int unaff_r6;
  char *pcVar3;
  int iVar4;
  undefined8 uVar5;
  String8 SStack_18;
  char *local_14;

  *(String8 **)param_1 = param_1 + 8;
  local_14 = param_2;
  if (param_2 != (char *)0x0) {
    local_14 = (char *)strlen(param_2);
    pcVar3 = param_2 + (int)local_14;
    if ((char *)0xf < local_14) {
      uVar1 = std::__cxx11::string::_M_create((uint *)param_1,(uint)&local_14);
      *(char **)(param_1 + 8) = local_14;
      *(uint *)param_1 = uVar1;
    }
    std::__cxx11::string::_S_copy_chars(*(char **)param_1,param_2,pcVar3);
    *(char **)(param_1 + 4) = local_14;
    local_14[*(uint *)param_1] = '\0';
    return param_1;
  }
  uVar5 = std::__throw_logic_error("basic_string::_M_construct null not valid");
  pcVar2 = (char *)((ulonglong)uVar5 >> 0x20);
  this = (String8 *)uVar5;
  iVar4 = unaff_r6 << 0x1f;
  SStack_18 = SUB41(param_1,0);
  pcVar3 = extraout_r3;
  android::String8::String8(this,pcVar2);
  android::String8::String8(this + 4,extraout_r2);
  android::String8::String8(this + 8,extraout_r3);
  this[0xc] = SStack_18;
  if (pcVar2 == (char *)0x0) {
    uVar1 = 0xf;
    pcVar3 = "tag";
  }
  else if (extraout_r2 == (char *)0x0) {
    uVar1 = 0x10;
    pcVar3 = "file";
  }
  else {
    if (extraout_r3 != (char *)0x0) {
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      if (SStack_18 != (String8)0x0) {
        gettimeofday((timeval *)(this + 0x10),(__timezone_ptr_t)0x0);
        __android_log_print(4,*(undefined4 *)this,"[%s][%s] [-IN-] time[%lds][%ldus]\n",
                            *(undefined4 *)(this + 4),*(undefined4 *)(this + 8),
                            *(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0x14),pcVar3,param_1
                            ,param_2,iVar4);
      }
      return this;
    }
    uVar1 = 0x11;
    pcVar3 = "function";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar3,"../src/utils/log/NetworkAutoTrace.h",uVar1,
                "NetworkAutoTrace::NetworkAutoTrace(const char*, const char*, const char*, bool)");
}
