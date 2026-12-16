// 功能：连接管理器后台工作函数：运行状态下把空闲连接分配给待获取请求并按 max_connections 计算可新建连接数保留引用；关停状态下把空闲连接移入待释放链表并让挂起请求以错误码 0x818 失败；最后更新统计快照。
// 名称：FUN_0042607c
// 地址：0x42607c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042607c(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;

  iVar4 = *param_1;
  if (*(int *)(iVar4 + 0x2c) == 1) {
    while ((cVar1 = FUN_00424db8(iVar4 + 0x34), cVar1 != '\x01' && (*(int *)(iVar4 + 0x54) != 0))) {
      if (*(int *)(iVar4 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("manager->idle_connection_count >= 1",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                         ,0x249);
      }
      iVar2 = FUN_004254d0(iVar4 + 0x34);
      uVar5 = *(undefined4 *)(iVar2 + 0x14);
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar6 = (**(code **)(*piVar3 + 4))(piVar3,0x806), 4 < uVar6)) {
        (**(code **)*piVar3)(piVar3,5,0x806,"id=%p: Grabbing pooled connection (%p)",iVar4,uVar5);
      }
      FUN_00425e14(iVar4,uVar5,0,param_1 + 2);
      FUN_00425fe4(iVar4,0,1);
      *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + -1;
      aws_mem_release(*(undefined4 *)(iVar2 + -4),(undefined4 *)(iVar2 + -4));
    }
    if ((uint)(*(int *)(iVar4 + 100) + *(int *)(iVar4 + 0x5c)) < *(uint *)(iVar4 + 0x54)) {
      if (*(uint *)(iVar4 + 0xd0) <
          (uint)(*(int *)(iVar4 + 100) + *(int *)(iVar4 + 0x58) + *(int *)(iVar4 + 0x5c))) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("manager->max_connections >= manager->internal_ref[AWS_HCMCT_VENDED_CONNECTION] + manager->internal_ref[AWS_HCMCT_PENDING_CONNECTIONS] + manager->pending_settings_count"
                         ,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                         ,0x266);
      }
      param_1[0x13] = (*(int *)(iVar4 + 0x54) - *(int *)(iVar4 + 0x5c)) - *(int *)(iVar4 + 100);
      uVar6 = *(int *)(iVar4 + 0xd0) -
              (*(int *)(iVar4 + 100) + *(int *)(iVar4 + 0x58) + *(int *)(iVar4 + 0x5c));
      if (uVar6 < (uint)param_1[0x13]) {
        param_1[0x13] = uVar6;
      }
      FUN_00425fe4(iVar4,1,param_1[0x13]);
    }
  }
  else {
    cVar1 = FUN_00424db8(param_1 + 7);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_linked_list_empty(&work->connections_to_release)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                       ,0x27c);
    }
    FUN_00425768(iVar4 + 0x34,param_1 + 7);
    *(undefined4 *)(iVar4 + 0x30) = 0;
    while (cVar1 = FUN_00424db8(iVar4 + 0x44), cVar1 != '\x01') {
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar6 = (**(code **)(*piVar3 + 4))(piVar3,0x806), 4 < uVar6)) {
        (**(code **)*piVar3)
                  (piVar3,5,0x806,
                   "id=%p: Failing pending connection acquisition due to manager shut down",iVar4);
      }
      FUN_00425e14(iVar4,0,0x818,param_1 + 2);
    }
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar6 = (**(code **)(*piVar3 + 4))(piVar3,0x806), 3 < uVar6)) {
      (**(code **)*piVar3)
                (piVar3,4,0x806,"id=%p: manager release, failing %zu pending acquisitions",iVar4,
                 *(undefined4 *)(iVar4 + 0x54));
    }
    *(undefined4 *)(iVar4 + 0x54) = 0;
  }
  FUN_00425a64(iVar4,param_1 + 0xb);
  return;
}
