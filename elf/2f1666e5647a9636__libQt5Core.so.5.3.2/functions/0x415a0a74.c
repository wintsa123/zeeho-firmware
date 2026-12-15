// 功能：实现 typeInfo：处理相关业务逻辑；调用 QMetaType::typeInfo、FUN_4159f700、FUN_4159fa20、FUN_4159f6ae、FUN_4159f6cc，操作全局量 DAT_415a3a1d、LAB_415a3852_1，按多分支选择处理路径，读写参数对象字段。
// 名称：typeInfo
// 地址：0x415a0a74
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::typeInfo(int) */

QMetaType * __thiscall QMetaType::typeInfo(QMetaType *this,int param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  undefined *puVar10;
  int iVar11;
  undefined4 local_2c [2];

  switch(param_1) {
  case 0:
  case 0x2c:
    goto switchD_415a0a8c_caseD_0;
  case 1:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 4;
    puVar10 = &DAT_415a3a1d;
    pcVar9 = FUN_415a3ab6 + 1;
    iVar4 = 0x288c;
    pcVar2 = (code *)&LAB_415a3852_1;
    iVar3 = param_1;
    break;
  case 2:
    iVar7 = 4;
    puVar6 = (undefined1 *)0x0;
    puVar10 = &DAT_415a3a1f;
    pcVar9 = FUN_415a3abe + 1;
    iVar4 = 0x28ec;
    pcVar2 = (code *)&LAB_415a385a_1;
    iVar3 = 4;
    break;
  case 3:
    iVar7 = 4;
    puVar6 = (undefined1 *)0x0;
    puVar10 = &DAT_415a3a21;
    pcVar9 = FUN_415a3ac6 + 1;
    iVar4 = 0x2b6c;
    pcVar2 = (code *)&LAB_415a3862_1;
    iVar3 = 4;
    break;
  case 4:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 4;
    puVar10 = &DAT_415a3a23;
    pcVar9 = FUN_415a3ace + 1;
    iVar4 = 0x2f48;
    pcVar2 = (code *)&LAB_415a386a_1;
    iVar3 = 8;
    break;
  case 5:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 4;
    puVar10 = &DAT_415a3a25;
    pcVar9 = FUN_415a3ad6 + 1;
    iVar4 = 0x29d8;
    pcVar2 = (code *)&LAB_415a3876_1;
    iVar3 = 8;
    break;
  case 6:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 4;
    puVar10 = &DAT_415a3a27;
    pcVar9 = FUN_415a3ade + 1;
    iVar4 = 0x2a8c;
    pcVar2 = (code *)&LAB_415a3882_1;
    iVar3 = 8;
    break;
  case 7:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &DAT_415a3a3b;
    pcVar9 = FUN_415a3b2e + 1;
    iVar4 = 0x2924;
    pcVar2 = (code *)&LAB_415a38da_1;
    iVar3 = 2;
    break;
  case 8:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 3;
    puVar10 = &LAB_415a4e12_1;
    pcVar9 = FUN_415a4dfc + 1;
    iVar4 = 0x2968;
    pcVar2 = FUN_415a5224 + 1;
    iVar3 = 4;
    break;
  case 9:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &LAB_415a45d6_1;
    pcVar9 = FUN_415a45c0 + 1;
    iVar4 = 0x2ca0;
    pcVar2 = FUN_415a4d18 + 1;
    iVar3 = 4;
    break;
  case 10:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &LAB_415a446a_1;
    pcVar9 = FUN_415a4454 + 1;
    iVar4 = 0x3010;
    pcVar2 = FUN_415a43c4 + 1;
    iVar3 = 4;
    break;
  case 0xb:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &LAB_415a455c_1;
    pcVar9 = FUN_415a4546 + 1;
    iVar4 = 0x298c;
    pcVar2 = FUN_415a4560 + 1;
    iVar3 = 4;
    break;
  case 0xc:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &LAB_415a4450_1;
    pcVar9 = FUN_415a4420 + 1;
    iVar4 = 0x3020;
    pcVar2 = FUN_415a4368 + 1;
    iVar3 = 4;
    break;
  case 0xd:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &LAB_415a444c_1;
    pcVar9 = FUN_415a4436 + 1;
    iVar4 = 0x3178;
    pcVar2 = FUN_415a430c + 1;
    iVar3 = 4;
    break;
  case 0xe:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &DAT_415a3a3d;
    pcVar9 = FUN_415a3b36 + 1;
    iVar4 = 0x2b3c;
    pcVar2 = FUN_415a38e6 + 1;
    iVar3 = 8;
    break;
  case 0xf:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &DAT_415a3a3f;
    pcVar9 = FUN_415a3b3e + 1;
    iVar4 = 0x2f00;
    pcVar2 = (code *)&LAB_415a38fa_1;
    iVar3 = 4;
    break;
  case 0x10:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &LAB_415a420a_1;
    pcVar9 = FUN_415a41f4 + 1;
    iVar4 = 0x3394;
    pcVar2 = FUN_415a3fac + 1;
    iVar3 = 4;
    break;
  case 0x11:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &LAB_415a4224_1;
    pcVar9 = FUN_415a420e + 1;
    iVar4 = 0x2e38;
    pcVar2 = FUN_415a3ff2 + 1;
    iVar3 = 4;
    break;
  case 0x12:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &LAB_415a423e_1;
    pcVar9 = FUN_415a4228 + 1;
    iVar4 = 0x3130;
    pcVar2 = FUN_415a4038 + 1;
    iVar3 = 4;
    break;
  case 0x13:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &DAT_415a3a41;
    pcVar9 = FUN_415a3b46 + 1;
    iVar4 = 0x27e8;
    pcVar2 = FUN_415a3908 + 1;
    iVar3 = 0x10;
    break;
  case 0x14:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &DAT_415a3a43;
    pcVar9 = FUN_415a3b4e + 1;
    iVar4 = 0x2fcc;
    pcVar2 = FUN_415a3926 + 1;
    iVar3 = 0x10;
    break;
  case 0x15:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &DAT_415a3a45;
    pcVar9 = FUN_415a3b56 + 1;
    iVar4 = 0x328c;
    pcVar2 = FUN_415a3942 + 1;
    iVar3 = 8;
    break;
  case 0x16:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &DAT_415a3a47;
    pcVar9 = FUN_415a3b5e + 1;
    iVar4 = 0x2c48;
    pcVar2 = FUN_415a395c + 1;
    iVar3 = 8;
    break;
  case 0x17:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &DAT_415a3a49;
    pcVar9 = FUN_415a3b66 + 1;
    iVar4 = 0x301c;
    pcVar2 = FUN_415a3978 + 1;
    iVar3 = 0x10;
    break;
  case 0x18:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &DAT_415a3a4b;
    pcVar9 = FUN_415a3b6e + 1;
    iVar4 = 0x2f4c;
    pcVar2 = FUN_415a3992 + 1;
    iVar3 = 0x10;
    break;
  case 0x19:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &DAT_415a3a4d;
    pcVar9 = FUN_415a3b76 + 1;
    iVar4 = 0x2ab8;
    pcVar2 = FUN_415a39ae + 1;
    iVar3 = 8;
    break;
  case 0x1a:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &DAT_415a3a4f;
    pcVar9 = FUN_415a3b7e + 1;
    iVar4 = 0x2a80;
    pcVar2 = FUN_415a39c2 + 1;
    iVar3 = 8;
    break;
  case 0x1b:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &LAB_415a4258_1;
    pcVar9 = FUN_415a4242 + 1;
    iVar4 = 0x30e4;
    pcVar2 = FUN_415a407e + 1;
    iVar3 = 4;
    break;
  case 0x1c:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 3;
    puVar10 = &LAB_415a4622_1;
    pcVar9 = FUN_415a460c + 1;
    iVar4 = 0x2b54;
    pcVar2 = FUN_415a4d9c + 1;
    iVar3 = 4;
    break;
  case 0x1d:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &LAB_415a4272_1;
    pcVar9 = FUN_415a425c + 1;
    iVar4 = 0x28ac;
    pcVar2 = FUN_415a40c6 + 1;
    iVar3 = 4;
    break;
  case 0x1e:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 4;
    puVar10 = &DAT_415a3a51;
    pcVar9 = FUN_415a3b86 + 1;
    iVar4 = 0x2848;
    pcVar2 = FUN_415a39d8 + 1;
    iVar3 = 0x10;
    break;
  case 0x1f:
    iVar7 = 4;
    puVar6 = (undefined1 *)0x0;
    puVar10 = &DAT_415a3a39;
    pcVar9 = FUN_415a3b26 + 1;
    iVar4 = 0x2a5c;
    pcVar2 = (code *)&LAB_415a38d2_1;
    iVar3 = 4;
    break;
  case 0x20:
    iVar7 = 4;
    puVar6 = (undefined1 *)0x0;
    puVar10 = &DAT_415a3a29;
    pcVar9 = FUN_415a3ae6 + 1;
    iVar4 = 0x2bec;
    pcVar2 = (code *)&LAB_415a388e_1;
    iVar3 = 4;
    break;
  case 0x21:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 4;
    puVar10 = &DAT_415a3a2b;
    pcVar9 = FUN_415a3aee + 1;
    iVar4 = 0x3090;
    pcVar2 = (code *)&LAB_415a3896_1;
    iVar3 = 2;
    break;
  case 0x22:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 4;
    puVar10 = &DAT_415a3a2d;
    pcVar9 = FUN_415a3af6 + 1;
    iVar4 = 0x29a8;
    pcVar2 = (code *)&LAB_415a38a0_1;
    iVar3 = 1;
    break;
  case 0x23:
    iVar7 = 4;
    puVar6 = (undefined1 *)0x0;
    puVar10 = &DAT_415a3a2f;
    pcVar9 = FUN_415a3afe + 1;
    iVar4 = 0x2be4;
    pcVar2 = (code *)&LAB_415a38a8_1;
    iVar3 = 4;
    break;
  case 0x24:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 4;
    puVar10 = &DAT_415a3a31;
    pcVar9 = FUN_415a3b06 + 1;
    iVar4 = 0x29b4;
    pcVar2 = (code *)&LAB_415a38b0_1;
    iVar3 = 2;
    break;
  case 0x25:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 4;
    puVar10 = &DAT_415a3a33;
    pcVar9 = FUN_415a3b0e + 1;
    iVar4 = 0x2d10;
    pcVar2 = (code *)&LAB_415a38b8_1;
    iVar3 = 1;
    break;
  case 0x26:
    iVar7 = 4;
    puVar6 = (undefined1 *)0x0;
    puVar10 = &DAT_415a3a35;
    pcVar9 = FUN_415a3b16 + 1;
    iVar4 = 0x30d4;
    pcVar2 = (code *)&LAB_415a38c0_1;
    iVar3 = 4;
    break;
  case 0x27:
    iVar7 = 0xc;
    puVar10 = &DAT_415a3a55;
    puVar6 = QObject::staticMetaObject;
    pcVar9 = FUN_415a3bac + 1;
    pcVar2 = (code *)&LAB_415a3a14_1;
    iVar4 = 0x2c68;
    iVar3 = 4;
    break;
  case 0x28:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 4;
    puVar10 = &DAT_415a3a37;
    pcVar9 = FUN_415a3b1e + 1;
    iVar4 = 0x2af0;
    pcVar2 = (code *)&LAB_415a38c8_1;
    iVar3 = 1;
    break;
  case 0x29:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &LAB_415a3a9a_1;
    pcVar9 = FUN_415a3b8e + 1;
    iVar4 = 0x2dac;
    pcVar2 = FUN_415a3a9e + 1;
    iVar3 = 0x10;
    break;
  case 0x2a:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 7;
    puVar10 = &DAT_415a3a53;
    pcVar9 = FUN_415a3ba4 + 1;
    iVar4 = 0x2acc;
    pcVar2 = FUN_415a39f6 + 1;
    iVar3 = 0x10;
    break;
  case 0x2b:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 4;
    puVar10 = &DAT_415a384b;
    pcVar9 = (code *)&DAT_415a3841;
    iVar4 = 0x2a84;
    pcVar2 = (code *)&LAB_415a3846_1;
    iVar3 = 0;
    break;
  case 0x2d:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 3;
    puVar10 = &LAB_415a428c_1;
    pcVar9 = FUN_415a4276 + 1;
    iVar4 = 0x3384;
    pcVar2 = FUN_415a410e + 1;
    iVar3 = 0x10;
    break;
  case 0x2e:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 3;
    puVar10 = &LAB_415a42a6_1;
    pcVar9 = FUN_415a4290 + 1;
    iVar4 = 0x2c1c;
    pcVar2 = FUN_415a4154 + 1;
    iVar3 = 8;
    break;
  case 0x2f:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 3;
    puVar10 = &LAB_415a42c0_1;
    pcVar9 = FUN_415a42aa + 1;
    iVar4 = 0x2ad8;
    pcVar2 = FUN_415a419a + 1;
    iVar3 = 8;
    break;
  case 0x30:
    puVar6 = (undefined1 *)0x0;
    iVar7 = 3;
    puVar10 = &LAB_415a42da_1;
    pcVar9 = FUN_415a42c4 + 1;
    iVar4 = 0x337c;
    pcVar2 = FUN_415a41e0 + 1;
    iVar3 = 4;
    break;
  default:
    if ((param_1 < 0x400) || (piVar1 = (int *)FUN_4159f700(), piVar1 == (int *)0x0))
    goto switchD_415a0a8c_caseD_0;
    local_2c[0] = FUN_4159fa20();
    FUN_4159f6ae();
    iVar3 = *piVar1;
    if (param_1 - 0x400U < *(uint *)(iVar3 + 4)) {
      iVar4 = (param_1 - 0x400U) * 0x2c + *(int *)(iVar3 + 0xc);
      iVar5 = iVar3 + iVar4;
      iVar8 = *(int *)(iVar3 + iVar4);
      iVar11 = *(int *)(iVar5 + 0xc);
      pcVar2 = *(code **)(iVar5 + 0x10);
      pcVar9 = *(code **)(iVar5 + 4);
      iVar4 = *(int *)(iVar5 + 8);
      puVar10 = *(undefined **)(iVar5 + 0x14);
      iVar3 = *(int *)(iVar5 + 0x18);
      iVar7 = *(int *)(iVar5 + 0x1c);
      puVar6 = *(undefined1 **)(iVar5 + 0x20);
    }
    else {
      puVar6 = (undefined1 *)0x0;
      iVar7 = 0;
      iVar3 = 0;
      puVar10 = (undefined *)0x0;
      pcVar2 = (code *)0x0;
      iVar11 = 0;
      iVar4 = 0;
      pcVar9 = (code *)0x0;
      iVar8 = 0;
    }
    FUN_4159f6cc(local_2c);
    goto LAB_415a11d6;
  case 0x40:
    iVar3 = 0x2b08;
    goto LAB_415a11a0;
  case 0x41:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x24);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x28);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x2c);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x30);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x34);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x38);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x3c);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x40);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x44);
    goto LAB_415a11d6;
  case 0x42:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x48);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x4c);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x50);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x54);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x58);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x5c);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x60);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 100);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x68);
    goto LAB_415a11d6;
  case 0x43:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x6c);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x70);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x74);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x78);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x7c);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x80);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x84);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x88);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x8c);
    goto LAB_415a11d6;
  case 0x44:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x90);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x94);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x98);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x9c);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0xa0);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0xa4);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0xa8);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0xac);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0xb0);
    goto LAB_415a11d6;
  case 0x45:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0xb4);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0xb8);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0xbc);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0xc0);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0xc4);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 200);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0xcc);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0xd0);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0xd4);
    goto LAB_415a11d6;
  case 0x46:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0xd8);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0xdc);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0xe0);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0xe4);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0xe8);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0xec);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0xf0);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0xf4);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0xf8);
    goto LAB_415a11d6;
  case 0x47:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0xfc);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x100);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x104);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x108);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x10c);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x110);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x114);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x118);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x11c);
    goto LAB_415a11d6;
  case 0x48:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x120);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x124);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x128);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 300);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x130);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x134);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x138);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x13c);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x140);
    goto LAB_415a11d6;
  case 0x49:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x144);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x148);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x14c);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x150);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x154);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x158);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x15c);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x160);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x164);
    goto LAB_415a11d6;
  case 0x4a:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x168);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x16c);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x170);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x174);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x178);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x17c);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x180);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x184);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x188);
    goto LAB_415a11d6;
  case 0x4b:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x18c);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 400);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x194);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x198);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x19c);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x1a0);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x1a4);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x1a8);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x1ac);
    goto LAB_415a11d6;
  case 0x4c:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x1b0);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x1b4);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x1b8);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x1bc);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x1c0);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x1c4);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x1c8);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x1cc);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x1d0);
    goto LAB_415a11d6;
  case 0x4d:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x1d4);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x1d8);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x1dc);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x1e0);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x1e4);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x1e8);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x1ec);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x1f0);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 500);
    goto LAB_415a11d6;
  case 0x4e:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x1f8);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x1fc);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x200);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x204);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x208);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x20c);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x210);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x214);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x218);
    goto LAB_415a11d6;
  case 0x4f:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x21c);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x220);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x224);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x228);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x22c);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x230);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x234);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x238);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x23c);
    goto LAB_415a11d6;
  case 0x50:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x240);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x244);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x248);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x24c);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x250);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x254);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 600);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x25c);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x260);
    goto LAB_415a11d6;
  case 0x51:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x264);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x268);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x26c);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x270);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x274);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x278);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x27c);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x280);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x284);
    goto LAB_415a11d6;
  case 0x52:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x288);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x28c);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x290);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x294);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x298);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x29c);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x2a0);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x2a4);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x2a8);
    goto LAB_415a11d6;
  case 0x53:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x2ac);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x2b0);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x2b4);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x2b8);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 700);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x2c0);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x2c4);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x2c8);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x2cc);
    goto LAB_415a11d6;
  case 0x54:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x2d0);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x2d4);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x2d8);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x2dc);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x2e0);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x2e4);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x2e8);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x2ec);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x2f0);
    goto LAB_415a11d6;
  case 0x55:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x2f4);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x2f8);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 0x2fc);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x300);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x304);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x308);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x30c);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x310);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x314);
    goto LAB_415a11d6;
  case 0x56:
    if (qMetaTypeGuiHelper == 0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *(int *)(qMetaTypeGuiHelper + 0x318);
    pcVar9 = *(code **)(qMetaTypeGuiHelper + 0x31c);
    iVar4 = *(int *)(qMetaTypeGuiHelper + 800);
    iVar11 = *(int *)(qMetaTypeGuiHelper + 0x324);
    pcVar2 = *(code **)(qMetaTypeGuiHelper + 0x328);
    puVar10 = *(undefined **)(qMetaTypeGuiHelper + 0x32c);
    iVar3 = *(int *)(qMetaTypeGuiHelper + 0x330);
    iVar7 = *(int *)(qMetaTypeGuiHelper + 0x334);
    puVar6 = *(undefined1 **)(qMetaTypeGuiHelper + 0x338);
    goto LAB_415a11d6;
  case 0x79:
    iVar3 = 0x3030;
LAB_415a11a0:
    piVar1 = (int *)**(int **)((int)&__DT_PLTGOT + iVar3);
    if (piVar1 == (int *)0x0) goto switchD_415a0a8c_caseD_0;
    iVar8 = *piVar1;
    pcVar9 = (code *)piVar1[1];
    iVar4 = piVar1[2];
    iVar11 = piVar1[3];
    pcVar2 = (code *)piVar1[4];
    puVar10 = (undefined *)piVar1[5];
    iVar3 = piVar1[6];
    iVar7 = piVar1[7];
    puVar6 = (undefined1 *)piVar1[8];
LAB_415a11d6:
    if (iVar8 == 0) {
switchD_415a0a8c_caseD_0:
      QMetaType(this,0);
      return this;
    }
    goto LAB_415a0ba8;
  }
  iVar8 = *(int *)((int)&__DT_PLTGOT + iVar4);
  iVar4 = 0;
  iVar11 = 0;
LAB_415a0ba8:
  *(code **)(this + 0x10) = pcVar2;
  *(undefined **)(this + 0x14) = puVar10;
  *(int *)this = iVar8;
  *(code **)(this + 4) = pcVar9;
  *(int *)(this + 8) = iVar4;
  *(int *)(this + 0xc) = iVar11;
  *(undefined4 *)(this + 0x18) = 0;
  *(int *)(this + 0x1c) = iVar3;
  *(int *)(this + 0x20) = iVar7;
  *(undefined4 *)(this + 0x24) = 0;
  *(int *)(this + 0x28) = param_1;
  *(undefined1 **)(this + 0x2c) = puVar6;
  if (param_1 == 0x2b) {
    ctor((QMetaTypeInterface *)this);
  }
  return this;
}
