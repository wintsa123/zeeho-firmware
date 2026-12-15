// 功能：实现 jinit_master_decompress：处理相关业务逻辑；调用 jpeg_calc_output_dimensions、memset、memcpy、FUN_0002d6b0、jinit_1pass_quantizer，操作全局量 LAB_0002de76、LAB_0002dd9e，根据条件分支处理，读写参数对象字段。
// 名称：jinit_master_decompress
// 地址：0x2dbcc
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_master_decompress(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__s;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;

  puVar8 = (undefined4 *)param_1[0x69];
  puVar8[2] = 0;
  puVar8[0xd] = 0;
  *puVar8 = 0x2d591;
  puVar8[1] = 0x2d695;
  jpeg_calc_output_dimensions();
  __s = (void *)(**(code **)param_1[1])(param_1,1,0x580,*(code **)param_1[1],param_4);
  param_1[0x51] = (int)__s + 0x100;
  memset(__s,0,0x100);
  *(undefined8 *)((int)__s + 0x100) = 0x706050403020100;
  *(undefined8 *)((int)__s + 0x108) = 0xf0e0d0c0b0a0908;
  *(undefined8 *)((int)__s + 0x110) = 0x1716151413121110;
  *(undefined8 *)((int)__s + 0x118) = 0x1f1e1d1c1b1a1918;
  *(undefined8 *)((int)__s + 0x120) = 0x2726252423222120;
  *(undefined8 *)((int)__s + 0x128) = 0x2f2e2d2c2b2a2928;
  *(undefined8 *)((int)__s + 0x130) = 0x3736353433323130;
  *(undefined8 *)((int)__s + 0x138) = 0x3f3e3d3c3b3a3938;
  *(undefined8 *)((int)__s + 0x140) = 0x4746454443424140;
  *(undefined8 *)((int)__s + 0x148) = 0x4f4e4d4c4b4a4948;
  *(undefined8 *)((int)__s + 0x150) = 0x5756555453525150;
  *(undefined8 *)((int)__s + 0x158) = 0x5f5e5d5c5b5a5958;
  *(undefined8 *)((int)__s + 0x160) = 0x6766656463626160;
  *(undefined8 *)((int)__s + 0x168) = 0x6f6e6d6c6b6a6968;
  *(undefined8 *)((int)__s + 0x170) = 0x7776757473727170;
  *(undefined8 *)((int)__s + 0x178) = 0x7f7e7d7c7b7a7978;
  *(undefined8 *)((int)__s + 0x180) = 0x8786858483828180;
  *(undefined8 *)((int)__s + 0x188) = 0x8f8e8d8c8b8a8988;
  *(undefined8 *)((int)__s + 400) = 0x9796959493929190;
  *(undefined8 *)((int)__s + 0x198) = 0x9f9e9d9c9b9a9998;
  *(undefined8 *)((int)__s + 0x1a0) = 0xa7a6a5a4a3a2a1a0;
  *(undefined8 *)((int)__s + 0x1a8) = 0xafaeadacabaaa9a8;
  *(undefined8 *)((int)__s + 0x1b0) = 0xb7b6b5b4b3b2b1b0;
  *(undefined8 *)((int)__s + 0x1b8) = 0xbfbebdbcbbbab9b8;
  *(undefined8 *)((int)__s + 0x1c0) = 0xc7c6c5c4c3c2c1c0;
  *(undefined8 *)((int)__s + 0x1c8) = 0xcfcecdcccbcac9c8;
  *(undefined8 *)((int)__s + 0x1d0) = 0xd7d6d5d4d3d2d1d0;
  *(undefined8 *)((int)__s + 0x1d8) = 0xdfdedddcdbdad9d8;
  *(undefined8 *)((int)__s + 0x1e0) = 0xe7e6e5e4e3e2e1e0;
  *(undefined8 *)((int)__s + 0x1e8) = 0xefeeedecebeae9e8;
  *(undefined8 *)((int)__s + 0x1f0) = 0xf7f6f5f4f3f2f1f0;
  *(undefined8 *)((int)__s + 0x1f8) = 0xfffefdfcfbfaf9f8;
  memset((void *)((int)__s + 0x200),0xff,0x180);
  memset((void *)((int)__s + 0x380),0,0x180);
  memcpy((void *)((int)__s + 0x500),(void *)param_1[0x51],0x80);
  iVar1 = param_1[0x13];
  puVar8[0xe] = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
    if (param_1[0x4b] == 0) {
      uVar2 = FUN_0002d6b0(param_1);
    }
  }
  else {
    uVar2 = 0;
  }
  iVar1 = param_1[0x15];
  puVar8[0xf] = uVar2;
  *(undefined8 *)(puVar8 + 0x10) = 0;
  if (iVar1 == 0) {
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
LAB_0002de76:
    iVar1 = param_1[0x11];
  }
  else {
    if (param_1[0x10] == 0) {
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
    }
    if (param_1[0x11] != 0) {
      puVar5 = (undefined4 *)*param_1;
      puVar5[5] = 0x2f;
      (*(code *)*puVar5)(param_1);
    }
    if (param_1[0x1e] != 3) {
      param_1[0x19] = 1;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      param_1[0x22] = 0;
      goto LAB_0002dd9e;
    }
    if (param_1[0x22] == 0) {
      if (param_1[0x17] == 0) {
        param_1[0x19] = 1;
LAB_0002dd9e:
        jinit_1pass_quantizer(param_1);
        iVar1 = param_1[0x1b];
        puVar8[0x10] = param_1[0x73];
        if ((iVar1 == 0) && (param_1[0x1a] == 0)) goto LAB_0002de76;
      }
      else {
        param_1[0x1b] = 1;
        if (param_1[0x19] != 0) goto LAB_0002dd9e;
      }
      jinit_2pass_quantizer(param_1);
      puVar8[0x11] = param_1[0x73];
    }
    else {
      param_1[0x1a] = 1;
      if (param_1[0x19] != 0) goto LAB_0002dd9e;
      jinit_2pass_quantizer(param_1);
      puVar8[0x11] = param_1[0x73];
    }
    iVar1 = param_1[0x11];
  }
  if (iVar1 == 0) {
    if (puVar8[0xf] == 0) {
      jinit_color_deconverter();
      jinit_upsampler(param_1);
    }
    else {
      jinit_merged_upsampler(param_1);
    }
    jinit_d_post_controller(param_1,param_1[0x1b]);
    jinit_inverse_dct(param_1);
    iVar1 = param_1[0x38];
  }
  else {
    jinit_inverse_dct(param_1);
    iVar1 = param_1[0x38];
  }
  if (iVar1 == 0) {
    if (param_1[0x37] == 0) {
      jinit_huff_decoder();
    }
    else {
      jinit_phuff_decoder(param_1);
    }
  }
  else {
    jinit_arith_decoder(param_1);
  }
  uVar2 = 1;
  if ((*(int *)(param_1[0x6d] + 0x10) == 0) && (uVar2 = 0, param_1[0x10] != 0)) {
    uVar2 = 1;
  }
  jinit_d_coef_controller(param_1,uVar2);
  if (param_1[0x11] == 0) {
    jinit_d_main_controller(param_1);
  }
  (**(code **)(param_1[1] + 0x18))(param_1);
  (**(code **)(param_1[0x6d] + 8))(param_1);
  iVar3 = param_1[0x69];
  iVar1 = param_1[2];
  iVar6 = param_1[0x57];
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(int *)(iVar3 + 0x10) = iVar6 + -1;
  if (((iVar1 != 0) && (param_1[0x10] == 0)) && (*(int *)(param_1[0x6d] + 0x10) != 0)) {
    if (param_1[0x37] == 0) {
      iVar3 = param_1[9];
    }
    else {
      iVar3 = param_1[9] * 3 + 2;
    }
    iVar6 = param_1[0x50];
    iVar7 = param_1[0x1b];
    *(undefined4 *)(iVar1 + 4) = 0;
    iVar4 = puVar8[0xe];
    *(undefined4 *)(iVar1 + 0xc) = 0;
    if (iVar7 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 3;
    }
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    *(int *)(iVar1 + 8) = iVar3 * iVar6;
    puVar8[0xe] = iVar4 + 1;
  }
  return;
}
