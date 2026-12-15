// 功能：实现 IDirectFBScreen_Construct：处理相关业务逻辑；调用 direct_calloc、dfb_screen_get_info、dfb_screen_id_translated，操作全局量 LAB_000673d4_1、LAB_00067c94_1，根据条件分支处理，读写参数对象字段。
// 名称：IDirectFBScreen_Construct
// 地址：0x67d4c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
IDirectFBScreen_Construct
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)*param_1;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)direct_calloc(1,0x3c,param_3,param_4,param_4);
    *param_1 = puVar2;
  }
  *puVar2 = 1;
  puVar2[1] = param_2;
  dfb_screen_get_info(param_2,0,puVar2 + 3);
  uVar1 = dfb_screen_id_translated(puVar2[1]);
  puVar2[2] = uVar1;
  param_1[3] = &LAB_000673d4_1;
  param_1[4] = &LAB_00067c94_1;
  param_1[6] = &LAB_00067428_1;
  param_1[7] = &LAB_00067c48_1;
  param_1[8] = &LAB_00067c00_1;
  param_1[9] = &LAB_00067bd0_1;
  param_1[10] = &LAB_00067bb0_1;
  param_1[0x17] = &LAB_00067b7c_1;
  param_1[0xb] = &LAB_00067b20_1;
  param_1[0xc] = &LAB_000679bc_1;
  param_1[0xd] = &LAB_00067a90_1;
  param_1[0xe] = &LAB_00067a10_1;
  param_1[0xf] = &LAB_00067960_1;
  param_1[0x10] = &LAB_000677f8_1;
  param_1[0x11] = &LAB_000678d0_1;
  param_1[5] = &LAB_000673f8_1;
  param_1[0x12] = &LAB_0006784c_1;
  param_1[0x13] = &LAB_0006779c_1;
  param_1[0x14] = &LAB_00067640_1;
  param_1[0x15] = &LAB_00067710_1;
  param_1[0x16] = &LAB_00067694_1;
  return 0;
}
