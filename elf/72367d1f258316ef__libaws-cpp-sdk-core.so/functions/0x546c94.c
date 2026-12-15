// 功能：从当前进程/已加载模块搜索 libcrypto 符号：尝试 awslc、boringssl、系统库并按版本回退；入参 无显式参数，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00546c94
// 地址：0x546c94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00546c94(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int local_14;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
    (**(code **)*piVar1)(piVar1,5,0x1c05,"searching process and loaded modules");
  }
  iVar3 = dlopen(0,2);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("process && \"Unable to load symbols from process space\"",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/unix/openssl_platform_init.c"
                     ,0x234);
  }
  local_14 = FUN_0054682c(3,iVar3);
  if (local_14 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
      (**(code **)*piVar1)(piVar1,5,0x1c05,"did not find aws-lc symbols linked");
    }
    local_14 = FUN_0054682c(4,iVar3);
  }
  if (local_14 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
      (**(code **)*piVar1)(piVar1,5,0x1c05,"did not find boringssl symbols linked");
    }
    local_14 = FUN_0054682c(1,iVar3);
  }
  if (local_14 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
      (**(code **)*piVar1)(piVar1,5,0x1c05,"did not find libcrypto 1.0.2 symbols linked");
    }
    local_14 = FUN_0054682c(2,iVar3);
  }
  dlclose(iVar3);
  if (local_14 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
      (**(code **)*piVar1)(piVar1,5,0x1c05,"did not find libcrypto 1.1.1 symbols linked");
    }
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,5,0x1c05,
                 "libcrypto symbols were not statically linked, searching for shared libraries");
    }
    local_14 = FUN_00546868();
  }
  return local_14;
}
