// 功能：完成入站响应头块：根据解码器头块类型标记主流头块完成或信息性响应完成，遇到 101 尝试切换协议，然后调用流的 incoming_header_block_done 回调，失败返回 -1
// 名称：FUN_0042bed0
// 地址：0x42bed0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042bed0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;

  if (*(char *)(param_1 + 0x12a) == '\0') {
    iVar6 = *(int *)(param_1 + 8);
    iVar1 = aws_h1_decoder_get_header_block(*(undefined4 *)(iVar6 + 0xe8));
    if (iVar1 == 0) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 5 < uVar3)) {
        (**(code **)*piVar2)(piVar2,6,0x805,"id=%p: Main header block done.",param_1);
      }
      *(undefined1 *)(param_1 + 0x12a) = 1;
    }
    else if (iVar1 == 1) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 5 < uVar3)) {
        (**(code **)*piVar2)(piVar2,6,0x805,"id=%p: Informational header block done.",param_1);
      }
      if ((**(int **)(param_1 + 0xa8) == 0x65) && (iVar6 = FUN_0042a86c(iVar6), iVar6 != 0)) {
        return 0xffffffff;
      }
    }
    if ((*(int *)(param_1 + 0x18) != 0) &&
       (iVar1 = (**(code **)(param_1 + 0x18))(param_1,iVar1,*(undefined4 *)(param_1 + 0x10)),
       iVar1 != 0)) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 1 < uVar3)) {
        pcVar7 = *(code **)*piVar2;
        uVar4 = aws_last_error();
        uVar5 = aws_last_error();
        uVar5 = aws_error_name(uVar5);
        (*pcVar7)(piVar2,2,0x805,"id=%p: Incoming-header-block-done callback raised error %d (%s).",
                  param_1,uVar4,uVar5);
      }
      return 0xffffffff;
    }
  }
  return 0;
}
