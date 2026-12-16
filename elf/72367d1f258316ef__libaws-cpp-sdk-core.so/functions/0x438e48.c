// 功能：查询已发送 GOAWAY 记录：锁内读取最后流 ID 与错误码；若尚未发送过 GOAWAY 则记录日志并返回错误码 0x26
// 名称：FUN_00438e48
// 地址：0x438e48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00438e48(int param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  FUN_00434154(param_1);
  iVar3 = *(int *)(param_1 + 0x2b4);
  uVar4 = *(undefined4 *)(param_1 + 0x2b8);
  FUN_00434194(param_1);
  if (iVar3 == -0x80000000) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 1 < uVar2)) {
      (**(code **)*piVar1)(piVar1,2,0x801,"id=%p: %s",param_1,"No GOAWAY has been sent so far.");
    }
    uVar4 = FUN_00432e88(0x26);
  }
  else {
    *param_2 = uVar4;
    *param_3 = iVar3;
    uVar4 = 0;
  }
  return uVar4;
}
