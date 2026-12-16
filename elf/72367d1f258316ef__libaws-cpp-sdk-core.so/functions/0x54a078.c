// 功能：输出 profile 解析上下文日志（源文件、行号、当前 profile/property），级别由开关控制；入参 param_1、param_2，返回无返回值。
// 名称：FUN_0054a078
// 地址：0x54a078
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0054a078(uint param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("log_level > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/aws_profile.c"
                     ,0xd4);
  }
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) &&
     (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x3c01), param_1 <= uVar2)) {
    if (*param_2 == 0) {
      iVar5 = DAT_006878bc;
    }
    else {
      iVar5 = *param_2;
    }
    if (param_2[2] == 0) {
      iVar4 = DAT_006878bc;
    }
    else {
      iVar4 = *(int *)(param_2[2] + 4);
    }
    if (param_2[3] == 0) {
      iVar3 = DAT_006878bc;
    }
    else {
      iVar3 = *(int *)(param_2[3] + 4);
    }
    (**(code **)*piVar1)
              (piVar1,param_1,0x3c01,
               "Profile Parse context:\n Source File:%s\n Line: %d\n Current Profile: %s\n Current Property: %s"
               ,iVar5 + 8,param_2[7],iVar4 + 8,iVar3 + 8);
  }
  return;
}
