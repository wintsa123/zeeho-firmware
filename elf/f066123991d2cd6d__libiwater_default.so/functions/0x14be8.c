// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_debug_at_always、s、FUN_00014964，使用字符串 "%s( %p, %p [%u] ) "，并访问全局量 PTR_s_IWater_Interface_default_Impleme_0002b100，根据条件分支处理。
// 名称：FUN_00014be8
// 地址：0x14be8
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

int FUN_00014be8(int *param_1,undefined4 *param_2,ushort *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar2 = 0x192fa3ac;
  }
  else {
    if (0xd < *(uint *)(direct_config + 4)) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_default_Impleme_0002b100,"%s( %p, %p [%u] )\n",
                 "IWater_RenderElements",param_1,param_3,param_4);
    }
    if (param_3 == (ushort *)0x0) {
      return 0x192fa3b1;
    }
    FUN_00014964(iVar2,*param_2);
    iVar3 = 0;
    if (param_4 != 0) {
      do {
        iVar3 = iVar3 + 1;
        if (0x16 < (*param_3 & 0x7f)) {
          return 0x192fa3b1;
        }
        pcVar4 = *(code **)(iVar2 + ((*param_3 & 0x7f) + 0x10d0) * 4);
        if (pcVar4 == (code *)0x0) {
          return 0x192fa3ad;
        }
        iVar1 = (*pcVar4)(iVar2 + 8,param_3,*(undefined4 *)(param_3 + 2),
                          *(undefined4 *)(param_3 + 4));
        if (iVar1 != 0) {
          return iVar1;
        }
        param_3 = param_3 + 10;
      } while (param_4 != iVar3);
    }
    iVar2 = 0;
  }
  return iVar2;
}
