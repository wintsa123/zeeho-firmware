// 功能：实现 TEST_Transform_Rectangles：转换、编码或序列化数据；调用 direct_debug_at_always、TEST_Transform_XY、direct_messages_bug、s、direct_messages_unimplemented，使用字符串 "-> MATRIX "，并访问全局量 LAB_00016e92，根据条件分支处理。
// 名称：TEST_Transform_Rectangles
// 地址：0x16e68
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

void TEST_Transform_Rectangles(byte *param_1,int *param_2,int param_3)

{
  ushort uVar1;
  longlong lVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  byte bVar10;
  undefined4 uVar11;
  uint uVar12;
  byte *pbVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  int local_34;
  int local_30;
  int local_2c [2];

  uVar1 = *(ushort *)(param_1 + 2);
  uVar12 = (uint)uVar1;
  pbVar13 = param_1 + 4;
  if (direct_config[1] < 0xe) {
LAB_00016e92:
    uVar8 = (uint)*param_1;
    bVar10 = param_1[1] & 0xf;
    if (-1 < (int)(uVar8 << 0x1f)) {
LAB_00016f34:
      if (-1 < (int)(uVar8 << 0x1e)) {
        return;
      }
      if (direct_config[1] < 0xe) {
LAB_00016f42:
        if (-1 < (int)(uVar8 << 0x1e)) {
          return;
        }
      }
      else {
        direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  -> MATRIX\n");
        uVar8 = (uint)*param_1;
        if (-1 < (int)(uVar8 << 0x1f)) goto LAB_00016f42;
        if ((*(ushort *)(param_1 + 2) & 0x8300) != 0) goto LAB_00017064;
        if (-1 < (int)(uVar8 << 0x1e)) {
          if (*(ushort *)(param_1 + 2) == 0) {
            return;
          }
          goto LAB_00016f5a;
        }
      }
      if ((*(int *)(param_1 + 8) == 0) && (*(int *)(param_1 + 0x10) == 0)) {
LAB_00016f5a:
        if (param_3 == 0) {
          return;
        }
        piVar4 = param_2;
        do {
          local_30 = *piVar4 + piVar4[2];
          piVar7 = piVar4 + 4;
          local_2c[0] = piVar4[3] + piVar4[1];
          TEST_Transform_XY(bVar10,pbVar13,piVar4,piVar4 + 1);
          TEST_Transform_XY(bVar10,pbVar13,&local_30,local_2c);
          piVar4[2] = local_30 - *piVar4;
          piVar4[3] = local_2c[0] - piVar4[1];
          piVar4 = piVar7;
        } while (param_2 + param_3 * 4 != piVar7);
        return;
      }
LAB_00017064:
      if ((int)(*direct_config << 0x1c) < 0) {
        return;
      }
      direct_messages_bug("TEST_Transform_Rectangles","transform.c",0x266,"transform free rect");
      return;
    }
  }
  else {
    uVar17 = CONCAT44(param_3,param_2);
    direct_debug_at_always
              (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"%s( %p, %p [%u] )\n",
               "TEST_Transform_Rectangles",param_1,param_2,param_3);
    if (direct_config[1] < 0xe) goto LAB_00016e92;
    direct_debug_at_always
              (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  -> SCALAR 0x%x\n",param_1[1] & 0xf
               ,direct_config[1],uVar17);
    uVar8 = (uint)*param_1;
    bVar10 = param_1[1] & 0xf;
    if ((*param_1 & 1) == 0) goto LAB_00016f34;
    if (0xd < direct_config[1]) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  -> TYPE   0x%08x\n",uVar12);
    }
  }
  if ((uVar1 & 0x300) != 0) {
    if ((int)(*direct_config << 0x1c) < 0) {
      return;
    }
    direct_messages_bug("TEST_Transform_Rectangles","transform.c",0x27e,"skew rect");
    return;
  }
  if ((uVar1 & 0x8000) != 0) {
    if ((int)(*direct_config << 0x1c) < 0) {
      return;
    }
    direct_messages_bug("TEST_Transform_Rectangles","transform.c",0x283,"rotate free rect");
    return;
  }
  if (uVar12 == 0x1000) {
    if (0xd < direct_config[1]) {
      direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  ROTATE_Q_90\n");
    }
    if ((*direct_config & 0x10) != 0) {
      return;
    }
    if (DAT_0002b160 == '\0') {
      return;
    }
    direct_messages_unimplemented("TEST_Transform_Rectangles","transform.c",0x296);
    DAT_0002b160 = 0;
    return;
  }
  if (uVar12 < 0x1001) {
    if (uVar12 == 1) {
      return;
    }
    if (uVar12 == 2) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  ZERO\n");
      }
      memset(param_2,0,param_3 << 4);
      return;
    }
    if (uVar12 == 0) {
      if (direct_config[1] < 0xe) {
        return;
      }
      direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  IDENTITY\n");
      return;
    }
  }
  else {
    if (uVar12 == 0x2000) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  ROTATE_Q_180\n");
      }
      if ((*direct_config & 0x10) != 0) {
        return;
      }
      if (DAT_0002b161 == '\0') {
        return;
      }
      direct_messages_unimplemented("TEST_Transform_Rectangles","transform.c",0x29b);
      DAT_0002b161 = 0;
      return;
    }
    if (uVar12 == 0x4000) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  ROTATE_Q_270\n");
      }
      if ((*direct_config & 0x10) != 0) {
        return;
      }
      if (DAT_0002b162 == '\0') {
        return;
      }
      direct_messages_unimplemented("TEST_Transform_Rectangles","transform.c",0x2a0);
      DAT_0002b162 = 0;
      return;
    }
  }
  uVar8 = uVar12 & 4;
  if ((uVar1 & 4) != 0) {
    if (bVar10 == 2) {
      if (0xd < direct_config[1]) {
        uVar8 = *(uint *)(param_1 + 4);
        if ((int)uVar8 < 1) {
          local_34 = (int)-uVar8 >> 0x10;
          if (uVar8 == 0) {
            uVar11 = 0x2d;
            goto LAB_000176ec;
          }
          uVar11 = 0x2d;
          lVar2 = (longlong)(int)(-uVar8 & 0xffff) * 99999;
          uVar3 = FUN_00019b58((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0xffff,0);
        }
        else {
          uVar11 = 0x20;
          local_34 = (int)uVar8 >> 0x10;
LAB_000176ec:
          lVar2 = (longlong)(int)(uVar8 & 0xffff) * 99999;
          uVar3 = FUN_00019b58((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0xffff,0);
        }
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,
                   "  ->  [%d] TRANSLATE_X %c%4d.%05u\n",0,uVar11,local_34,uVar3);
      }
      if (param_3 != 0) {
        iVar5 = *(int *)(param_1 + 4);
        piVar4 = param_2;
        do {
          piVar7 = piVar4 + 4;
          *piVar4 = *piVar4 + (iVar5 + 0x8000 >> 0x10);
          piVar4 = piVar7;
        } while (param_2 + param_3 * 4 != piVar7);
      }
    }
    else if (bVar10 == 4) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] TRANSLATE_X %4.14f\n"
                   ,0,direct_config[1],(double)*(float *)(param_1 + 4));
      }
      if (param_3 != 0) {
        fVar14 = *(float *)(param_1 + 4);
        piVar4 = param_2;
        do {
          piVar7 = piVar4 + 4;
          *piVar4 = *piVar4 + (int)(fVar14 + 0.5);
          piVar4 = piVar7;
        } while (param_2 + param_3 * 4 != piVar7);
      }
    }
    else if (bVar10 == 1) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] TRANSLATE_X %4d\n",0,
                   *(undefined4 *)(param_1 + 4));
      }
      if (param_3 != 0) {
        iVar5 = *(int *)(param_1 + 4);
        piVar4 = param_2;
        do {
          piVar7 = piVar4 + 4;
          *piVar4 = *piVar4 + iVar5;
          piVar4 = piVar7;
        } while (param_2 + param_3 * 4 != piVar7);
      }
    }
    else if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_bug("TEST_Transform_Rectangles","transform.c",0x2bd,
                          "unexpected scalar type 0x%08x",bVar10);
    }
    uVar12 = uVar12 & 0xfffffffb;
    uVar8 = 1;
  }
  if ((uVar12 & 8) != 0) {
    if (bVar10 == 2) {
      if (0xd < direct_config[1]) {
        uVar6 = *(uint *)(pbVar13 + uVar8 * 4);
        if ((int)uVar6 < 1) {
          local_34 = (int)-uVar6 >> 0x10;
          if (uVar6 == 0) {
            uVar11 = 0x2d;
            goto LAB_0001748c;
          }
          uVar11 = 0x2d;
          lVar2 = (longlong)(int)(-uVar6 & 0xffff) * 99999;
          uVar3 = FUN_00019b58((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0xffff,0);
        }
        else {
          uVar11 = 0x20;
          local_34 = (int)uVar6 >> 0x10;
LAB_0001748c:
          lVar2 = (longlong)(int)(uVar6 & 0xffff) * 99999;
          uVar3 = FUN_00019b58((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0xffff,0);
        }
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,
                   "  ->  [%d] TRANSLATE_Y %c%4d.%05u\n",uVar8,uVar11,local_34,uVar3);
      }
      if (param_3 != 0) {
        iVar5 = *(int *)(pbVar13 + uVar8 * 4);
        piVar4 = param_2;
        do {
          piVar7 = piVar4 + 4;
          piVar4[1] = piVar4[1] + (iVar5 + 0x8000 >> 0x10);
          piVar4 = piVar7;
        } while (param_2 + param_3 * 4 != piVar7);
      }
    }
    else if (bVar10 == 4) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] TRANSLATE_Y %4.14f\n"
                   ,uVar8,pbVar13 + uVar8 * 4,(double)*(float *)(pbVar13 + uVar8 * 4));
      }
      if (param_3 != 0) {
        fVar14 = *(float *)(pbVar13 + uVar8 * 4);
        piVar4 = param_2;
        do {
          piVar7 = piVar4 + 4;
          piVar4[1] = piVar4[1] + (int)(fVar14 + 0.5);
          piVar4 = piVar7;
        } while (param_2 + param_3 * 4 != piVar7);
      }
    }
    else if (bVar10 == 1) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] TRANSLATE_Y %4d\n",
                   uVar8,*(undefined4 *)(pbVar13 + uVar8 * 4));
      }
      if (param_3 != 0) {
        iVar5 = *(int *)(pbVar13 + uVar8 * 4);
        piVar4 = param_2;
        do {
          piVar7 = piVar4 + 4;
          piVar4[1] = piVar4[1] + iVar5;
          piVar4 = piVar7;
        } while (param_2 + param_3 * 4 != piVar7);
      }
    }
    else if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_bug("TEST_Transform_Rectangles","transform.c",0x2da,
                          "unexpected scalar type 0x%08x",bVar10);
    }
    uVar8 = uVar8 + 1;
    uVar12 = uVar12 & 0xfffffff7;
  }
  if ((uVar12 & 0x10) != 0) {
    if (bVar10 == 2) {
      if (0xd < direct_config[1]) {
        uVar6 = *(uint *)(pbVar13 + uVar8 * 4);
        if ((int)uVar6 < 1) {
          local_34 = (int)-uVar6 >> 0x10;
          if (uVar6 == 0) {
            uVar11 = 0x2d;
            goto LAB_000175d0;
          }
          uVar11 = 0x2d;
          lVar2 = (longlong)(int)(-uVar6 & 0xffff) * 99999;
          uVar3 = FUN_00019b58((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0xffff,0);
        }
        else {
          uVar11 = 0x20;
          local_34 = (int)uVar6 >> 0x10;
LAB_000175d0:
          lVar2 = (longlong)(int)(uVar6 & 0xffff) * 99999;
          uVar3 = FUN_00019b58((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0xffff,0);
        }
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_X %c%4d.%05u\n"
                   ,uVar8,uVar11,local_34,uVar3);
      }
      if (param_3 != 0) {
        iVar5 = *(int *)(pbVar13 + uVar8 * 4);
        piVar4 = param_2 + 2;
        piVar7 = param_2;
        do {
          piVar9 = piVar7 + 4;
          piVar4[-2] = piVar4[-2] * iVar5 + 0x8000 >> 0x10;
          piVar7[2] = piVar7[2] * iVar5 + 0x8000 >> 0x10;
          piVar4 = piVar4 + 4;
          piVar7 = piVar9;
        } while (param_2 + param_3 * 4 != piVar9);
      }
    }
    else if (bVar10 == 4) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_X %4.14f\n",
                   uVar8,pbVar13 + uVar8 * 4,(double)*(float *)(pbVar13 + uVar8 * 4));
      }
      if (param_3 != 0) {
        fVar14 = *(float *)(pbVar13 + uVar8 * 4);
        piVar4 = param_2 + 2;
        piVar7 = param_2;
        do {
          piVar9 = piVar7 + 4;
          fVar15 = (float)VectorSignedToFloat(piVar4[-2],(byte)(in_fpscr >> 0x16) & 3);
          piVar4[-2] = (int)(fVar15 * fVar14 + 0.5);
          fVar15 = (float)VectorSignedToFloat(piVar7[2],(byte)(in_fpscr >> 0x16) & 3);
          piVar7[2] = (int)(fVar15 * fVar14 + 0.5);
          piVar4 = piVar4 + 4;
          piVar7 = piVar9;
        } while (param_2 + param_3 * 4 != piVar9);
      }
    }
    else if (bVar10 == 1) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_X %4d\n",uVar8,
                   *(undefined4 *)(pbVar13 + uVar8 * 4));
      }
      if (param_3 != 0) {
        iVar5 = *(int *)(pbVar13 + uVar8 * 4);
        piVar4 = param_2 + 2;
        piVar7 = param_2;
        do {
          piVar9 = piVar7 + 4;
          piVar4[-2] = iVar5 * piVar4[-2];
          piVar7[2] = iVar5 * piVar7[2];
          piVar4 = piVar4 + 4;
          piVar7 = piVar9;
        } while (param_2 + param_3 * 4 != piVar9);
      }
    }
    else if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_bug("TEST_Transform_Rectangles","transform.c",0x2fd,
                          "unexpected scalar type 0x%08x",bVar10);
    }
    uVar8 = uVar8 + 1;
    uVar12 = uVar12 & 0xffffffef;
  }
  if ((uVar12 & 0x20) != 0) {
    if (bVar10 == 2) {
      if (0xd < direct_config[1]) {
        uVar6 = *(uint *)(pbVar13 + uVar8 * 4);
        if ((int)uVar6 < 1) {
          iVar5 = (int)-uVar6 >> 0x10;
          if (uVar6 == 0) {
            uVar11 = 0x2d;
            goto LAB_00017818;
          }
          uVar11 = 0x2d;
          lVar2 = (longlong)(int)(-uVar6 & 0xffff) * 99999;
          uVar3 = FUN_00019b58((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0xffff,0);
        }
        else {
          iVar5 = (int)uVar6 >> 0x10;
          uVar11 = 0x20;
LAB_00017818:
          lVar2 = (longlong)(int)(uVar6 & 0xffff) * 99999;
          uVar3 = FUN_00019b58((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0xffff,0);
        }
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_Y %c%4d.%05u\n"
                   ,uVar8,uVar11,iVar5,uVar3);
      }
      if (param_3 != 0) {
        iVar5 = *(int *)(pbVar13 + uVar8 * 4);
        piVar4 = param_2;
        do {
          piVar7 = piVar4 + 4;
          piVar4[1] = piVar4[1] * iVar5 + 0x8000 >> 0x10;
          piVar4[3] = piVar4[3] * iVar5 + 0x8000 >> 0x10;
          piVar4 = piVar7;
        } while (param_2 + param_3 * 4 != piVar7);
      }
    }
    else if (bVar10 == 4) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_Y %4.14f\n",
                   uVar8,pbVar13 + uVar8 * 4,(double)*(float *)(pbVar13 + uVar8 * 4));
      }
      if (param_3 != 0) {
        fVar14 = *(float *)(pbVar13 + uVar8 * 4);
        piVar4 = param_2;
        do {
          piVar7 = piVar4 + 4;
          fVar15 = (float)VectorSignedToFloat(piVar4[1],(byte)(in_fpscr >> 0x16) & 3);
          fVar16 = (float)VectorSignedToFloat(piVar4[3],(byte)(in_fpscr >> 0x16) & 3);
          piVar4[1] = (int)(fVar15 * fVar14 + 0.5);
          piVar4[3] = (int)(fVar16 * fVar14 + 0.5);
          piVar4 = piVar7;
        } while (param_2 + param_3 * 4 != piVar7);
      }
    }
    else if (bVar10 == 1) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_Y %4d\n",uVar8,
                   *(undefined4 *)(pbVar13 + uVar8 * 4));
      }
      if (param_3 != 0) {
        iVar5 = *(int *)(pbVar13 + uVar8 * 4);
        piVar4 = param_2;
        do {
          piVar7 = piVar4 + 4;
          piVar4[1] = iVar5 * piVar4[1];
          piVar4[3] = iVar5 * piVar4[3];
          piVar4 = piVar7;
        } while (param_2 + param_3 * 4 != piVar7);
      }
    }
    else if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_bug("TEST_Transform_Rectangles","transform.c",800,
                          "unexpected scalar type 0x%08x",bVar10);
    }
    uVar12 = uVar12 & 0xffffffdf;
  }
  if ((uVar12 & 0x40) != 0) {
    if (0xd < direct_config[1]) {
      direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      FLIP_X\n");
    }
    if (((*direct_config & 0x10) == 0) && (DAT_0002b163 != '\0')) {
      direct_messages_unimplemented("TEST_Transform_Rectangles","transform.c",0x329);
      DAT_0002b163 = '\0';
    }
    uVar12 = uVar12 & 0xffffffbf;
  }
  if ((uVar12 & 0x80) != 0) {
    if (0xd < direct_config[1]) {
      direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      FLIP_Y\n");
    }
    if (((*direct_config & 0x10) == 0) && (DAT_0002b164 != '\0')) {
      direct_messages_unimplemented("TEST_Transform_Rectangles","transform.c",0x32f);
      DAT_0002b164 = '\0';
    }
    uVar12 = uVar12 & 0xffffff7f;
  }
  uVar8 = uVar12 & 0xf000;
  if (uVar8 == 0x2000) {
    if (0xd < direct_config[1]) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      ROTATE_Q_180\n");
    }
    if (((*direct_config & 0x10) == 0) && (DAT_0002b166 != '\0')) {
      direct_messages_unimplemented("TEST_Transform_Rectangles","transform.c",0x33b);
      DAT_0002b166 = '\0';
    }
  }
  else {
    if (uVar8 < 0x2001) {
      if (uVar8 == 0x1000) {
        if (0xd < direct_config[1]) {
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      ROTATE_Q_90\n");
        }
        if (((*direct_config & 0x10) == 0) && (DAT_0002b165 != '\0')) {
          direct_messages_unimplemented("TEST_Transform_Rectangles","transform.c",0x336);
          DAT_0002b165 = '\0';
        }
        goto LAB_00017252;
      }
    }
    else if (uVar8 == 0x4000) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      ROTATE_Q_270\n");
      }
      if (((*direct_config & 0x10) == 0) && (DAT_0002b167 != '\0')) {
        direct_messages_unimplemented("TEST_Transform_Rectangles","transform.c",0x340);
        DAT_0002b167 = '\0';
      }
      goto LAB_00017252;
    }
    if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_bug("TEST_Transform_Rectangles","transform.c",0x347,
                          "unexpected rotation flags 0x%08x",uVar8);
    }
  }
LAB_00017252:
  if (((uVar12 & 0xffff0fff) != 0) && (-1 < (int)(*direct_config << 0x1d))) {
    direct_messages_warn
              ("TEST_Transform_Rectangles","transform.c",0x34e,"unhandled flags 0x%08x",
               uVar12 & 0xffff0fff);
  }
  return;
}
