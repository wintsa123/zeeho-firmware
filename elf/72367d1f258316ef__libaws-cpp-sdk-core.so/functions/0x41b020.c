// 功能：STS Web Identity 响应流回调：累计响应不超过 0x2710 字节时追加到响应缓冲，追加失败或超限则关闭连接并上报（超限错误 4）返回 -1。
// 名称：FUN_0041b020
// 地址：0x41b020
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041b020(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;

  iVar5 = *(int *)(*(int *)(param_3 + 4) + 0x10);
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 5 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,6,0x1802,
               "(id=%p) STS_WEB_IDENTITY credentials provider received %zu response bytes",
               *(undefined4 *)(param_3 + 4),*param_2);
  }
  if ((uint)(*(int *)(param_3 + 0x18) + *param_2) < 0x2711) {
    iVar4 = aws_byte_buf_append_dynamic(param_3 + 0x18,param_2);
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      (**(code **)(*(int *)(iVar5 + 4) + 0x24))(*(undefined4 *)(param_3 + 0x10));
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 1 < uVar2))
      {
        pcVar6 = *(code **)*piVar1;
        uVar7 = *(undefined4 *)(param_3 + 4);
        uVar3 = aws_last_error();
        uVar3 = aws_error_str(uVar3);
        (*pcVar6)(piVar1,2,0x1802,
                  "(id=%p) STS_WEB_IDENTITY credentials provider query error appending response: %s"
                  ,uVar7,uVar3);
      }
      uVar3 = 0xffffffff;
    }
  }
  else {
    (**(code **)(*(int *)(iVar5 + 4) + 0x24))(*(undefined4 *)(param_3 + 0x10));
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x1802,
                 "(id=%p) STS_WEB_IDENTITY credentials provider query response exceeded maximum allowed length"
                 ,*(undefined4 *)(param_3 + 4));
    }
    uVar3 = FUN_0041a398(4);
  }
  return uVar3;
}
