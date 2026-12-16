// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_debug_at_always、s、FUN_00014964，使用字符串 "%s( %p, header %p, values %p [%u] ) "，并访问全局量 PTR_s_IWater_Interface_default_Impleme_0002b100，根据条件分支处理。
// 名称：FUN_00014cc0
// 地址：0x14cc0
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00014cc0(int *param_1,undefined4 *param_2,ushort *param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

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
                (&PTR_s_IWater_Interface_default_Impleme_0002b100,
                 "%s( %p, header %p, values %p [%u] )\n","IWater_RenderElement",param_1,param_3,
                 param_4,param_5);
    }
    if (param_4 != 0 && param_3 != (ushort *)0x0) {
      FUN_00014964(iVar2,*param_2);
      if ((*param_3 & 0x7f) < 0x17) {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + ((*param_3 & 0x7f) + 0x10d0) * 4);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          return 0x192fa3ad;
        }
                    /* WARNING: Could not recover jumptable at 0x00014d26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*UNRECOVERED_JUMPTABLE)(iVar2 + 8,param_3,param_4,param_5);
        return uVar1;
      }
    }
    uVar1 = 0x192fa3b1;
  }
  return uVar1;
}
