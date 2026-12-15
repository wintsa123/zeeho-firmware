// 功能：X.509 提供者 HTTP 响应体回调：响应长度未超过 0x800 时动态追加到响应缓冲，超限则通过连接协调器终止请求并报错误码 4，追加失败同样终止并返回 -1。
// 名称：FUN_0041cbe0
// 地址：0x41cbe0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041cbe0(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(*(int *)(param_3 + 4) + 0x10);
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 5 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,6,0x1802,"(id=%p) X509 credentials provider received %zu response bytes",
               *(undefined4 *)(param_3 + 4),*param_2);
  }
  if ((uint)(*(int *)(param_3 + 0x18) + *param_2) < 0x801) {
    iVar4 = aws_byte_buf_append_dynamic(param_3 + 0x18,param_2);
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      (**(code **)(*(int *)(iVar5 + 4) + 0x24))(*(undefined4 *)(param_3 + 0x10));
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 1 < uVar2))
      {
        (**(code **)*piVar1)
                  (piVar1,2,0x1802,
                   "(id=%p) X509 credentials provider query error appending response",
                   *(undefined4 *)(param_3 + 4));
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
                 "(id=%p) X509 credentials provider query response exceeded maximum allowed length",
                 *(undefined4 *)(param_3 + 4));
    }
    uVar3 = FUN_0041c560(4);
  }
  return uVar3;
}
