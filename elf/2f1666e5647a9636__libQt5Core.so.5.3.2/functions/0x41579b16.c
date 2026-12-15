// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4157841c、waitpid、FUN_4157951c、FUN_41579ac8、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41579b16
// 地址：0x41579b16
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41579b16(int param_1,uint param_2,undefined4 param_3)

{
  __pid_t _Var1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  __pid_t __pid;
  undefined4 local_1c;
  undefined4 uStack_18;

  uVar5 = *(undefined4 *)(param_1 + 4);
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_4157841c(*(undefined4 *)(param_1 + 0x14c),(int)register0x00000054 + -0x1d,1,0,param_1);
  __pid = *(__pid_t *)(param_1 + 0x98);
  do {
    _Var1 = waitpid(__pid,&local_1c,1);
    if (_Var1 != -1) {
      if (_Var1 < 1) {
        return 0;
      }
      uVar3 = FUN_4157951c();
      FUN_41579ac8(uVar3,uVar5);
      uVar4 = (undefined1)(local_1c & 0x7f);
      *(uint *)(param_1 + 0x15c) = (local_1c & 0xffff) >> 8;
      if ((local_1c & 0x7f) != 0) {
        uVar4 = 1;
      }
      *(undefined1 *)(param_1 + 0x164) = uVar4;
      return 1;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return 0;
}
