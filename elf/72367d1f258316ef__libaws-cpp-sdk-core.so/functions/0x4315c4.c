// 功能：状态 5：从 chunk 输入流读取数据写入输出缓冲并报告进度，读完切换状态 6；读取失败时按错误码完成销毁当前 chunk 并把错误上报
// 名称：FUN_004315c4
// 地址：0x4315c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004315c4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char local_d;
  undefined4 local_c;

  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc);
  iVar1 = FUN_00431000(param_1,param_2,*(undefined4 *)(*(int *)(param_1 + 0x18) + 4),uVar2,
                       *(undefined4 *)(*(int *)(param_1 + 0x18) + 8),uVar2,&local_d);
  if (iVar1 == 0) {
    if (local_d == '\x01') {
      uVar2 = FUN_004312bc(param_1,6);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    local_c = aws_last_error();
    FUN_00430f08(param_1,local_c);
    uVar2 = FUN_0042f4e8(local_c);
  }
  return uVar2;
}
