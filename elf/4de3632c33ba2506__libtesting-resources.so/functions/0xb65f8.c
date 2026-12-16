// 功能：解析单个 GoogleTest 长标志并更新对应全局 FLAGS_gtest_* 变量，无法识别时返回 false。
// 名称：FUN_000b65f8
// 地址：0xb65f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool FUN_000b65f8(char *param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  undefined1 local_c9;
  string asStack_c8 [24];
  int local_b0;
  undefined1 local_aa;
  undefined1 local_a9;
  int local_a8;
  int local_a4;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined1 local_9d;
  string asStack_9c [27];
  undefined1 local_81;
  string asStack_80 [24];
  string asStack_68 [26];
  undefined1 local_4e;
  undefined1 local_4d;
  string asStack_4c [24];
  string asStack_34 [25];
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19 [5];

  local_19[0] = testing::FLAGS_gtest_also_run_disabled_tests;
  iVar1 = FUN_000b639c(param_1,"also_run_disabled_tests",local_19);
  if (iVar1 == 0) {
    local_1a = testing::FLAGS_gtest_break_on_failure;
    iVar1 = FUN_000b639c(param_1,"break_on_failure",&local_1a);
    if (iVar1 == 0) {
      local_1b = testing::FLAGS_gtest_catch_exceptions;
      iVar1 = FUN_000b639c(param_1,"catch_exceptions",&local_1b);
      if (iVar1 == 0) {
        std::__cxx11::string::string(asStack_34,(string *)testing::FLAGS_gtest_color_abi_cxx11_);
        iVar1 = FUN_000b81fe(param_1,"color",asStack_34);
        bVar3 = iVar1 == 0;
        if (!bVar3) {
          std::__cxx11::string::operator=
                    ((string *)testing::FLAGS_gtest_color_abi_cxx11_,asStack_34);
        }
        bVar2 = !bVar3;
        std::__cxx11::string::~string(asStack_34);
        if (bVar3) {
          std::__cxx11::string::string
                    (asStack_4c,(string *)testing::FLAGS_gtest_death_test_style_abi_cxx11_);
          iVar1 = FUN_000b81fe(param_1,"death_test_style",asStack_4c);
          bVar3 = iVar1 == 0;
          if (!bVar3) {
            std::__cxx11::string::operator=
                      ((string *)testing::FLAGS_gtest_death_test_style_abi_cxx11_,asStack_4c);
          }
          bVar2 = !bVar3;
          std::__cxx11::string::~string(asStack_4c);
          if (bVar3) {
            local_4d = testing::FLAGS_gtest_death_test_use_fork;
            iVar1 = FUN_000b639c(param_1,"death_test_use_fork",&local_4d);
            if (iVar1 == 0) {
              local_4e = testing::FLAGS_gtest_fail_fast;
              iVar1 = FUN_000b639c(param_1,"fail_fast",&local_4e);
              if (iVar1 == 0) {
                std::__cxx11::string::string
                          (asStack_68,(string *)testing::FLAGS_gtest_filter_abi_cxx11_);
                iVar1 = FUN_000b81fe(param_1,"filter",asStack_68);
                bVar3 = iVar1 == 0;
                if (!bVar3) {
                  std::__cxx11::string::operator=
                            ((string *)testing::FLAGS_gtest_filter_abi_cxx11_,asStack_68);
                }
                bVar2 = !bVar3;
                std::__cxx11::string::~string(asStack_68);
                if (bVar3) {
                  std::__cxx11::string::string
                            (asStack_80,
                             (string *)testing::FLAGS_gtest_internal_run_death_test_abi_cxx11_);
                  iVar1 = FUN_000b81fe(param_1,"internal_run_death_test",asStack_80);
                  bVar3 = iVar1 == 0;
                  if (!bVar3) {
                    std::__cxx11::string::operator=
                              ((string *)testing::FLAGS_gtest_internal_run_death_test_abi_cxx11_,
                               asStack_80);
                  }
                  bVar2 = !bVar3;
                  std::__cxx11::string::~string(asStack_80);
                  if (bVar3) {
                    local_81 = testing::FLAGS_gtest_list_tests;
                    iVar1 = FUN_000b639c(param_1,"list_tests",&local_81);
                    if (iVar1 == 0) {
                      std::__cxx11::string::string
                                (asStack_9c,(string *)testing::FLAGS_gtest_output_abi_cxx11_);
                      iVar1 = FUN_000b81fe(param_1,"output",asStack_9c);
                      bVar3 = iVar1 == 0;
                      if (!bVar3) {
                        std::__cxx11::string::operator=
                                  ((string *)testing::FLAGS_gtest_output_abi_cxx11_,asStack_9c);
                      }
                      bVar2 = !bVar3;
                      std::__cxx11::string::~string(asStack_9c);
                      if (bVar3) {
                        local_9d = testing::FLAGS_gtest_brief;
                        iVar1 = FUN_000b639c(param_1,"brief",&local_9d);
                        if (iVar1 == 0) {
                          local_9e = testing::FLAGS_gtest_print_time;
                          iVar1 = FUN_000b639c(param_1,"print_time",&local_9e);
                          if (iVar1 == 0) {
                            local_9f = testing::FLAGS_gtest_print_utf8;
                            iVar1 = FUN_000b639c(param_1,"print_utf8",&local_9f);
                            if (iVar1 == 0) {
                              local_a4 = testing::FLAGS_gtest_random_seed;
                              iVar1 = testing::internal::ParseFlag(param_1,"random_seed",&local_a4);
                              if (iVar1 == 0) {
                                local_a8 = testing::FLAGS_gtest_repeat;
                                iVar1 = testing::internal::ParseFlag(param_1,"repeat",&local_a8);
                                if (iVar1 == 0) {
                                  local_a9 = testing::
                                             FLAGS_gtest_recreate_environments_when_repeating;
                                  iVar1 = FUN_000b639c(param_1,
                                                  "recreate_environments_when_repeating",&local_a9);
                                  if (iVar1 == 0) {
                                    local_aa = testing::FLAGS_gtest_shuffle;
                                    iVar1 = FUN_000b639c(param_1,"shuffle",&local_aa);
                                    if (iVar1 == 0) {
                                      local_b0 = testing::FLAGS_gtest_stack_trace_depth;
                                      iVar1 = testing::internal::ParseFlag
                                                        (param_1,"stack_trace_depth",&local_b0);
                                      if (iVar1 == 0) {
                                        std::__cxx11::string::string
                                                  (asStack_c8,
                                                   (string *)
                                                   testing::FLAGS_gtest_stream_result_to_abi_cxx11_)
                                        ;
                                        iVar1 = FUN_000b81fe(param_1,"stream_result_to",asStack_c8);
                                        bVar3 = iVar1 == 0;
                                        if (!bVar3) {
                                          std::__cxx11::string::operator=
                                                    ((string *)
                                                     testing::
                                                  FLAGS_gtest_stream_result_to_abi_cxx11_,asStack_c8
                                                  );
                                        }
                                        bVar2 = !bVar3;
                                        std::__cxx11::string::~string(asStack_c8);
                                        if (bVar3) {
                                          local_c9 = testing::FLAGS_gtest_throw_on_failure;
                                          iVar1 = FUN_000b639c(param_1,"throw_on_failure",&local_c9)
                                          ;
                                          if (iVar1 == 0) {
                                            bVar2 = false;
                                          }
                                          else {
                                            testing::FLAGS_gtest_throw_on_failure = local_c9;
                                            bVar2 = true;
                                          }
                                        }
                                      }
                                      else {
                                        testing::FLAGS_gtest_stack_trace_depth = local_b0;
                                        bVar2 = true;
                                      }
                                    }
                                    else {
                                      testing::FLAGS_gtest_shuffle = local_aa;
                                      bVar2 = true;
                                    }
                                  }
                                  else {
                                    testing::FLAGS_gtest_recreate_environments_when_repeating =
                                         local_a9;
                                    bVar2 = true;
                                  }
                                }
                                else {
                                  testing::FLAGS_gtest_repeat = local_a8;
                                  bVar2 = true;
                                }
                              }
                              else {
                                testing::FLAGS_gtest_random_seed = local_a4;
                                bVar2 = true;
                              }
                            }
                            else {
                              testing::FLAGS_gtest_print_utf8 = local_9f;
                              bVar2 = true;
                            }
                          }
                          else {
                            testing::FLAGS_gtest_print_time = local_9e;
                            bVar2 = true;
                          }
                        }
                        else {
                          testing::FLAGS_gtest_brief = local_9d;
                          bVar2 = true;
                        }
                      }
                    }
                    else {
                      testing::FLAGS_gtest_list_tests = local_81;
                      bVar2 = true;
                    }
                  }
                }
              }
              else {
                testing::FLAGS_gtest_fail_fast = local_4e;
                bVar2 = true;
              }
            }
            else {
              testing::FLAGS_gtest_death_test_use_fork = local_4d;
              bVar2 = true;
            }
          }
        }
      }
      else {
        testing::FLAGS_gtest_catch_exceptions = local_1b;
        bVar2 = true;
      }
    }
    else {
      testing::FLAGS_gtest_break_on_failure = local_1a;
      bVar2 = true;
    }
  }
  else {
    testing::FLAGS_gtest_also_run_disabled_tests = local_19[0];
    bVar2 = true;
  }
  return bVar2;
}
