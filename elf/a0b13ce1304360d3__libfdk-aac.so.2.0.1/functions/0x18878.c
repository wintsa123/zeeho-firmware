// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0005b7a8、FUN_0009a184、FUN_00099f5c、FUN_0009a1c8，操作全局量 LAB_000189ac、LAB_00018a28，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018878
// 地址：0x18878
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00018878(int param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  undefined1 local_252;
  char local_251;
  uint local_250;
  uint uStack_24c;
  uint uStack_248;
  uint uStack_244;
  uint local_240;
  uint uStack_23c;
  uint uStack_238;
  uint uStack_234;
  uint local_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined1 auStack_224 [512];

  local_252 = 0;
  local_228 = 0;
  memset(auStack_224,0,0x1fc);
  local_251 = '\0';
  puVar1 = (uint *)FUN_0005b7a8(*(undefined4 *)(param_1 + 0x14),0);
  local_250 = *puVar1;
  uStack_24c = puVar1[1];
  uStack_248 = puVar1[2];
  uStack_244 = puVar1[3];
  local_240 = puVar1[4];
  uStack_23c = puVar1[5];
  uStack_238 = puVar1[6];
  uStack_234 = puVar1[7];
  local_230 = puVar1[8];
  uStack_22c = puVar1[9];
  if (puVar1[9] == 0) {
    FUN_0009a184(puVar1 + 2,puVar1[1],0);
  }
  else if (puVar1[1] != 0) {
    FUN_00099f5c(puVar1 + 2,*puVar1);
  }
  puVar9 = puVar1 + 2;
  *puVar1 = 0;
  puVar1[1] = 0;
  iVar2 = FUN_0009a1c8(puVar9);
  if (iVar2 < 1) {
    uVar10 = 0x1002;
    goto LAB_000189ac;
  }
  uVar5 = puVar1[1];
  if (uVar5 == 0) {
    uVar7 = FUN_00099df8(puVar9);
    uVar8 = 0x1d;
    *puVar1 = uVar7;
    puVar1[1] = 0x1d;
    uVar5 = 0;
    if ((uVar7 >> 0x1e & 1) != 0 && (uVar7 >> 0x1d & 1) == 0) goto LAB_00018a28;
LAB_00018994:
    if (*(char *)(param_1 + 0x8ebc) != '\0') {
LAB_0001899e:
      uVar10 = 0x4002;
      *(undefined1 *)(param_1 + 0x8ebc) = 0;
      goto LAB_000189ac;
    }
  }
  else {
    puVar1[1] = uVar5 - 1;
    uVar7 = 1 - (uVar5 - 1);
    if ((int)uVar7 < 1) {
      uVar8 = uVar5 - 2;
      uVar7 = *puVar1;
      uVar5 = 3 - uVar5;
      uVar4 = 0;
    }
    else {
      if (uVar7 == 0x20) {
        uVar4 = 0;
      }
      else {
        uVar4 = *puVar1 << (uVar7 & 0xff);
      }
      uVar7 = FUN_00099df8(puVar9);
      uVar8 = puVar1[1] + 0x1f;
      uVar5 = 1 - uVar8;
      *puVar1 = uVar7;
    }
    uVar14 = uVar7 >> (uVar8 & 0xff);
    puVar1[1] = uVar8;
    if ((int)uVar5 < 1) {
      uVar5 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar7 << (uVar5 & 0xff);
      }
      uVar7 = FUN_00099df8(puVar9);
      uVar8 = puVar1[1] + 0x20;
      *puVar1 = uVar7;
    }
    uVar8 = uVar8 - 1;
    puVar1[1] = uVar8;
    if (((uVar7 >> (uVar8 & 0xff) | uVar5) & 1) != 0 || ((uVar14 | uVar4) & 1) == 0)
    goto LAB_00018994;
    uVar5 = 8 - uVar8;
    if ((int)uVar5 < 1) {
      uVar5 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar7 << (uVar5 & 0xff);
      }
      uVar7 = FUN_00099df8(puVar9);
      uVar8 = puVar1[1] + 0x20;
      *puVar1 = uVar7;
    }
LAB_00018a28:
    uVar8 = uVar8 - 8;
    puVar1[1] = uVar8;
    if (((uVar5 | uVar7 >> (uVar8 & 0xff)) & 0xff) == 0xff) {
      uVar5 = 0x10 - uVar8;
      if ((int)uVar5 < 1) {
        uVar5 = 0;
      }
      else {
        if (uVar5 == 0x20) {
          uVar5 = 0;
        }
        else {
          uVar5 = uVar7 << (uVar5 & 0xff);
        }
        uVar7 = FUN_00099df8(puVar9);
        uVar8 = puVar1[1] + 0x20;
        *puVar1 = uVar7;
      }
      uVar8 = uVar8 - 0x10;
      puVar1[1] = uVar8;
      if ((((uVar7 >> (uVar8 & 0xff) | uVar5) & 0xffff) == 0xffff) && ((int)uVar8 < 0)) {
        uVar5 = FUN_00099df8(puVar9);
        uVar8 = puVar1[1] + 0x20;
        puVar1[1] = uVar8;
        *puVar1 = uVar5;
      }
    }
    uVar5 = 4 - uVar8;
    if ((int)uVar5 < 1) {
      uVar5 = *puVar1;
      uVar7 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar7 = 0;
      }
      else {
        uVar7 = *puVar1 << (uVar5 & 0xff);
      }
      uVar5 = FUN_00099df8(puVar9);
      uVar8 = puVar1[1] + 0x20;
      *puVar1 = uVar5;
    }
    uVar8 = uVar8 - 4;
    puVar1[1] = uVar8;
    uVar7 = (uVar5 >> (uVar8 & 0xff) | uVar7) & 0xf;
    if (uVar7 == 0xf) {
      uVar7 = 4 - uVar8;
      if ((int)uVar7 < 1) {
        uVar7 = 0;
      }
      else {
        if (uVar7 == 0x20) {
          uVar7 = 0;
        }
        else {
          uVar7 = uVar5 << (uVar7 & 0xff);
        }
        uVar5 = FUN_00099df8(puVar9);
        uVar8 = puVar1[1] + 0x20;
        *puVar1 = uVar5;
      }
      uVar8 = uVar8 - 4;
      puVar1[1] = uVar8;
      uVar4 = (uVar5 >> (uVar8 & 0xff) | uVar7) & 0xf;
      uVar7 = uVar4 + 0xf;
      if (uVar4 == 0xf) {
        uVar7 = 8 - uVar8;
        if ((int)uVar7 < 1) {
          uVar7 = 0;
        }
        else {
          if (uVar7 == 0x20) {
            uVar7 = 0;
          }
          else {
            uVar7 = uVar5 << (uVar7 & 0xff);
          }
          uVar5 = FUN_00099df8(puVar9);
          uVar8 = puVar1[1] + 0x20;
          *puVar1 = uVar5;
        }
        puVar1[1] = uVar8 - 8;
        uVar7 = ((uVar5 >> (uVar8 - 8 & 0xff) | uVar7) & 0xff) + 0x1e;
      }
    }
    uVar8 = *(uint *)(param_1 + 0x30);
    uVar5 = (uVar8 & 0x1ff) >> 8;
    if (uVar7 == 0) {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
      iVar3 = (int)&uStack_22c + 3;
      do {
        uVar8 = puVar1[1];
        bVar6 = 0;
        uVar5 = 8 - uVar8;
        if ((int)uVar5 < 1) {
          uVar5 = *puVar1;
        }
        else {
          if (uVar5 == 0x20) {
            bVar6 = 0;
          }
          else {
            bVar6 = (byte)(*puVar1 << (uVar5 & 0xff));
          }
          uVar5 = FUN_00099df8(puVar9);
          uVar8 = puVar1[1] + 0x20;
          *puVar1 = uVar5;
        }
        iVar15 = iVar3 + 2;
        puVar1[1] = uVar8 - 8;
        *(byte *)(iVar3 + 1) = (byte)(uVar5 >> (uVar8 - 8 & 0xff)) | bVar6;
        iVar3 = iVar3 + 1;
      } while ((uint)(iVar15 - (int)&local_228) < uVar7);
      uVar10 = 0x4002;
      iVar3 = FUN_0005b22c(*(undefined4 *)(param_1 + 0x14),&local_228,uVar7,
                           *(undefined1 *)(param_1 + 0x8ebe),&local_252,0,&local_251);
      if (iVar3 != 0) goto LAB_000189ac;
      uVar8 = *(uint *)(param_1 + 0x30);
    }
    if ((*(int *)(param_1 + 0x488) == 0) && (local_251 == '\0')) {
      if ((uVar8 & 0x100) == 0) {
LAB_00018c42:
        uVar5 = *param_2;
        goto LAB_00018b32;
      }
      *(undefined1 *)(param_1 + 0x8ebe) = 3;
      if (*(char *)(param_1 + 0x8ebc) == '\0') goto LAB_00018ac6;
      goto LAB_0001899e;
    }
    if (((uVar8 & 0x100) == 0) || (*(char *)(param_1 + 0x8ebe) != '\x03')) goto LAB_00018c42;
LAB_00018ac6:
    if (puVar1[1] == 0) {
      uVar5 = FUN_00099df8(puVar9);
      puVar1[1] = 0x1f;
      *puVar1 = uVar5;
      bVar6 = (byte)(uVar5 >> 0x1f);
    }
    else {
      uVar5 = puVar1[1] - 1;
      puVar1[1] = uVar5;
      bVar6 = (byte)(*puVar1 >> (uVar5 & 0xff)) & 1;
    }
    *(byte *)(param_1 + 0x8ed8) = bVar6 | *(byte *)(param_1 + 0x8ed8);
    uVar7 = puVar1[1];
    if (uVar7 == 0) {
      uVar7 = FUN_00099df8(puVar9);
      puVar1[1] = 0x1d;
      uVar5 = uVar7 >> 0x1d & 3;
      *puVar1 = uVar7;
      if (uVar5 == 3) {
        puVar1[1] = 0x19;
        uVar7 = uVar7 >> 0x19 & 0xf;
        uVar5 = uVar7 + 3;
        if (uVar7 == 0xf) goto LAB_00018efc;
      }
    }
    else {
      puVar1[1] = uVar7 - 1;
      uVar5 = 2 - (uVar7 - 1);
      if ((int)uVar5 < 1) {
        uVar8 = *puVar1;
        uVar7 = uVar7 - 3;
        uVar5 = 0;
      }
      else {
        if (uVar5 == 0x20) {
          uVar5 = 0;
        }
        else {
          uVar5 = *puVar1 << (uVar5 & 0xff);
        }
        uVar8 = FUN_00099df8(puVar9);
        uVar7 = puVar1[1] + 0x1e;
        *puVar1 = uVar8;
      }
      puVar1[1] = uVar7;
      uVar5 = (uVar8 >> (uVar7 & 0xff) | uVar5) & 3;
      if (uVar5 == 3) {
        uVar5 = 4 - uVar7;
        if ((int)uVar5 < 1) {
          uVar5 = 0;
        }
        else {
          if (uVar5 == 0x20) {
            uVar5 = 0;
          }
          else {
            uVar5 = uVar8 << (uVar5 & 0xff);
          }
          uVar8 = FUN_00099df8(puVar9);
          uVar7 = puVar1[1] + 0x20;
          *puVar1 = uVar8;
        }
        uVar7 = uVar7 - 4;
        puVar1[1] = uVar7;
        uVar8 = (uVar5 | uVar8 >> (uVar7 & 0xff)) & 0xf;
        uVar5 = uVar8 + 3;
        if (uVar8 == 0xf) {
          if ((int)uVar7 < 0) {
            uVar5 = FUN_00099df8(puVar9);
            puVar1[1] = puVar1[1] + 0x20;
            *puVar1 = uVar5;
          }
LAB_00018efc:
          uVar5 = 0x12;
        }
      }
    }
    *param_2 = uVar5;
    if (3 < uVar5) {
LAB_00018d08:
      uVar10 = 0x4002;
      *param_2 = 0;
      goto LAB_000189ac;
    }
LAB_00018b32:
    if (uVar5 != 0) {
      uVar5 = 0;
      piVar13 = (int *)(param_3 + -4);
      piVar11 = (int *)(param_4 + -4);
      piVar12 = (int *)(param_1 + 0x8ec4);
      do {
        uVar7 = puVar1[1];
        uVar8 = 0x10 - uVar7;
        if ((int)uVar8 < 1) {
          uVar4 = *puVar1;
          uVar8 = 0;
        }
        else {
          if (uVar8 == 0x20) {
            uVar8 = 0;
          }
          else {
            uVar8 = *puVar1 << (uVar8 & 0xff);
          }
          uVar4 = FUN_00099df8(puVar9);
          uVar7 = puVar1[1] + 0x20;
          *puVar1 = uVar4;
        }
        uVar7 = uVar7 - 0x10;
        puVar1[1] = uVar7;
        uVar8 = (uVar8 | uVar4 >> (uVar7 & 0xff)) & 0xffff;
        if (uVar8 == 0xffff) {
          uVar8 = 0x10 - uVar7;
          if ((int)uVar8 < 1) {
            uVar8 = 0;
          }
          else {
            if (uVar8 == 0x20) {
              uVar8 = 0;
            }
            else {
              uVar8 = uVar4 << (uVar8 & 0xff);
            }
            uVar4 = FUN_00099df8(puVar9);
            uVar7 = puVar1[1] + 0x20;
            *puVar1 = uVar4;
          }
          uVar7 = uVar7 - 0x10;
          puVar1[1] = uVar7;
          uVar4 = (uVar4 >> (uVar7 & 0xff) | uVar8) & 0xffff;
          uVar8 = uVar4 + 0xffff;
          if (uVar4 != 0xffff) goto LAB_00018b8a;
          if ((int)uVar7 < 0) {
            uVar7 = FUN_00099df8(puVar9);
            puVar1[1] = puVar1[1] + 0x20;
            *puVar1 = uVar7;
          }
          uVar8 = 0x1fffe;
          piVar11[1] = 0x1fffe;
        }
        else {
LAB_00018b8a:
          piVar11[1] = uVar8;
        }
        if (uVar8 == 0) goto LAB_00018d08;
        if (puVar1[9] == 0) {
          FUN_0009a184(puVar9,puVar1[1]);
        }
        else if (puVar1[1] != 0) {
          FUN_00099f5c(puVar9,*puVar1);
        }
        puVar1[1] = 0;
        *puVar1 = 0;
        iVar3 = FUN_0009a1c8(puVar9);
        piVar13[1] = iVar2 - iVar3;
        if (puVar1[1] == 0) {
          uVar7 = FUN_00099df8(puVar9);
          *puVar1 = uVar7;
          puVar1[1] = 0x1f;
          uVar7 = uVar7 >> 0x1f;
        }
        else {
          uVar7 = puVar1[1] - 1;
          puVar1[1] = uVar7;
          uVar7 = *puVar1 >> (uVar7 & 0xff) & 1;
        }
        if (uVar7 == 0 && uVar5 == 0) goto LAB_00018d08;
        uVar7 = puVar1[1];
        uVar8 = puVar1[9];
        uVar4 = piVar11[1] * 8 - 1;
        if (uVar4 < uVar7) {
          if (uVar8 != 0) {
LAB_00018be6:
            FUN_00099f5c(puVar9,*puVar1,uVar7);
            uVar8 = puVar1[9];
            goto LAB_00018bf6;
          }
          puVar1[1] = uVar7 - uVar4;
        }
        else {
          if (uVar8 == 0) {
            FUN_0009a184(puVar9);
            uVar8 = puVar1[9];
          }
          else if (uVar7 != 0) goto LAB_00018be6;
LAB_00018bf6:
          puVar1[1] = 0;
          *puVar1 = 0;
          FUN_0009a1a4(puVar9,uVar4,uVar8 & 0xff);
        }
        piVar11 = piVar11 + 1;
        uVar5 = uVar5 + 1;
        piVar13 = piVar13 + 1;
        *piVar12 = *piVar13 + *piVar11 * 8;
        piVar12 = piVar12 + 1;
      } while (uVar5 < *param_2);
    }
  }
  uVar10 = 0;
LAB_000189ac:
  *puVar1 = local_250;
  puVar1[1] = uStack_24c;
  puVar1[2] = uStack_248;
  puVar1[3] = uStack_244;
  puVar1[4] = local_240;
  puVar1[5] = uStack_23c;
  puVar1[6] = uStack_238;
  puVar1[7] = uStack_234;
  puVar1[8] = local_230;
  puVar1[9] = uStack_22c;
  return uVar10;
}
