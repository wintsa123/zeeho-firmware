// 功能：判断字符串是否带有 GoogleTest 参数前缀（--、-、/、gtest_、gtest-、gtest_internal_）。
// 名称：FUN_000b6460
// 地址：0xb6460
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000b6460(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *local_c;

  local_c = param_1;
  iVar2 = testing::internal::SkipPrefix("--",&local_c);
  if ((((iVar2 == 0) && (iVar2 = testing::internal::SkipPrefix("-",&local_c), iVar2 == 0)) &&
      (iVar2 = testing::internal::SkipPrefix("/",&local_c), iVar2 == 0)) ||
     ((cVar1 = testing::internal::SkipPrefix("gtest_internal_",&local_c), cVar1 == '\x01' ||
      ((iVar2 = testing::internal::SkipPrefix("gtest_",&local_c), iVar2 == 0 &&
       (iVar2 = testing::internal::SkipPrefix("gtest-",&local_c), iVar2 == 0)))))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
