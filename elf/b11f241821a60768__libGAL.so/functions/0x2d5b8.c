// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "Cwd"，并访问全局量 DAT_0004e858，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d5b8
// 地址：0x2d5b8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d5b8(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;

  piVar1 = *(int **)(param_1 + 0x6c);
  iVar3 = *piVar1;
  if (iVar3 == 0x4000) {
    if (piVar1[1] == 21000) {
      DAT_0004e858 = &DAT_000395c4;
      DAT_0004e854 = 7;
      piVar1 = *(int **)(param_1 + 0x6c);
      iVar3 = *piVar1;
      goto LAB_0002d5d4;
    }
  }
  else {
LAB_0002d5d4:
    if ((iVar3 == 0x1000) && (0x5038 < (uint)piVar1[1])) {
      DAT_0004eefc = &DAT_000395d4;
      DAT_0004eef8 = 0x6000;
      DAT_0004ef00 = 1;
      DAT_0004eeec = 0x1f;
    }
  }
  if (((*(int *)(param_1 + 0x22c) == 0) && (*(int *)(param_1 + 0x230) == 0)) &&
     (*(int *)(param_1 + 0x234) == 0)) {
    if (*(int *)(param_1 + 0x150) != 0) {
LAB_0002d620:
      DAT_0004fe2c = &DAT_000395c4;
      DAT_0004fe38 = &DAT_000395c4;
      DAT_0004fe28 = 0x16;
      DAT_0004fe34 = 0xc000;
      DAT_0004fe30 = 0x141;
      DAT_0004fe24 = 0x141;
      goto LAB_0002d650;
    }
  }
  else {
    DAT_0004f8b0 = 0x16;
    DAT_0004f8bc = 0xc000;
    DAT_0004f8b8 = 0x133;
    DAT_0004f8ac = 0x133;
    DAT_0004f8b4 = &DAT_000395a4;
    DAT_0004f8c0 = &DAT_000395a4;
    if (*(int *)(param_1 + 0x150) != 0) goto LAB_0002d620;
LAB_0002d650:
    if (*(int *)(param_1 + 0x230) != 0) {
      DAT_0004f46c = 0x45c;
      DAT_0004f474 = &DAT_000395e4;
      DAT_0004ff64 = &DAT_000395a4;
      DAT_0004f4d4 = 0xf000;
      DAT_0004f4d8 = &DAT_000395d4;
      DAT_0004ff00 = &DAT_000395c4;
      DAT_0004f470 = 0xe000;
      DAT_0004f4d0 = 0x45d;
      DAT_0004fefc = 0x10000;
      DAT_0004ff5c = 0x144;
      DAT_0004ff60 = 0x11000;
      DAT_0004fe94 = 0x143;
      DAT_0004fef8 = 0x143;
    }
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    DAT_000500ec = 500;
    DAT_00050150 = 500;
    DAT_000501b4 = 500;
    DAT_00050218 = 500;
  }
  if (*(int *)(param_1 + 0xd4) != 0) {
    DAT_0005040c = 400;
    DAT_00050410 = 0x13;
    DAT_000504d4 = 0x192;
    DAT_000504d8 = 0x14;
    DAT_00050470 = 0x191;
    DAT_00050474 = 0x14;
    DAT_000504e0 = 1;
    DAT_00050538 = 0x193;
    DAT_0005053c = 0x15;
    DAT_00050544 = 1;
    DAT_0005059c = 0x194;
    DAT_00050418 = 1;
    DAT_0005047c = 1;
    DAT_000505a0 = 0x15;
    DAT_000505a8 = 1;
  }
  if (*(int *)(param_1 + 0x150) == 0) {
    DAT_00050efc = 0x4cd;
    DAT_00050ef0 = 0x4cd;
  }
  else {
    DAT_00050d74 = &DAT_000395a4;
    DAT_00050b1c = &DAT_000395e4;
    DAT_00050aa8 = 0x11;
    DAT_00050cac = &DAT_000395c4;
    DAT_00050ab0 = 0x4b0;
    DAT_00050aa4 = 0x4b0;
    DAT_00050b14 = 0x4b1;
    DAT_00050b08 = 0x4b1;
    DAT_00050b18 = 0x8000;
    DAT_00050b7c = 0x8000;
    DAT_00050ab4 = 0x7000;
    DAT_00050b0c = 0x12;
    DAT_00050b70 = 0x12;
    DAT_00050b78 = 0x4b2;
    DAT_00050b6c = 0x4b2;
    DAT_00050bdc = 0x4b5;
    DAT_00050bd0 = 0x4b5;
    DAT_00050c40 = 0x4b5;
    DAT_00050c34 = 0x4b5;
    DAT_00050ca4 = 0x4b5;
    DAT_00050c98 = 0x4b5;
    DAT_00050ca8 = 0x9000;
    DAT_00050d0c = 0x9000;
    DAT_00050abc = 0;
    DAT_00050b20 = 0;
    DAT_00050b84 = 0;
    DAT_00050be8 = 0;
    DAT_00050c4c = 0;
    DAT_00050cb0 = 0;
    DAT_00050c9c = 0x13;
    DAT_00050d00 = 0x13;
    DAT_00050d08 = 0x4b6;
    DAT_00050cfc = 0x4b6;
    DAT_00050d14 = 0;
    DAT_00050d10 = &DAT_000395a4;
    DAT_00050d78 = 0;
    DAT_00050d70 = 0xa000;
    DAT_00050d64 = 0x14;
    DAT_00050d6c = 0x4b7;
    DAT_00050d60 = 0x4b7;
    if (*(int *)(param_1 + 0x2a8) == 0) {
      DAT_00050d74 = &DAT_000395b4;
    }
    DAT_00050dd4 = 0xb000;
    DAT_00050dc8 = 0x15;
    DAT_00050dd0 = 0x4b8;
    DAT_00050dc4 = 0x4b8;
    DAT_00050e2c = 0x15;
    DAT_00051028 = 0x4be;
    if (*(int *)(param_1 + 0x2a8) == 0) {
      DAT_00050dd8 = &DAT_000395b4;
    }
    else {
      DAT_00050dd8 = &DAT_000395a4;
    }
    DAT_0005108c = 0x4bf;
    DAT_000510f0 = 0x4c0;
    DAT_00050efc = 0x4cb;
    DAT_00050ef0 = 0x4cb;
    DAT_00050f60 = 0x4cb;
    DAT_00050f54 = 0x4cb;
    DAT_00050fc4 = 0x4cc;
    DAT_00050fb8 = 0x4cc;
    DAT_00050e38 = 0xb000;
    DAT_00050e3c = &DAT_000395a4;
    DAT_00050e34 = 0x4b9;
    DAT_00050e28 = 0x4b9;
    DAT_00050e40 = 0;
    DAT_00051034 = 0;
    DAT_00051098 = 0;
    DAT_000510fc = 0;
    DAT_0005102c = 0x7000;
    DAT_00051090 = 0x7000;
    DAT_00051030 = &DAT_000395f4;
    DAT_00051094 = &DAT_00039604;
    DAT_000510f4 = 0x8000;
    DAT_000510f8 = &DAT_00039614;
    DAT_00051154 = 0x4c1;
    DAT_000511c0 = &DAT_000395f4;
    DAT_00051224 = &DAT_00039604;
    DAT_00051288 = &DAT_00039614;
    DAT_00051158 = 0x8000;
    DAT_00051160 = 0;
    DAT_000511c4 = 0;
    DAT_00051228 = 0;
    DAT_00051284 = 0xb000;
    DAT_0005128c = 0;
    DAT_000512e8 = 0xb000;
    DAT_000512f0 = 0;
    DAT_000513b8 = 0;
    DAT_000511b8 = 0x4c2;
    DAT_0005121c = 0x4c3;
    DAT_00051280 = 0x4c4;
    DAT_000512e4 = 0x4c5;
    DAT_000513b0 = 0x1b000;
    DAT_000513a4 = 0x1d;
    DAT_000513b4 = &DAT_000395c4;
    DAT_0005115c = &DAT_00039624;
    DAT_000512ec = &DAT_00039624;
    DAT_000511bc = 0xa000;
    DAT_00051220 = 0xa000;
    DAT_000513ac = 0x4c7;
    DAT_000513a0 = 0x4c7;
    DAT_00051ab4 = 0x25e;
    DAT_00051b18 = 0x25e;
  }
  if (*(int *)(param_1 + 0x234) != 0) {
    DAT_00052928 = 0x5dc;
    DAT_0005291c = 0x5dc;
    DAT_00052920 = 0x17;
    DAT_00052984 = 0x17;
    DAT_000529f0 = 0x5de;
    DAT_000529e4 = 0x5de;
    DAT_000529e8 = 0x1a;
    DAT_00052a4c = 0x1a;
    DAT_00052ab8 = 0x5e0;
    DAT_00052aac = 0x5e0;
    DAT_00052ab0 = 0x14;
    DAT_00052924 = &DAT_000395e4;
    DAT_00052930 = &DAT_000395e4;
    DAT_00052988 = &DAT_000395e4;
    DAT_00052994 = &DAT_000395e4;
    DAT_000529ec = &DAT_000395e4;
    DAT_000529f8 = &DAT_000395e4;
    DAT_00052a50 = &DAT_000395e4;
    DAT_00052a5c = &DAT_000395e4;
    DAT_0005298c = 0x5dd;
    DAT_00052980 = 0x5dd;
    DAT_000529f4 = 0x18000;
    DAT_00052a58 = 0x18000;
    DAT_00052ab4 = &DAT_000395a4;
    DAT_0005292c = "Cwd";
    DAT_00052990 = "Cwd";
    DAT_00052a54 = 0x5df;
    DAT_00052a48 = 0x5df;
    DAT_00052abc = 0xa000;
    if (*(int *)(param_1 + 0x2a8) == 0) {
      DAT_00052ac0 = &DAT_000395b4;
      DAT_00052b24 = &DAT_000395b4;
    }
    else {
      DAT_00052ac0 = &DAT_000395a4;
      DAT_00052b24 = &DAT_000395a4;
    }
    DAT_00052b20 = 0xa000;
    DAT_00052b1c = 0x5e1;
    DAT_00052b18 = &DAT_000395a4;
    DAT_00052b14 = 0x14;
    DAT_00052b10 = 0x5e1;
    DAT_00052b80 = 0x5e2;
    DAT_00052b74 = 0x5e2;
    DAT_00052b78 = 0x18;
    DAT_00052bdc = 0x18;
    DAT_00052c40 = 0x18;
    DAT_00052ca4 = 0x18;
    DAT_00052b84 = 0x16000;
    DAT_00052be8 = 0x16000;
    DAT_00052c4c = 0x16000;
    DAT_00052cb0 = 0x16000;
    DAT_00052be4 = 0x5e3;
    DAT_00052bd8 = 0x5e3;
    DAT_00052c48 = 0x5e4;
    DAT_00052c3c = 0x5e4;
    DAT_00052cac = 0x5e5;
    DAT_00052ca0 = 0x5e5;
    DAT_00052b7c = &DAT_000395e4;
    DAT_00052b88 = &DAT_000395e4;
    DAT_00052c44 = &DAT_000395e4;
    DAT_00052c50 = &DAT_000395e4;
    DAT_00052d0c = &DAT_000395e4;
    DAT_00052d18 = &DAT_000395e4;
    DAT_00052be0 = &DAT_000395d4;
    DAT_00052bec = &DAT_000395d4;
    DAT_00052ca8 = &DAT_000395d4;
    DAT_00052cb4 = &DAT_000395d4;
    DAT_00052d10 = 0x5e6;
    DAT_00052d04 = 0x5e6;
    DAT_00052d08 = 0x1b;
    DAT_00052d14 = 0x19000;
    DAT_00052d74 = 0x5e7;
    DAT_00052d68 = 0x5e7;
    DAT_00052d6c = 0x1b;
    DAT_00052d70 = &DAT_000395d4;
    DAT_00052d7c = &DAT_000395d4;
    DAT_00052dd4 = &DAT_000395e4;
    DAT_00052de0 = &DAT_000395e4;
    DAT_00052e38 = &DAT_000395d4;
    DAT_00052e44 = &DAT_000395d4;
    DAT_00052d78 = 0x19000;
    DAT_00052dd0 = 0x1b;
    DAT_00052ddc = 0x19000;
    DAT_00052e34 = 0x1b;
    DAT_00052e40 = 0x19000;
    DAT_00052dd8 = 0x5e8;
    DAT_00052dcc = 0x5e8;
    DAT_00052e3c = 0x5e9;
    DAT_00052e30 = 0x5e9;
    DAT_00052f04 = 0x5eb;
    DAT_00052ef8 = 0x5eb;
    DAT_00052efc = 0x15;
    DAT_00052fc4 = 0x15;
    DAT_00052f08 = 0xb000;
    DAT_00052fd0 = 0xb000;
    DAT_00052fcc = 0x5ed;
    DAT_00052fc0 = 0x5ed;
    DAT_00053030 = 0x5fa;
    DAT_00053024 = 0x5fa;
    DAT_00053094 = 0x5fa;
    DAT_00053088 = 0x5fa;
    DAT_000530f8 = 0x5fc;
    DAT_00052f00 = &DAT_000395a4;
    DAT_00052f0c = &DAT_000395a4;
    DAT_00052fc8 = &DAT_000395a4;
    DAT_00052fd4 = &DAT_000395a4;
    DAT_000530ec = 0x5fc;
    DAT_0005315c = 0x5fc;
    DAT_00053150 = 0x5fc;
    DAT_000534e0 = 0x5fa;
    DAT_000534d4 = 0x5fa;
    DAT_000535a8 = 0x5fc;
    DAT_0005359c = 0x5fc;
    DAT_000531c0 = 0x5fe;
    DAT_000531b4 = 0x5fe;
    DAT_00053224 = 0x5fe;
    DAT_00053218 = 0x5fe;
    DAT_00053288 = 0x600;
    DAT_0005327c = 0x600;
    DAT_000532ec = 0x600;
    DAT_000532e0 = 0x600;
    DAT_00053350 = 0x60d;
    DAT_00053344 = 0x60d;
    DAT_000533b4 = 0x60d;
    DAT_000533a8 = 0x60d;
    DAT_00053418 = 0x611;
    DAT_0005340c = 0x611;
    DAT_0005347c = 0x611;
    DAT_00053470 = 0x611;
    DAT_000534d8 = 0x19;
    DAT_0005353c = 0x19;
    DAT_000534e4 = 0x17000;
    DAT_00053548 = 0x17000;
    DAT_000534dc = &DAT_000395c4;
    DAT_000534e8 = &DAT_000395c4;
    DAT_00053544 = 0x5fb;
    DAT_00053538 = 0x5fb;
    DAT_00053540 = &DAT_000395a4;
    DAT_0005354c = &DAT_000395a4;
    DAT_000535a0 = 0x19;
    DAT_000535a4 = &DAT_000395c4;
    DAT_000535b0 = &DAT_000395c4;
    DAT_0005366c = &DAT_000395c4;
    DAT_00053678 = &DAT_000395c4;
    DAT_00053734 = &DAT_000395c4;
    DAT_00053740 = &DAT_000395c4;
    DAT_000535ac = 0x17000;
    DAT_00053604 = 0x19;
    DAT_00053610 = 0x17000;
    DAT_00053670 = 0x5fe;
    DAT_00053664 = 0x5fe;
    DAT_00053738 = 0x600;
    DAT_0005372c = 0x600;
    DAT_0005360c = 0x5fd;
    DAT_00053600 = 0x5fd;
    DAT_00053668 = 0x1c;
    DAT_000536cc = 0x1c;
    DAT_00053730 = 0x1c;
    DAT_00053794 = 0x1c;
    DAT_00053674 = 0x1a000;
    DAT_000536d8 = 0x1a000;
    DAT_0005373c = 0x1a000;
    DAT_000537a0 = 0x1a000;
    DAT_000536d4 = 0x5ff;
    DAT_000536c8 = 0x5ff;
    DAT_0005379c = 0x601;
    DAT_00053790 = 0x601;
    DAT_00053608 = &DAT_000395a4;
    DAT_00053614 = &DAT_000395a4;
    DAT_000536d0 = &DAT_000395a4;
    DAT_000536dc = &DAT_000395a4;
    DAT_00053798 = &DAT_000395a4;
    DAT_000537a4 = &DAT_000395a4;
    DAT_00053800 = 0x60d;
    DAT_000537f4 = 0x60d;
    DAT_000538c8 = 0x611;
    DAT_000538bc = 0x611;
    DAT_0005398c = &DAT_000395a4;
    DAT_0005392c = 0x612;
    DAT_00053920 = 0x612;
    DAT_00053990 = 0x606;
    DAT_00053984 = 0x606;
    DAT_00053988 = 0x1e;
    DAT_00053998 = &DAT_000395a4;
    DAT_00053994 = 0x1c000;
    DAT_00053864 = 0x60e;
    DAT_00053858 = 0x60e;
    if (*(int *)(param_1 + 0x234) != 0) {
      DAT_00051348 = 0x4c6;
      DAT_0005134c = 0x1d;
      DAT_00051354 = 0;
    }
  }
  if (*(int *)(param_1 + 0xd8) != 0) {
    DAT_00050664 = 0x196;
    DAT_00050670 = 1;
    DAT_00050668 = 0x1e;
  }
  if (*(int *)(param_1 + 0x22c) != 0) {
    puVar2 = *(uint **)(param_1 + 0x6c);
    if (*puVar2 == 0x880) {
      if (puVar2[1] == 0x5106) goto LAB_0002e210;
LAB_0002de14:
      DAT_0005072c = 0x198;
      DAT_00050790 = 0x199;
      DAT_00050730 = 0xd000;
      DAT_00050794 = 0x4000;
      DAT_000507f4 = 0x19a;
      DAT_000507f8 = 0x5000;
      DAT_000506c8 = 0x197;
    }
    else {
      if (((*puVar2 & 0xfffffeff) != 0x2000) || (puVar2[1] != 0x5108)) goto LAB_0002de14;
LAB_0002e210:
      DAT_0005072c = 0x4cf;
      DAT_000506c8 = 0x4cf;
      DAT_00050790 = 0x4d0;
      DAT_000507f4 = 0x4d0;
    }
    DAT_000506cc = 0x3000;
    DAT_0005085c = 0;
    DAT_00050858 = 0x19b;
    DAT_000508bc = 0x19c;
    DAT_00050864 = 1;
    DAT_000508c0 = 0x40000;
    DAT_00050920 = 0x19d;
    DAT_00050924 = 0x1000;
    DAT_0005092c = 1;
    DAT_00050984 = 0x19e;
    DAT_000509ec = 0x2000;
    DAT_000509f4 = 1;
    DAT_00050a4c = 0x1a0;
    DAT_00050a50 = 0x42000;
    DAT_00050988 = 0x41000;
    DAT_000509e8 = 0x19f;
    if (*(int *)(param_1 + 0x22c) != 0) {
      DAT_00051ddc = &DAT_000395c4;
      DAT_00051d78 = &DAT_000395a4;
      DAT_00051dd8 = 0x4000a;
      DAT_00051d70 = 0x579;
      DAT_00051d74 = 0x40009;
      DAT_00051d0c = 0x57a;
      DAT_00051dd4 = 0x57a;
      if (*(int *)(param_1 + 0x150) != 0) {
        DAT_00051dc8 = 0x4b6;
        DAT_00051d64 = 0x4b6;
      }
      DAT_0004eefc = &DAT_000395d4;
      DAT_0004eef8 = 0x6000;
      DAT_0004ef00 = 1;
      DAT_0004eef4 = 0x44e;
      if (*(int *)(param_1 + 0x234) != 0) {
        DAT_0004eee8 = 0x44e;
        DAT_0004eef0 = &DAT_000395a4;
        DAT_0004eeec = 0x1f;
      }
      goto LAB_0002df8c;
    }
  }
  if (*(int *)(param_1 + 0x150) != 0) {
    DAT_00051dc8 = 0x4b6;
    DAT_00051d64 = 0x4b6;
  }
LAB_0002df8c:
  if (*(int *)(param_1 + 0x23c) != 0) {
    DAT_00051e38 = 0x640;
    DAT_00051e9c = 0x641;
    DAT_00051f00 = 0x642;
    DAT_00051f64 = 0x643;
    DAT_00051fc8 = 0x644;
    DAT_0005202c = 0x645;
    DAT_00052090 = 0x646;
    DAT_000520f4 = 0x647;
    DAT_00052158 = 0x648;
    DAT_000521bc = 0x649;
    DAT_00052220 = 0x64a;
    DAT_00052284 = 0x64b;
    DAT_000522e8 = 0x64c;
    DAT_0005234c = 0x64d;
    DAT_000523b0 = 0x64e;
    DAT_00052414 = 0x64f;
    DAT_00051e3c = "D_GetPackSize";
    DAT_00051ea0 = "D_GetPackSize";
    DAT_00051f04 = "D_GetPackSize";
    DAT_00051f68 = "D_GetPackSize";
    DAT_00051fcc = "D_GetPackSize";
    DAT_00052030 = "D_GetPackSize";
    DAT_00052094 = "D_GetPackSize";
    DAT_000520f8 = "D_GetPackSize";
    DAT_0005215c = "D_GetPackSize";
    DAT_000521c0 = "D_GetPackSize";
    DAT_00052224 = "D_GetPackSize";
    DAT_00052288 = "D_GetPackSize";
    DAT_000522ec = "D_GetPackSize";
    DAT_00052350 = "D_GetPackSize";
    DAT_000523b4 = "D_GetPackSize";
    DAT_00052418 = "D_GetPackSize";
    DAT_00052478 = 0x650;
    DAT_000524dc = 0x651;
    DAT_00052540 = 0x652;
    DAT_000525a4 = 0x653;
    DAT_00052608 = 0x654;
    DAT_000526d0 = 0x656;
    DAT_0005266c = 0x655;
    DAT_000526d4 = "D_GetPackSize";
    DAT_00052734 = 0x657;
    DAT_00052738 = "D_GetPackSize";
    DAT_0005279c = "D_GetPackSize";
    DAT_000527fc = 0x659;
    DAT_00052800 = "D_GetPackSize";
    DAT_00052860 = 0x65a;
    DAT_00052864 = "D_GetPackSize";
    DAT_000528c4 = 0x65b;
    DAT_0005247c = "D_GetPackSize";
    DAT_000524e0 = "D_GetPackSize";
    DAT_00052544 = "D_GetPackSize";
    DAT_000525a8 = "D_GetPackSize";
    DAT_0005260c = "D_GetPackSize";
    DAT_00052670 = "D_GetPackSize";
    DAT_000528c8 = "D_GetPackSize";
    DAT_00052798 = 0x658;
  }
  if (*(int *)(param_1 + 0x368) != 0) {
    DAT_00051ca4 = &DAT_000395e4;
    DAT_00051c9c = 0x261;
    DAT_00051ca0 = 0x17;
  }
  DAT_0005554c = DAT_0005554c + 2;
  return 0;
}
