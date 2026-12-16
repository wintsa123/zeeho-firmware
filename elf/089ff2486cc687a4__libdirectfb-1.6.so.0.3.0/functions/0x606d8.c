// 功能：实现 IDirectFBPalette_Construct：处理相关业务逻辑；调用 direct_calloc、fusion_ref_up、direct_free，操作全局量 LAB_00060394_1、LAB_000603f4_1，根据条件分支处理，读写参数对象字段。
// 名称：IDirectFBPalette_Construct
// 地址：0x606d8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
IDirectFBPalette_Construct(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)*param_1;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)direct_calloc(1,0xc,param_3,param_4,param_4);
    *param_1 = (int)puVar2;
  }
  iVar1 = fusion_ref_up(param_2 + 0x20,0);
  if (iVar1 == 0) {
    puVar2[1] = param_2;
    *puVar2 = 1;
    puVar2[2] = param_3;
    param_1[3] = (int)&LAB_00060394_1;
    param_1[6] = (int)&LAB_000603f4_1;
    param_1[7] = (int)&LAB_0006063c_1;
    param_1[8] = (int)&LAB_00060434_1;
    param_1[4] = (int)&LAB_00060688_1;
    param_1[5] = (int)&LAB_000603b8_1;
    param_1[9] = 0x6059d;
    param_1[10] = 0x6079d;
    param_1[0xb] = (int)&LAB_000605f0_1;
    param_1[0xc] = 0x60499;
    param_1[0xd] = 0x604fd;
    return 0;
  }
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return 0x192fa3a9;
}
