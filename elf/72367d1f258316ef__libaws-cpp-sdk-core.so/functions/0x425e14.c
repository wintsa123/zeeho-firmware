// 功能：从待获取队列取出一个请求并扣减 pending_acquisition_count，将本次连接与错误码填入请求后挂入待完成工作链表。
// 名称：FUN_00425e14
// 地址：0x425e14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00425e14(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_2c;

  iVar1 = FUN_00424db8(param_1 + 0x44);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_linked_list_empty(&manager->pending_acquisitions)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                     ,0x1e8);
  }
  iVar1 = FUN_00425698(param_1 + 0x44);
  if (*(int *)(param_1 + 0x54) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("manager->pending_acquisition_count > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                     ,0x1eb);
  }
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  local_2c = param_3;
  if ((param_3 == 0) && (param_2 == 0)) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x806), iVar3 != 0)) {
      (**(code **)*piVar2)
                (piVar2,1,0x806,
                 "id=%p: Connection acquisition completed with NULL connection and no error code. Investigate."
                 ,param_1);
    }
    local_2c = 3;
  }
  *(int *)(iVar1 + 0x14) = param_2;
  *(int *)(iVar1 + 0x18) = local_2c;
  FUN_00425314(param_4,iVar1);
  return;
}
