// 功能：销毁连接管理器：断言各类挂起/内部引用计数与链表为空，释放目标字符串、H2 设置列表、TLS 连接选项、代理配置、附加数据，清理互斥量、释放 client bootstrap、调用关停回调并释放内存。
// 名称：FUN_00426300
// 地址：0x426300
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00426300(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;

  if (param_1 != (undefined4 *)0x0) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x806), 3 < uVar3)) {
      (**(code **)*piVar2)(piVar2,4,0x806,"id=%p: Destroying self",param_1);
    }
    if (param_1[0x17] != 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("manager->internal_ref[AWS_HCMCT_PENDING_CONNECTIONS] == 0",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                       ,0x2a9);
    }
    if (param_1[0x19] != 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("manager->pending_settings_count == 0",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                       ,0x2aa);
    }
    if (param_1[0x16] != 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("manager->internal_ref[AWS_HCMCT_VENDED_CONNECTION] == 0",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                       ,0x2ab);
    }
    if (param_1[0x15] != 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("manager->pending_acquisition_count == 0",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                       ,0x2ac);
    }
    if (param_1[0x18] != 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("manager->internal_ref[AWS_HCMCT_OPEN_CONNECTION] == 0",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                       ,0x2ad);
    }
    cVar1 = FUN_00424db8(param_1 + 0x11);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_linked_list_empty(&manager->pending_acquisitions)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                       ,0x2ae);
    }
    cVar1 = FUN_00424db8(param_1 + 0xd);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_linked_list_empty(&manager->idle_connections)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                       ,0x2af);
    }
    aws_string_destroy(param_1[0x2a]);
    if (param_1[0x31] != 0) {
      FUN_00424892(param_1[0x31]);
      aws_mem_release(*param_1,param_1[0x31]);
    }
    if (param_1[0x21] != 0) {
      aws_tls_connection_options_clean_up(param_1[0x21]);
      aws_mem_release(*param_1,param_1[0x21]);
    }
    if (param_1[0x2e] != 0) {
      aws_tls_connection_options_clean_up(param_1[0x2e]);
      aws_mem_release(*param_1,param_1[0x2e]);
    }
    if (param_1[0x22] != 0) {
      aws_http_proxy_config_destroy(param_1[0x22]);
    }
    if (param_1[0x3c] != 0) {
      aws_mem_release(*param_1,param_1[0x3c]);
    }
    aws_mutex_clean_up(param_1 + 4);
    aws_client_bootstrap_release(param_1[0x1a]);
    if (param_1[2] != 0) {
      (*(code *)param_1[2])(param_1[3]);
    }
    aws_mem_release(*param_1,param_1);
  }
  return;
}
