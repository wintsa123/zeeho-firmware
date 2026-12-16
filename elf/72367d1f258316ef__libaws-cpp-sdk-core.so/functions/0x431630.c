// 功能：状态 6：在 chunk 数据后追加 CRLF，写完后记录 "Chunk complete"、完成销毁当前块并回到状态 3 等下一块
// 名称：FUN_00431630
// 地址：0x431630
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00431630(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;

  cVar1 = FUN_00430104(param_2);
  if (cVar1 == '\x01') {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 5 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,6,0x805,"id=%p: %s",*(undefined4 *)(param_1 + 0x20),"Chunk complete");
    }
    FUN_00430f08(param_1,0);
    uVar4 = FUN_004312bc(param_1,3);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
