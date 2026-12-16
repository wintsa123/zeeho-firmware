// 功能：查询已接收 GOAWAY 记录：锁内检查哨兵值，读取最后流 ID 与错误码；若尚未收到 GOAWAY 则记录日志并返回错误码 0x26
// 名称：FUN_00438eec
// 地址：0x438eec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00438eec(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 local_18;
  undefined4 local_14;

  local_14 = 0;
  local_18 = 0;
  FUN_00434154(param_1);
  bVar4 = *(int *)(param_1 + 700) != -0x80000000;
  if (bVar4) {
    local_14 = *(undefined4 *)(param_1 + 700);
    local_18 = *(undefined4 *)(param_1 + 0x2c0);
  }
  FUN_00434194(param_1);
  if (bVar4) {
    *param_2 = local_18;
    *param_3 = local_14;
    uVar3 = 0;
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 1 < uVar2)) {
      (**(code **)*piVar1)(piVar1,2,0x801,"id=%p: %s",param_1,"No GOAWAY has been received so far.")
      ;
    }
    uVar3 = FUN_00432e88(0x26);
  }
  return uVar3;
}
