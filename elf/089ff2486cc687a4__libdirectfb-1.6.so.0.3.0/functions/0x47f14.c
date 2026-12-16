// 功能：实现 dfb_font_decode_character：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，使用常量 0x470、0x192fa3bc、0x00047f4c。
// 名称：dfb_font_decode_character
// 地址：0x47f14
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_font_decode_character(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  if (*(uint *)(param_1 + 0x470) < param_2) {
    return 0x192fa3bc;
  }
  if (param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00047f4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)**(undefined4 **)(*(int *)(*(int *)(param_1 + 0x46c) + param_2 * 4) + 0x14))
                      (param_1,param_3,param_4);
    return uVar1;
  }
  if (*(undefined4 **)(param_1 + 0x468) == (undefined4 *)0x0) {
    *param_4 = param_3;
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00047f32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x468))(param_1,param_3,param_4);
  return uVar1;
}
