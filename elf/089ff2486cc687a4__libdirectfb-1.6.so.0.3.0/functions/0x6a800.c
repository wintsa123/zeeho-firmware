// 功能：实现 IDirectFBFont_Construct：处理相关业务逻辑；调用 direct_calloc，操作全局量 LAB_000699c0_1、LAB_0006a7d0_1，根据条件分支处理，读写参数对象字段。
// 名称：IDirectFBFont_Construct
// 地址：0x6a800
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
IDirectFBFont_Construct
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)direct_calloc(1,0x18,param_3,param_4,param_4);
    *param_1 = puVar1;
  }
  puVar1[1] = param_2;
  *puVar1 = 1;
  param_1[3] = &LAB_000699c0_1;
  param_1[4] = &LAB_0006a7d0_1;
  param_1[5] = &LAB_000699e4_1;
  param_1[6] = &LAB_00069a18_1;
  param_1[7] = &LAB_00069a4c_1;
  param_1[8] = &LAB_00069b0c_1;
  param_1[9] = 0x69e99;
  param_1[10] = 0x6a2a5;
  param_1[0xb] = 0x6a449;
  param_1[0xc] = 0x69de1;
  param_1[0xd] = 0x6a019;
  param_1[0xe] = &LAB_00069b40_1;
  param_1[0xf] = &LAB_00069b74_1;
  param_1[0x10] = &LAB_00069f8c_1;
  param_1[0x11] = &LAB_00069f6c_1;
  param_1[0x12] = &LAB_00069a80_1;
  param_1[0x13] = 0x69cdd;
  param_1[0x14] = &LAB_00069bdc_1;
  param_1[0x15] = &LAB_00069c14_1;
  return 0;
}
