// 功能：经隧道代理连接入口：断言代理选项存在并记录隧道连接日志，调用 aws_http_proxy_user_data_new 创建用户数据，再调用 0x4499f4 发起代理连接
// 名称：FUN_00449b10
// 地址：0x449b10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00449b10(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  if (*(int *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->proxy_options != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,0x457);
  }
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 3 < uVar2)) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x20) + 4);
    (**(code **)*piVar1)
              (piVar1,4,0x801,"(STATIC) Connecting to \"%.*s\" through a tunnel via proxy \"%.*s\"",
               *(uint *)(param_1 + 0xc) & ~((int)*(uint *)(param_1 + 0xc) >> 0x1f),
               *(undefined4 *)(param_1 + 0x10),uVar2 & ~((int)uVar2 >> 0x1f),
               *(undefined4 *)(*(int *)(param_1 + 0x20) + 8));
  }
  iVar3 = aws_http_proxy_user_data_new(*(undefined4 *)(param_1 + 4),param_1,param_2,param_3);
  if (iVar3 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = FUN_004499f4(iVar3);
  }
  return uVar4;
}
