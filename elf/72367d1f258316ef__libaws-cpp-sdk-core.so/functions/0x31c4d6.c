// 功能：向对象添加带名字的成员：按选择复制或引用键名，更新字符串引用标志并调用挂接函数
// 名称：FUN_0031c4d6
// 地址：0x31c4d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0031c4d6(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  uint local_10;
  int local_c;

  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) || (param_1 == param_3)) {
    uVar1 = 0;
  }
  else {
    if (param_5 == 0) {
      local_c = FUN_0031a112(param_2,param_4);
      if (local_c == 0) {
        return 0;
      }
      local_10 = *(uint *)(param_3 + 0xc) & 0xfffffdff;
    }
    else {
      local_c = FUN_0031c4c0(param_2);
      local_10 = *(uint *)(param_3 + 0xc) | 0x200;
    }
    if (((*(uint *)(param_3 + 0xc) & 0x200) == 0) && (*(int *)(param_3 + 0x20) != 0)) {
      (**(code **)(param_4 + 4))(*(undefined4 *)(param_3 + 0x20));
    }
    *(int *)(param_3 + 0x20) = local_c;
    *(uint *)(param_3 + 0xc) = local_10;
    uVar1 = FUN_0031c438(param_1,param_3);
  }
  return uVar1;
}
