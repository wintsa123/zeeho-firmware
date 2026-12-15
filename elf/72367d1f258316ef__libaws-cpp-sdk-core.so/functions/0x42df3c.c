// 功能：报告入站 chunk 行缺少结尾 CRLF 的错误：长度为 0 时把状态机置为 FUN_0042e0bd 并返回 0，否则记录日志并抛出 HTTP 解析错误 0x81a
// 名称：FUN_0042df3c
// 地址：0x42df3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042df3c(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_2 == 0) {
    FUN_0042dd5a(param_1,0x42e0bd);
    uVar3 = 0;
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x805,"id=%p: Incoming chunk is invalid, does not end with CRLF.",
                 *(undefined4 *)(param_1 + 0x48));
    }
    uVar3 = FUN_0042d9e4(0x81a);
  }
  return uVar3;
}
