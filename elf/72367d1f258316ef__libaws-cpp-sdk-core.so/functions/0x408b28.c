// 功能：IMDS 请求完成回调：从 HTTP 响应获取状态码并记录日志，失败时返回错误。
// 名称：FUN_00408b28
// 地址：0x408b28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00408b28(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  if ((param_2 == 0) && (iVar4 = *(int *)(param_5 + 4), *(int *)(param_5 + 0x44) == 0)) {
    iVar1 = (**(code **)(*(int *)(iVar4 + 0xc) + 0x1c))(param_1,param_5 + 0x44);
    if (iVar1 != 0) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1804), 1 < uVar3))
      {
        (**(code **)*piVar2)
                  (piVar2,2,0x1804,"(id=%p) IMDS client failed to get http status code",iVar4);
      }
      return 0xffffffff;
    }
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1804), 4 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,5,0x1804,
                 "(id=%p) IMDS client query received http status code %d for requester %p.",iVar4,
                 *(undefined4 *)(param_5 + 0x44),param_5);
    }
  }
  return 0;
}
