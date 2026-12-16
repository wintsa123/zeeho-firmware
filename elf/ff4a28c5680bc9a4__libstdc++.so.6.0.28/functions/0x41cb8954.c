// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、print_field、FUN_41cb8904、strcmp、FUN_41cb86b0，使用字符串 "param._M_kind != _Parameter::__unused_param"，并访问全局量 PTR_s_，按多分支选择处理路径。
// 名称：FUN_41cb8954
// 地址：0x41cb8954
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41cb8954(undefined4 param_1,int *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char *__ptr;
  int local_50 [16];

  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("param._M_kind != _Parameter::__unused_param",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                  ,700,
                  "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                 );
  }
  switch(*param_2) {
  case 1:
    iVar1 = FUN_41cb8904(param_1,param_3,param_2 + 1);
    if (iVar1 == 0) {
      iVar1 = strcmp(param_3,"constness");
      if (iVar1 == 0) {
        FUN_41cb86b0(param_1,(&PTR_s_<unknown>_41d62f0c)[param_2[4]],0xffffffff);
      }
      else {
        iVar1 = strcmp(param_3,"state");
        if (iVar1 == 0) {
          FUN_41cb86b0(param_1,(&PTR_s_<unknown>_41d62ee8)[param_2[5]],0xffffffff);
        }
        else {
          iVar1 = strcmp(param_3,"sequence");
          if (iVar1 == 0) {
            if (param_2[6] == 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("iterator._M_sequence",
                            "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                            ,0x2e6,
                            "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                           );
            }
            iVar1 = sprintf((char *)local_50,"%p");
            FUN_41cb86b0(param_1,local_50,iVar1);
          }
          else {
            iVar1 = strcmp(param_3,"seq_type");
            if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("false",
                            "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                            ,0x2ed,
                            "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                           );
            }
            iVar1 = param_2[7];
            if (iVar1 == 0) {
              FUN_41cb86b0(param_1,"<unknown seq_type>",0x12);
            }
            else {
              pcVar2 = *(char **)(iVar1 + 4);
              if (*pcVar2 == '*') {
                pcVar2 = pcVar2 + 1;
              }
              __ptr = (char *)__cxa_demangle(pcVar2,0,0,local_50);
              pcVar2 = __ptr;
              if ((local_50[0] != 0) && (pcVar2 = *(char **)(iVar1 + 4), *pcVar2 == '*')) {
                pcVar2 = pcVar2 + 1;
              }
              FUN_41cb86b0(param_1,pcVar2,0xffffffff);
              free(__ptr);
            }
          }
        }
      }
    }
    break;
  case 2:
    iVar1 = FUN_41cb8904(param_1,param_3,param_2 + 1);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("false",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                    ,0x2f3,
                    "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                   );
    }
    break;
  case 3:
    iVar1 = strcmp(param_3,"name");
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("false",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                    ,0x2fd,
                    "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                   );
    }
    iVar1 = param_2[1];
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("variant._M_integer._M_name",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                    ,0x2f9,
                    "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                   );
    }
    goto LAB_41cb8a1c;
  case 4:
    iVar1 = strcmp(param_3,"name");
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("false",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                    ,0x307,
                    "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                   );
    }
    iVar1 = param_2[1];
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("variant._M_string._M_name",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                    ,0x303,
                    "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                   );
    }
LAB_41cb8a1c:
    FUN_41cb86b0(param_1,iVar1,0xffffffff);
    return;
  case 5:
    iVar1 = FUN_41cb8904(param_1,param_3,param_2 + 1);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("false",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                    ,0x30c,
                    "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                   );
    }
    break;
  case 6:
    iVar1 = FUN_41cb888c(param_1,param_3,param_2 + 1,param_2 + 2);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("false",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                    ,0x311,
                    "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                   );
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("false",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                  ,0x315,
                  "void {anonymous}::print_field({anonymous}::PrintContext&, const _Parameter&, const char*)"
                 );
  }
  return;
}
