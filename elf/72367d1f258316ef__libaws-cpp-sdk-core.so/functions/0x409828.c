// 功能：IMDS 重试令牌获取回调：成功时记录令牌并继续发送连接请求，失败时保存错误码并收尾请求。
// 名称：FUN_00409828
// 地址：0x409828
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00409828(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;

  iVar4 = *(int *)(param_4 + 4);
  if (param_2 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1804), 4 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,5,0x1804,"id=%p: IMDS Client successfully acquired retry token.",iVar4);
    }
    *(undefined4 *)(param_4 + 0x3c) = param_3;
    (**(code **)(*(int *)(iVar4 + 0xc) + 8))(*(undefined4 *)(iVar4 + 4),0x409555,param_4);
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1804), 2 < uVar2)) {
      pcVar5 = *(code **)*piVar1;
      uVar3 = aws_error_str(param_2);
      (*pcVar5)(piVar1,3,0x1804,
                "id=%p: IMDS Client failed to acquire retry token, error code %d(%s)",iVar4,param_2,
                uVar3);
    }
    *(int *)(param_4 + 0x48) = param_2;
    FUN_004093a0(param_4);
  }
  return;
}
