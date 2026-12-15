// 功能：实现 TEST_Transform_Triangles：转换、编码或序列化数据；调用 direct_debug_at_always、s、direct_messages_unimplemented、memset、FUN_00019b58，使用字符串 "%s( %p, %p [%u] ) "，并访问全局量 PTR_s_IWater_Interface_TEST_Transform_0002b180，根据条件分支处理。
// 名称：TEST_Transform_Triangles
// 地址：0x18ac4
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

void TEST_Transform_Triangles(byte *param_1,int *param_2,int param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  byte bVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  int local_30;
  int local_2c;

  pbVar8 = param_1 + 4;
  if (0xd < direct_config[1]) {
    uVar16 = CONCAT44(param_3,param_2);
    direct_debug_at_always
              (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"%s( %p, %p [%u] )\n",
               "TEST_Transform_Triangles",param_1,param_2,param_3);
    if (0xd < direct_config[1]) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  -> SCALAR 0x%x\n",
                 param_1[1] & 0xf,direct_config[1],uVar16);
    }
  }
  bVar7 = param_1[1] & 0xf;
  if (-1 < (int)((uint)*param_1 << 0x1f)) goto LAB_00018c0c;
  if (direct_config[1] < 0xe) {
    uVar4 = (uint)*(ushort *)(param_1 + 2);
    if (uVar4 == 0x1000) {
LAB_00018ee0:
      if ((*direct_config & 0x10) != 0) {
        return;
      }
      if (DAT_0002b173 == '\0') {
        return;
      }
      direct_messages_unimplemented("TEST_Transform_Triangles","transform.c",0x465);
      DAT_0002b173 = 0;
      return;
    }
    if (uVar4 < 0x1001) {
      if (uVar4 == 1) goto LAB_00018c0c;
      if (uVar4 == 2) {
LAB_00011018:
        memset(param_2,0,param_3 * 0x18);
        return;
      }
      if (uVar4 == 0) {
        return;
      }
    }
    else {
      if (uVar4 == 0x2000) {
LAB_00018e90:
        if ((*direct_config & 0x10) != 0) {
          return;
        }
        if (DAT_0002b174 == '\0') {
          return;
        }
        direct_messages_unimplemented("TEST_Transform_Triangles","transform.c",0x46a);
        DAT_0002b174 = 0;
        return;
      }
      if (uVar4 == 0x4000) {
LAB_00018e00:
        if ((*direct_config & 0x10) != 0) {
          return;
        }
        if (DAT_0002b175 == '\0') {
          return;
        }
        direct_messages_unimplemented("TEST_Transform_Triangles","transform.c",0x46f);
        DAT_0002b175 = 0;
        return;
      }
    }
  }
  else {
    direct_debug_at_always
              (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  -> TYPE   0x%08x\n",
               *(undefined2 *)(param_1 + 2));
    uVar4 = (uint)*(ushort *)(param_1 + 2);
    if (uVar4 == 0x1000) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  ROTATE_Q_90\n");
      }
      goto LAB_00018ee0;
    }
    if (uVar4 < 0x1001) {
      if (uVar4 == 1) goto LAB_00018c0c;
      if (uVar4 == 2) {
        if (0xd < direct_config[1]) {
          direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  ZERO\n");
        }
        goto LAB_00011018;
      }
      if (uVar4 == 0) {
        if (direct_config[1] < 0xe) {
          return;
        }
        direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  IDENTITY\n");
        return;
      }
    }
    else {
      if (uVar4 == 0x2000) {
        if (0xd < direct_config[1]) {
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  ROTATE_Q_180\n");
        }
        goto LAB_00018e90;
      }
      if (uVar4 == 0x4000) {
        if (0xd < direct_config[1]) {
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  ROTATE_Q_270\n");
        }
        goto LAB_00018e00;
      }
    }
  }
  if ((uVar4 & 4) == 0) {
    iVar9 = 0;
    if ((uVar4 & 8) != 0) {
      if (bVar7 == 2) {
        iVar9 = 1;
        iVar11 = 0;
LAB_00019664:
        if (0xd < direct_config[1]) {
          uVar4 = *(uint *)(pbVar8 + iVar11 * 4);
          if ((int)uVar4 < 1) {
            local_2c = (int)-uVar4 >> 0x10;
            if (uVar4 == 0) {
              local_30 = 0x2d;
              goto LAB_00019680;
            }
            local_30 = 0x2d;
            lVar1 = (longlong)(int)(-uVar4 & 0xffff) * 99999;
            uVar10 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
          }
          else {
            local_2c = (int)uVar4 >> 0x10;
            local_30 = 0x20;
LAB_00019680:
            lVar1 = (longlong)(int)(uVar4 & 0xffff) * 99999;
            uVar10 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
          }
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_TEST_Transform_0002b180,
                     "  ->  [%d] TRANSLATE_Y %c%4d.%05u\n",iVar11,local_30,local_2c,uVar10);
        }
        if (param_3 != 0) {
          iVar11 = *(int *)(pbVar8 + iVar11 * 4) + 0x8000 >> 0x10;
          piVar6 = param_2;
          do {
            piVar3 = piVar6 + 6;
            piVar6[1] = piVar6[1] + iVar11;
            piVar6[3] = piVar6[3] + iVar11;
            piVar6[5] = piVar6[5] + iVar11;
            piVar6 = piVar3;
          } while (param_2 + param_3 * 6 != piVar3);
        }
      }
      else if (bVar7 == 4) {
        iVar9 = 1;
        iVar11 = 0;
LAB_000195e8:
        if (0xd < direct_config[1]) {
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_TEST_Transform_0002b180,
                     "  ->  [%d] TRANSLATE_Y %4.14f\n",iVar11,pbVar8 + iVar11 * 4,
                     (double)*(float *)(pbVar8 + iVar11 * 4));
        }
        if (param_3 != 0) {
          iVar11 = (int)(*(float *)(pbVar8 + iVar11 * 4) + 0.5);
          piVar6 = param_2;
          do {
            piVar3 = piVar6 + 6;
            piVar6[1] = piVar6[1] + iVar11;
            piVar6[3] = piVar6[3] + iVar11;
            piVar6[5] = piVar6[5] + iVar11;
            piVar6 = piVar3;
          } while (param_2 + param_3 * 6 != piVar3);
        }
      }
      else {
        iVar9 = 0;
        if (bVar7 == 1) {
          iVar11 = 0;
          iVar9 = 1;
LAB_000190e6:
          if (0xd < direct_config[1]) {
            direct_debug_at_always
                      (&PTR_s_IWater_Interface_TEST_Transform_0002b180,
                       "  ->  [%d] TRANSLATE_Y %4d\n",iVar11,*(undefined4 *)(pbVar8 + iVar11 * 4));
          }
          if (param_3 != 0) {
            iVar11 = *(int *)(pbVar8 + iVar11 * 4);
            piVar6 = param_2;
            do {
              piVar3 = piVar6 + 6;
              piVar6[1] = piVar6[1] + iVar11;
              piVar6[3] = piVar6[3] + iVar11;
              piVar6[5] = piVar6[5] + iVar11;
              piVar6 = piVar3;
            } while (param_2 + param_3 * 6 != piVar3);
          }
        }
        else {
LAB_00018c80:
          if ((int)(*direct_config << 0x1c) < 0) {
            iVar9 = iVar9 + 1;
            goto LAB_00018c92;
          }
          iVar9 = iVar9 + 1;
          direct_messages_bug("TEST_Transform_Triangles","transform.c",0x4b6,
                              "unexpected scalar type 0x%08x",bVar7);
        }
      }
      uVar4 = (uint)*(ushort *)(param_1 + 2);
    }
LAB_00018c92:
    if ((int)(uVar4 << 0x1b) < 0) {
      if (bVar7 == 2) {
LAB_00019394:
        if (0xd < direct_config[1]) {
          uVar4 = *(uint *)(pbVar8 + iVar9 * 4);
          if ((int)uVar4 < 1) {
            local_30 = (int)-uVar4 >> 0x10;
            if (uVar4 == 0) {
              uVar10 = 0x2d;
              goto LAB_000193b0;
            }
            uVar10 = 0x2d;
            lVar1 = (longlong)(int)(-uVar4 & 0xffff) * 99999;
            uVar2 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
          }
          else {
            uVar10 = 0x20;
            local_30 = (int)uVar4 >> 0x10;
LAB_000193b0:
            lVar1 = (longlong)(int)(uVar4 & 0xffff) * 99999;
            uVar2 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
          }
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_TEST_Transform_0002b180,
                     "  ->  [%d] SCALE_X %c%4d.%05u\n",iVar9,uVar10,local_30,uVar2);
          uVar4 = (uint)*(ushort *)(param_1 + 2);
        }
        if (param_3 != 0) {
          iVar11 = *(int *)(pbVar8 + iVar9 * 4);
          piVar6 = param_2;
          do {
            piVar3 = piVar6 + 6;
            *piVar6 = *piVar6 * iVar11 + 0x8000 >> 0x10;
            piVar6[2] = piVar6[2] * iVar11 + 0x8000 >> 0x10;
            piVar6[4] = piVar6[4] * iVar11 + 0x8000 >> 0x10;
            piVar6 = piVar3;
          } while (param_2 + param_3 * 6 != piVar3);
        }
      }
      else {
LAB_00018c9c:
        if (bVar7 == 4) {
LAB_0001924a:
          if (0xd < direct_config[1]) {
            direct_debug_at_always
                      (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_X %4.14f\n"
                       ,iVar9,pbVar8 + iVar9 * 4,(double)*(float *)(pbVar8 + iVar9 * 4));
            uVar4 = (uint)*(ushort *)(param_1 + 2);
          }
          if (param_3 != 0) {
            fVar12 = *(float *)(pbVar8 + iVar9 * 4);
            piVar6 = param_2;
            do {
              piVar3 = piVar6 + 6;
              fVar13 = (float)VectorSignedToFloat(*piVar6,(byte)(in_fpscr >> 0x16) & 3);
              fVar14 = (float)VectorSignedToFloat(piVar6[2],(byte)(in_fpscr >> 0x16) & 3);
              fVar15 = (float)VectorSignedToFloat(piVar6[4],(byte)(in_fpscr >> 0x16) & 3);
              *piVar6 = (int)(fVar13 * fVar12 + 0.5);
              piVar6[2] = (int)(fVar14 * fVar12 + 0.5);
              piVar6[4] = (int)(fVar15 * fVar12 + 0.5);
              piVar6 = piVar3;
            } while (param_2 + param_3 * 6 != piVar3);
          }
        }
        else {
          if (bVar7 == 1) goto LAB_00019158;
          if (-1 < (int)(*direct_config << 0x1c)) {
            direct_messages_bug("TEST_Transform_Triangles","transform.c",0x4da,
                                "unexpected scalar type 0x%08x",bVar7);
            uVar4 = (uint)*(ushort *)(param_1 + 2);
          }
        }
      }
LAB_00018cb4:
      iVar9 = iVar9 + 1;
    }
LAB_00018cb8:
    if ((int)(uVar4 << 0x1a) < 0) {
      if (bVar7 == 2) {
        if (0xd < direct_config[1]) {
          uVar4 = *(uint *)(pbVar8 + iVar9 * 4);
          if ((int)uVar4 < 1) {
            local_30 = (int)-uVar4 >> 0x10;
            if (uVar4 == 0) {
              uVar10 = 0x2d;
              goto LAB_0001955c;
            }
            uVar10 = 0x2d;
            lVar1 = (longlong)(int)(-uVar4 & 0xffff) * 99999;
            uVar2 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
          }
          else {
            uVar10 = 0x20;
            local_30 = (int)uVar4 >> 0x10;
LAB_0001955c:
            lVar1 = (longlong)(int)(uVar4 & 0xffff) * 99999;
            uVar2 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
          }
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_TEST_Transform_0002b180,
                     "  ->  [%d] SCALE_Y %c%4d.%05u\n",iVar9,uVar10,local_30,uVar2);
          uVar4 = (uint)*(ushort *)(param_1 + 2);
        }
        if (param_3 != 0) {
          iVar11 = *(int *)(pbVar8 + iVar9 * 4);
          piVar6 = param_2;
          do {
            piVar3 = piVar6 + 6;
            piVar6[1] = piVar6[1] * iVar11 + 0x8000 >> 0x10;
            piVar6[3] = piVar6[3] * iVar11 + 0x8000 >> 0x10;
            piVar6[5] = piVar6[5] * iVar11 + 0x8000 >> 0x10;
            piVar6 = piVar3;
          } while (param_2 + param_3 * 6 != piVar3);
        }
      }
      else {
LAB_00018cc2:
        if (bVar7 == 4) {
          if (0xd < direct_config[1]) {
            direct_debug_at_always
                      (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_Y %4.14f\n"
                       ,iVar9,pbVar8 + iVar9 * 4,(double)*(float *)(pbVar8 + iVar9 * 4));
            uVar4 = (uint)*(ushort *)(param_1 + 2);
          }
          if (param_3 != 0) {
            fVar12 = *(float *)(pbVar8 + iVar9 * 4);
            piVar6 = param_2;
            do {
              piVar3 = piVar6 + 6;
              fVar13 = (float)VectorSignedToFloat(piVar6[1],(byte)(in_fpscr >> 0x16) & 3);
              fVar14 = (float)VectorSignedToFloat(piVar6[3],(byte)(in_fpscr >> 0x16) & 3);
              fVar15 = (float)VectorSignedToFloat(piVar6[5],(byte)(in_fpscr >> 0x16) & 3);
              piVar6[1] = (int)(fVar13 * fVar12 + 0.5);
              piVar6[3] = (int)(fVar14 * fVar12 + 0.5);
              piVar6[5] = (int)(fVar15 * fVar12 + 0.5);
              piVar6 = piVar3;
            } while (param_2 + param_3 * 6 != piVar3);
          }
        }
        else if (bVar7 == 1) {
          if (0xd < direct_config[1]) {
            direct_debug_at_always
                      (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_Y %4d\n",
                       iVar9,*(undefined4 *)(pbVar8 + iVar9 * 4));
            uVar4 = (uint)*(ushort *)(param_1 + 2);
          }
          if (param_3 != 0) {
            iVar11 = *(int *)(pbVar8 + iVar9 * 4);
            piVar6 = param_2;
            do {
              piVar3 = piVar6 + 6;
              piVar6[1] = iVar11 * piVar6[1];
              piVar6[3] = iVar11 * piVar6[3];
              piVar6[5] = iVar11 * piVar6[5];
              piVar6 = piVar3;
            } while (param_2 + param_3 * 6 != piVar3);
          }
        }
        else if (-1 < (int)(*direct_config << 0x1c)) {
          direct_messages_bug("TEST_Transform_Triangles","transform.c",0x4fe,
                              "unexpected scalar type 0x%08x",bVar7);
          uVar4 = (uint)*(ushort *)(param_1 + 2);
        }
      }
      iVar9 = iVar9 + 1;
    }
  }
  else {
    if (bVar7 == 2) {
      if (0xd < direct_config[1]) {
        uVar4 = *(uint *)(param_1 + 4);
        if ((int)uVar4 < 1) {
          iVar11 = (int)-uVar4 >> 0x10;
          if (uVar4 == 0) {
            uVar10 = 0x2d;
            goto LAB_0001930a;
          }
          uVar10 = 0x2d;
          lVar1 = (longlong)(int)(-uVar4 & 0xffff) * 99999;
          uVar2 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
        }
        else {
          iVar11 = (int)uVar4 >> 0x10;
          uVar10 = 0x20;
LAB_0001930a:
          lVar1 = (longlong)(int)(uVar4 & 0xffff) * 99999;
          uVar2 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
        }
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,
                   "  ->  [%d] TRANSLATE_X %c%4d.%05u\n",0,uVar10,iVar11,uVar2);
      }
      if (param_3 != 0) {
        iVar11 = *(int *)(param_1 + 4) + 0x8000 >> 0x10;
        piVar6 = param_2;
        do {
          piVar3 = piVar6 + 6;
          *piVar6 = *piVar6 + iVar11;
          piVar6[2] = piVar6[2] + iVar11;
          piVar6[4] = piVar6[4] + iVar11;
          piVar6 = piVar3;
        } while (param_2 + param_3 * 6 != piVar3);
      }
      uVar4 = (uint)*(ushort *)(param_1 + 2);
      if ((int)(uVar4 << 0x1c) < 0) {
        iVar9 = 2;
        iVar11 = 1;
        goto LAB_00019664;
      }
      if ((int)(uVar4 << 0x1b) < 0) {
        iVar9 = 1;
        goto LAB_00019394;
      }
LAB_0001977a:
      iVar9 = 1;
      goto LAB_00018cb8;
    }
    if (bVar7 != 4) {
      if (bVar7 != 1) {
        if (-1 < (int)(*direct_config << 0x1c)) {
          direct_messages_bug("TEST_Transform_Triangles","transform.c",0x492,
                              "unexpected scalar type 0x%08x",bVar7);
          uVar4 = (uint)*(ushort *)(param_1 + 2);
        }
        if ((int)(uVar4 << 0x1c) < 0) {
          iVar9 = 1;
          goto LAB_00018c80;
        }
        if (-1 < (int)(uVar4 << 0x1b)) goto LAB_0001977a;
        iVar9 = 1;
        goto LAB_00018c9c;
      }
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] TRANSLATE_X %4d\n",0,
                   *(undefined4 *)(param_1 + 4));
      }
      if (param_3 != 0) {
        iVar11 = *(int *)(param_1 + 4);
        piVar6 = param_2;
        do {
          piVar3 = piVar6 + 6;
          *piVar6 = *piVar6 + iVar11;
          piVar6[2] = piVar6[2] + iVar11;
          piVar6[4] = piVar6[4] + iVar11;
          piVar6 = piVar3;
        } while (param_2 + param_3 * 6 != piVar3);
      }
      uVar4 = (uint)*(ushort *)(param_1 + 2);
      if ((int)(uVar4 << 0x1c) < 0) {
        iVar9 = 2;
        iVar11 = 1;
        goto LAB_000190e6;
      }
      if (-1 < (int)(uVar4 << 0x1b)) goto LAB_0001978e;
      iVar9 = 1;
LAB_00019158:
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_X %4d\n",iVar9,
                   *(undefined4 *)(pbVar8 + iVar9 * 4));
        uVar4 = (uint)*(ushort *)(param_1 + 2);
      }
      if (param_3 != 0) {
        iVar11 = *(int *)(pbVar8 + iVar9 * 4);
        piVar6 = param_2;
        do {
          piVar3 = piVar6 + 6;
          *piVar6 = iVar11 * *piVar6;
          piVar6[2] = iVar11 * piVar6[2];
          piVar6[4] = iVar11 * piVar6[4];
          piVar6 = piVar3;
        } while (param_2 + param_3 * 6 != piVar3);
      }
      goto LAB_00018cb4;
    }
    if (0xd < direct_config[1]) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] TRANSLATE_X %4.14f\n",0
                 ,direct_config[1],(double)*(float *)(param_1 + 4));
    }
    if (param_3 != 0) {
      iVar11 = (int)(*(float *)(param_1 + 4) + 0.5);
      piVar6 = param_2;
      do {
        piVar3 = piVar6 + 6;
        *piVar6 = *piVar6 + iVar11;
        piVar6[2] = piVar6[2] + iVar11;
        piVar6[4] = piVar6[4] + iVar11;
        piVar6 = piVar3;
      } while (param_2 + param_3 * 6 != piVar3);
    }
    uVar4 = (uint)*(ushort *)(param_1 + 2);
    if ((int)(uVar4 << 0x1c) < 0) {
      iVar9 = 2;
      iVar11 = 1;
      goto LAB_000195e8;
    }
    if ((int)(uVar4 << 0x1b) < 0) {
      iVar9 = 1;
      goto LAB_0001924a;
    }
LAB_0001978e:
    iVar9 = 1;
    if ((int)(uVar4 << 0x1a) < 0) goto LAB_00018cc2;
  }
  if ((int)(uVar4 << 0x19) < 0) {
    if (0xd < direct_config[1]) {
      direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      FLIP_X\n");
    }
    if (((*direct_config & 0x10) == 0) && (DAT_0002b176 != '\0')) {
      direct_messages_unimplemented("TEST_Transform_Triangles","transform.c",0x506);
      uVar4 = (uint)*(ushort *)(param_1 + 2);
      DAT_0002b176 = '\0';
    }
    else {
      uVar4 = (uint)*(ushort *)(param_1 + 2);
    }
  }
  if ((int)(uVar4 << 0x18) < 0) {
    if (0xd < direct_config[1]) {
      direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      FLIP_Y\n");
    }
    if (((*direct_config & 0x10) == 0) && (DAT_0002b177 != '\0')) {
      direct_messages_unimplemented("TEST_Transform_Triangles","transform.c",0x50a);
      uVar4 = (uint)*(ushort *)(param_1 + 2);
      DAT_0002b177 = '\0';
    }
    else {
      uVar4 = (uint)*(ushort *)(param_1 + 2);
    }
  }
  if ((int)(uVar4 << 0x17) < 0) {
    if (0xd < direct_config[1]) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SKEW_X\n",iVar9);
    }
    if (((*direct_config & 0x10) == 0) && (DAT_0002b178 != '\0')) {
      direct_messages_unimplemented("TEST_Transform_Triangles","transform.c",0x50f);
      DAT_0002b178 = '\0';
    }
    uVar4 = (uint)*(ushort *)(param_1 + 2);
    iVar9 = iVar9 + 1;
  }
  if ((int)(uVar4 << 0x16) < 0) {
    if (0xd < direct_config[1]) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SKEW_Y\n",iVar9);
    }
    if (((*direct_config & 0x10) == 0) && (DAT_0002b179 != '\0')) {
      direct_messages_unimplemented("TEST_Transform_Triangles","transform.c",0x514);
      DAT_0002b179 = '\0';
    }
    iVar9 = iVar9 + 1;
    uVar4 = *(ushort *)(param_1 + 2) & 0xf000;
    if (uVar4 == 0x2000) {
LAB_00018fa6:
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      ROTATE_Q_180\n");
      }
      if (((*direct_config & 0x10) == 0) && (DAT_0002b17b != '\0')) {
        direct_messages_unimplemented("TEST_Transform_Triangles","transform.c",0x51f);
        DAT_0002b17b = '\0';
      }
    }
    else if (uVar4 < 0x2001) {
      if (uVar4 != 0x1000) {
LAB_000196f0:
        if ((int)(*direct_config << 0x1c) < 0) {
          return;
        }
        goto LAB_00018f6e;
      }
LAB_00018da8:
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      ROTATE_Q_90\n");
      }
      if (((*direct_config & 0x10) == 0) && (DAT_0002b17a != '\0')) {
        direct_messages_unimplemented("TEST_Transform_Triangles","transform.c",0x51a);
        DAT_0002b17a = '\0';
      }
    }
    else if (uVar4 == 0x4000) {
LAB_0001904c:
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      ROTATE_Q_270\n");
      }
      if (((*direct_config & 0x10) == 0) && (DAT_0002b17c != '\0')) {
        direct_messages_unimplemented("TEST_Transform_Triangles","transform.c",0x524);
        DAT_0002b17c = '\0';
      }
    }
    else {
      if (uVar4 != 0x8000) goto LAB_000196f0;
LAB_00018bcc:
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] ROTATE_FREE\n",iVar9)
        ;
      }
      if (((*direct_config & 0x10) == 0) && (DAT_0002b17d != '\0')) {
        direct_messages_unimplemented("TEST_Transform_Triangles","transform.c",0x529);
        DAT_0002b17d = '\0';
      }
    }
  }
  else {
    uVar4 = uVar4 & 0xf000;
    if (uVar4 == 0x2000) goto LAB_00018fa6;
    if (uVar4 < 0x2001) {
      if (uVar4 == 0x1000) goto LAB_00018da8;
    }
    else {
      if (uVar4 == 0x4000) goto LAB_0001904c;
      if (uVar4 == 0x8000) goto LAB_00018bcc;
    }
    if ((int)(*direct_config << 0x1c) < 0) goto joined_r0x00019090;
LAB_00018f6e:
    direct_messages_bug("TEST_Transform_Triangles","transform.c",0x531,
                        "unexpected rotation flags 0x%08x",uVar4);
  }
joined_r0x00019090:
  if (iVar9 != 0) {
    return;
  }
LAB_00018c0c:
  TEST_Transform_TypeToMatrix_16_16(param_1);
  if (param_3 != 0) {
    piVar6 = param_2 + param_3 * 6;
    do {
      TEST_Transform_XY(bVar7,pbVar8,param_2,param_2 + 1);
      TEST_Transform_XY(bVar7,pbVar8,param_2 + 2,param_2 + 3);
      piVar5 = param_2 + 5;
      piVar3 = param_2 + 4;
      param_2 = param_2 + 6;
      TEST_Transform_XY(bVar7,pbVar8,piVar3,piVar5);
    } while (piVar6 != param_2);
  }
  return;
}
