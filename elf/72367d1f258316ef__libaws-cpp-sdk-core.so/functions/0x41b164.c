// 功能：STS Web Identity 获取 HTTP 状态码回调：若首次调用成功读取状态码保存到 +0x50，失败记录日志并返回 -1，成功后也记录状态码日志。
// 名称：FUN_0041b164
// 地址：0x41b164
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0041b164(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;

  if ((param_2 == 0) && (*(int *)(param_5 + 0x50) == 0)) {
    iVar1 = (**(code **)(*(int *)(*(int *)(*(int *)(param_5 + 4) + 0x10) + 4) + 0x1c))
                      (param_1,param_5 + 0x50);
    if (iVar1 != 0) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1802), 1 < uVar3))
      {
        pcVar5 = *(code **)*piVar2;
        uVar6 = *(undefined4 *)(param_5 + 4);
        uVar4 = aws_last_error();
        uVar4 = aws_error_str(uVar4);
        (*pcVar5)(piVar2,2,0x1802,
                  "(id=%p) STS_WEB_IDENTITY credentials provider failed to get http status code: %s"
                  ,uVar6,uVar4);
      }
      return 0xffffffff;
    }
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1802), 4 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,5,0x1802,
                 "(id=%p) STS_WEB_IDENTITY credentials provider query received http status code %d",
                 *(undefined4 *)(param_5 + 4),*(undefined4 *)(param_5 + 0x50),param_4,param_3);
    }
  }
  return 0;
}
