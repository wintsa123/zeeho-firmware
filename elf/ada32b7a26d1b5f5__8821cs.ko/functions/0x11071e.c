// 功能：实现 ex_halbtc8821c2ant_pre_load_firmware：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x300、0x38c、0xfe08，反编译提示：通过 param_1 + 0x38c 处的函数指针间接调用。
// 名称：ex_halbtc8821c2ant_pre_load_firmware
// 地址：0x11071e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c2ant_pre_load_firmware
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x300);
  if (iVar2 == 2) {
    (**(code **)(param_1 + 0x38c))(param_1,0xfe08,5,*(code **)(param_1 + 0x38c),param_4);
  }
  else {
    if (*(char *)(param_1 + 0xd) == '\x01') {
      uVar1 = 5;
    }
    else {
      uVar1 = 4;
    }
    if (iVar2 == 1) {
      (**(code **)(param_1 + 0x38c))(param_1,0x3e0,uVar1);
    }
    else if (iVar2 == 3) {
      (**(code **)(param_1 + 0x38c))(param_1,0x60);
    }
  }
  return;
}
