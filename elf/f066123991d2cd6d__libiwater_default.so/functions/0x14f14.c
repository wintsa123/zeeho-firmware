// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_debug_at_always、s、FUN_00014964、FUN_000147e0，使用字符串 "%s( %p ) "，并访问全局量 PTR_s_IWater_Interface_default_Impleme_0002b100，根据条件分支处理。
// 名称：FUN_00014f14
// 地址：0x14f14
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00014f14(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    uVar1 = 0x192fa3bb;
  }
  else {
    iVar2 = *param_1;
    if (iVar2 != 0) {
      if (0xd < *(uint *)(direct_config + 4)) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_default_Impleme_0002b100,"%s( %p )\n",
                   "IWater_RenderShape",param_1);
      }
      FUN_00014964(iVar2,*param_2);
      uVar1 = FUN_000147e0(iVar2,param_3,param_4,param_5);
      return uVar1;
    }
    uVar1 = 0x192fa3ac;
  }
  return uVar1;
}
