// 功能：HTTP 客户端引导失败/关闭回调：若尚未交付连接，则对失败路径调用 setup 回调（空错误码替换为 3）或对关闭路径调用 shutdown 回调，最后销毁 bootstrap 对象。
// 名称：FUN_00423858
// 地址：0x423858
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00423858(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int local_28;

  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("user_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x36b);
  }
  if (*(int *)(param_4 + 0x2c) == 0) {
    if (*(int *)(param_4 + 0x30) != 0) {
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 3 < uVar2)) {
        pcVar4 = *(code **)*piVar1;
        uVar5 = *(undefined4 *)(param_4 + 100);
        uVar3 = aws_error_name(param_2);
        (*pcVar4)(piVar1,4,0x801,"%p: Client shutdown completed with error %d (%s).",uVar5,param_2,
                  uVar3);
      }
      (**(code **)(param_4 + 0x30))
                (*(undefined4 *)(param_4 + 100),param_2,*(undefined4 *)(param_4 + 0x28));
    }
  }
  else {
    local_28 = param_2;
    if (param_2 == 0) {
      local_28 = 3;
    }
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 1 < uVar2)) {
      pcVar4 = *(code **)*piVar1;
      uVar3 = aws_error_name(local_28);
      (*pcVar4)(piVar1,2,0x801,"static: Client setup failed with error %d (%s).",local_28,uVar3);
    }
    (**(code **)(param_4 + 0x2c))(0,local_28,*(undefined4 *)(param_4 + 0x28));
  }
  aws_http_client_bootstrap_destroy(param_4);
  return;
}
