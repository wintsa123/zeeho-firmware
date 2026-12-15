// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_debug_at_always、s、FUN_00014964、FUN_000147e0，使用字符串 "%s( %p, %p [%u] ) "，并访问全局量 PTR_s_IWater_Interface_default_Impleme_0002b100，根据条件分支处理。
// 名称：FUN_00014e50
// 地址：0x14e50
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

int FUN_00014e50(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return 0x192fa3ac;
  }
  if (0xd < *(uint *)(direct_config + 4)) {
    direct_debug_at_always
              (&PTR_s_IWater_Interface_default_Impleme_0002b100,"%s( %p, %p [%u] )\n",
               "IWater_RenderShapes",param_1,param_3,param_4);
  }
  if (param_3 == 0) {
    return 0x192fa3b1;
  }
  FUN_00014964(iVar3,*param_2);
  iVar2 = 0;
  if (param_4 != 0) {
    do {
      iVar2 = iVar2 + 1;
      iVar1 = FUN_000147e0(iVar3,param_3,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc)
                           ,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14));
      if (iVar1 != 0) {
        return iVar1;
      }
      param_3 = param_3 + 0x18;
    } while (param_4 != iVar2);
  }
  return 0;
}
