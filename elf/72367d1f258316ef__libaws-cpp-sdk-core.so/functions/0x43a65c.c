// 功能：检查并执行解码器状态切换：若当前帧 payload 小于目标状态要求则产生协议错误码 6，否则记录状态转换、清当前状态标志并切换到目标状态
// 名称：FUN_0043a65c
// 地址：0x43a65c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0043a65c(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;

  if (*(uint *)(param_2 + 0xd4) < *(uint *)(param_3 + 4)) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x803), 1 < uVar2)) {
      pcVar4 = *(code **)*piVar1;
      uVar5 = *(undefined4 *)(param_2 + 4);
      uVar3 = aws_h2_frame_type_to_str(*(undefined4 *)(param_2 + 0xcc));
      (*pcVar4)(piVar1,2,0x803,"id=%p %s payload is too small",uVar5,uVar3);
    }
    aws_h2err_from_h2_code(param_1,6);
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x803), 5 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,6,0x803,"id=%p Moving from state \'%s\' to \'%s\'",
                 *(undefined4 *)(param_2 + 4),*(undefined4 *)(*(int *)(param_2 + 0xbc) + 8),
                 *(undefined4 *)(param_3 + 8));
    }
    *(undefined4 *)(param_2 + 0xac) = 0;
    *(int *)(param_2 + 0xbc) = param_3;
    *(undefined1 *)(param_2 + 0xc0) = 1;
    *param_1 = 0;
    param_1[1] = 0;
  }
  return param_1;
}
