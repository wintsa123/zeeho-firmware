// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00102cf4、FUN_00102d20，操作全局量 LAB_00102d7c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00102d4c
// 地址：0x102d4c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00102d4c(int param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;

  if (param_3 == 0) {
    return;
  }
  if (param_3 == 0xffffffff) {
    FUN_00102cf4();
    (**(code **)(param_1 + 0x388))(param_1,0x1704,param_4);
    (**(code **)(param_1 + 0x388))(param_1,0x1700,param_2 | 0xc00f0000);
  }
  else {
    if ((param_3 & 1) == 0) {
      uVar2 = 1;
      do {
        if ((param_3 >> (uVar2 & 0xff) & 1) != 0) goto LAB_00102d7c;
        uVar2 = uVar2 + 1;
      } while (uVar2 != 0x20);
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
    }
LAB_00102d7c:
    uVar1 = FUN_00102d20(param_1,param_2);
    FUN_00102cf4(param_1);
    (**(code **)(param_1 + 0x388))(param_1,0x1704,param_4 << (uVar2 & 0xff) | uVar1 & ~param_3);
    (**(code **)(param_1 + 0x388))(param_1,0x1700,param_2 | 0xc00f0000);
  }
  return;
}
