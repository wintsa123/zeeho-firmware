// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_debug_at_always、s、FUN_00013a88，使用字符串 "%s( %p, header %p, value %p ) "，并访问全局量 PTR_s_IWater_Interface_default_Impleme_0002b100，根据条件分支处理。
// 名称：FUN_00013c98
// 地址：0x13c98
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00013c98(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    uVar1 = 0x192fa3ac;
  }
  else {
    if (0xd < *(uint *)(direct_config + 4)) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_default_Impleme_0002b100,"%s( %p, header %p, value %p )\n",
                 "IWater_SetAttribute",param_1,param_2,param_3);
    }
    if (param_3 != 0 && param_2 != 0) {
      uVar1 = FUN_00013a88(iVar2,param_2,param_3);
      return uVar1;
    }
    uVar1 = 0x192fa3b1;
  }
  return uVar1;
}
