// 功能：实现 enter_cpu_sleep_mode_87xx：执行同步、等待或加解锁操作；使用字符串 "[ERR]0x1CF != 0 "，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：enter_cpu_sleep_mode_87xx
// 地址：0xc0ca8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
enter_cpu_sleep_mode_87xx(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  if (*(int *)(param_1 + 0x1ac) - 1U < 2) {
    if (*(int *)(param_1 + 0x1b0) == 0) {
      iVar4 = *(int *)(param_1 + 0x104);
      iVar3 = 100;
      while (iVar1 = (**(code **)(iVar4 + 200))(param_1,0x1cf), iVar1 != 0) {
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]0x1CF != 0\n");
          return 0x3e;
        }
        (**(code **)(*(int *)(param_1 + 0x108) + 0x58))(*(undefined4 *)(param_1 + 0xfc),0x32);
      }
      pcVar2 = *(code **)(iVar4 + 0xcc);
      (*pcVar2)(param_1,0x1cf,0x20,pcVar2,param_4);
      *(undefined4 *)(param_1 + 0x1b0) = 1;
      uVar5 = 0;
    }
    else {
      uVar5 = 0x44;
    }
  }
  else {
    uVar5 = 0x54;
  }
  return uVar5;
}
