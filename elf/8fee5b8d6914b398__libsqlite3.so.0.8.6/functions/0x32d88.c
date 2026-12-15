// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e318、FUN_00032260、FUN_0001b220、FUN_0001fda0、SBORROW4，使用字符串 "__"，并访问全局量 LAB_00033048，按多分支选择处理路径。
// 名称：FUN_00032d88
// 地址：0x32d88
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00032d88(uint param_1,byte *param_2,int *param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  byte *pbVar7;
  byte *pbVar6;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  double *pdVar11;
  uint uVar12;
  int iVar13;
  int local_78;
  uint local_68;
  uint local_64;
  uint local_60;
  undefined4 uStack_5c;
  undefined2 local_58;
  undefined1 local_56;
  uint local_54;
  byte *local_50;
  undefined4 local_40;

  iVar13 = *param_3;
  pdVar11 = (double *)param_3[1];
  if (param_4 == 0) {
    if ((int)((uint)*param_2 << 0x18) < 0) {
      uVar12 = FUN_0001e318(param_2,&local_68);
    }
    else {
      uVar12 = 1;
      local_68 = (uint)*param_2;
    }
    uVar10 = local_68;
    if (param_1 < local_68) {
      uVar12 = 0x22d4;
LAB_00033048:
      uVar1 = FUN_00032260(uVar12 | 0x10000);
      *(undefined1 *)((int)param_3 + 0xb) = uVar1;
      return 0;
    }
    goto LAB_00032dc0;
  }
  if ((int)((uint)param_2[1] << 0x18) < 0) {
    iVar3 = FUN_0001e318(param_2 + 1,&local_60);
    local_68 = (uint)*param_2;
    uVar12 = iVar3 + 1;
    uVar10 = local_60;
    if (local_60 < 0x80) goto LAB_00032db2;
    uVar10 = local_60 - 0xc >> 1;
  }
  else {
    local_68 = (uint)*param_2;
    uVar12 = 2;
    uVar10 = (uint)param_2[1];
LAB_00032db2:
    uVar10 = (uint)(byte)(&DAT_000858b4)[uVar10];
  }
  pdVar11 = pdVar11 + 5;
  uVar10 = uVar10 + local_68;
LAB_00032dc0:
  local_78 = param_4;
  do {
    uVar8 = (uint)*(ushort *)(pdVar11 + 1);
    if ((int)(uVar8 << 0x1d) < 0) {
      local_64 = (uint)param_2[uVar12];
      if (local_64 < 10) {
        if (local_64 != 0) {
          if (local_64 == 7) {
            FUN_0001b220(param_2 + uVar10,7,&local_60);
            if (-9.223372036854776e+18 <= (double)CONCAT44(uStack_5c,local_60)) {
              if ((double)CONCAT44(uStack_5c,local_60) <= 9.223372036854776e+18) {
                iVar3 = FUN_0001fda0(*(uint *)pdVar11,*(uint *)((int)pdVar11 + 4));
                uVar8 = -iVar3;
                goto LAB_00032f32;
              }
              goto LAB_0003308c;
            }
          }
          else {
            puVar5 = (uint *)(param_2 + uVar10);
            switch(param_2[uVar12]) {
            case 1:
              uVar8 = (uint)(char)param_2[uVar10];
              uVar9 = (int)uVar8 >> 0x1f;
              break;
            case 2:
              uVar8 = (uint)CONCAT11(param_2[uVar10],*(byte *)((int)puVar5 + 1));
              uVar9 = (int)uVar8 >> 0x1f;
              break;
            case 3:
              uVar8 = (*(ushort *)((int)puVar5 + 1) & 0xff) << 8 |
                      (uint)(*(ushort *)((int)puVar5 + 1) >> 8) | (int)(char)param_2[uVar10] << 0x10
              ;
              uVar9 = (int)uVar8 >> 0x1f;
              break;
            case 4:
              uVar8 = *puVar5;
              uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                      uVar8 >> 0x18;
              uVar9 = (int)uVar8 >> 0x1f;
              break;
            case 5:
              uVar8 = *(uint *)((int)puVar5 + 2);
              uVar9 = (uint)CONCAT11(param_2[uVar10],*(byte *)((int)puVar5 + 1));
              uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                      uVar8 >> 0x18;
              break;
            case 6:
              uVar8 = (uint)((ulonglong)*(undefined8 *)puVar5 >> 0x20);
              uVar9 = (uint)*(undefined8 *)puVar5;
              uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                      uVar8 >> 0x18;
              uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                      uVar9 >> 0x18;
              break;
            default:
              uVar8 = local_64 - 8;
              uVar9 = 0;
            }
            uVar2 = *(uint *)pdVar11;
            uVar4 = *(uint *)((int)pdVar11 + 4);
            if ((int)((uVar9 - uVar4) - (uint)(uVar8 < uVar2)) < 0 ==
                (SBORROW4(uVar9,uVar4) != SBORROW4(uVar9 - uVar4,(uint)(uVar8 < uVar2)))) {
              if ((int)((uVar4 - uVar9) - (uint)(uVar2 < uVar8)) < 0 !=
                  (SBORROW4(uVar4,uVar9) != SBORROW4(uVar4 - uVar9,(uint)(uVar2 < uVar8))))
              goto LAB_0003308c;
              goto LAB_00032e38;
            }
          }
        }
        goto LAB_000330a6;
      }
LAB_0003308c:
      uVar8 = 1;
LAB_0003308e:
      if (*(char *)(*(int *)(iVar13 + 0x10) + local_78) == '\0') {
        return uVar8;
      }
      return -uVar8;
    }
    if ((int)(uVar8 << 0x1c) < 0) {
      local_64 = (uint)param_2[uVar12];
      if (local_64 < 10) {
        if (local_64 == 0) {
LAB_000330a6:
          uVar8 = 0xffffffff;
          goto LAB_0003308e;
        }
        FUN_0001b220(param_2 + uVar10,local_64,&local_60);
        if (local_64 == 7) {
          if ((double)CONCAT44(uStack_5c,local_60) < *pdVar11) goto LAB_000330a6;
          if ((double)CONCAT44(uStack_5c,local_60) == *pdVar11) goto LAB_00032e38;
        }
        else if (-9.223372036854776e+18 <= *pdVar11) {
          if (*pdVar11 <= 9.223372036854776e+18) {
            uVar8 = FUN_0001fda0(local_60,uStack_5c);
            goto LAB_00032f32;
          }
          goto LAB_000330a6;
        }
      }
      goto LAB_0003308c;
    }
    if ((int)(uVar8 << 0x1e) < 0) {
      if ((int)((uint)param_2[uVar12] << 0x18) < 0) {
        FUN_0001e318(param_2 + uVar12,&local_64);
      }
      else {
        local_64 = (uint)param_2[uVar12];
      }
      if (local_64 < 0xc) goto LAB_000330a6;
      if (-1 < (int)(local_64 << 0x1f)) goto LAB_0003308c;
      uVar9 = local_64 - 0xc >> 1;
      local_54 = uVar9;
      if (param_1 < uVar9 + uVar10) {
        uVar12 = 0x231f;
        goto LAB_00033048;
      }
      iVar3 = *(int *)(iVar13 + 0x14 + local_78 * 4);
      if (iVar3 == 0) {
        uVar2 = *(uint *)((int)pdVar11 + 0xc);
        uVar8 = uVar2;
        if ((int)uVar9 <= (int)uVar2) {
          uVar8 = uVar9;
        }
        uVar8 = memcmp(param_2 + uVar10,*(void **)(pdVar11 + 2),uVar8);
        if (uVar8 != 0) goto LAB_0003308e;
        uVar8 = uVar9 - uVar2;
      }
      else {
        local_56 = *(undefined1 *)(iVar13 + 4);
        local_40 = *(undefined4 *)(iVar13 + 0xc);
        local_58 = 2;
        local_50 = param_2 + uVar10;
        uVar8 = FUN_000311a8(&local_60,pdVar11,iVar3,(int)param_3 + 0xb);
      }
    }
    else if ((int)(uVar8 << 0x1b) < 0) {
      if ((int)((uint)param_2[uVar12] << 0x18) < 0) {
        FUN_0001e318(param_2 + uVar12,&local_64);
      }
      else {
        local_64 = (uint)param_2[uVar12];
      }
      if ((local_64 < 0xc) || ((local_64 & 1) != 0)) goto LAB_000330a6;
      uVar9 = local_64 - 0xc >> 1;
      if (param_1 < uVar9 + uVar10) {
        uVar1 = FUN_00032260("__");
        *(undefined1 *)((int)param_3 + 0xb) = uVar1;
        return 0;
      }
      if ((int)((uint)*(ushort *)(pdVar11 + 1) << 0x11) < 0) {
        if (uVar9 != 0) {
          pbVar7 = param_2 + uVar10;
          do {
            pbVar6 = pbVar7 + 1;
            if (*pbVar7 != 0) goto LAB_0003308c;
            pbVar7 = pbVar6;
          } while (param_2 + uVar10 + uVar9 != pbVar6);
        }
        uVar8 = uVar9 - *(uint *)pdVar11;
      }
      else {
        uVar2 = *(uint *)((int)pdVar11 + 0xc);
        uVar8 = uVar2;
        if ((int)uVar9 <= (int)uVar2) {
          uVar8 = uVar9;
        }
        uVar8 = memcmp(param_2 + uVar10,*(void **)(pdVar11 + 2),uVar8);
        if (uVar8 != 0) goto LAB_0003308e;
        uVar8 = uVar9 - uVar2;
      }
    }
    else {
      local_64 = (uint)param_2[uVar12];
      uVar8 = (uint)(local_64 != 0);
    }
LAB_00032f32:
    if (uVar8 != 0) goto LAB_0003308e;
    if (local_64 < 0x80) {
LAB_00032e38:
      iVar3 = 1;
      uVar8 = (uint)(byte)(&DAT_000858b4)[local_64];
    }
    else {
      uVar9 = local_64 >> 7;
      uVar8 = local_64 - 0xc >> 1;
      iVar3 = 1;
      do {
        uVar9 = uVar9 >> 7;
        iVar3 = iVar3 + 1;
      } while (uVar9 != 0);
    }
    local_78 = local_78 + 1;
    uVar10 = uVar10 + uVar8;
    uVar12 = uVar12 + iVar3;
    if (((local_68 <= uVar12) || ((int)(uint)*(ushort *)(param_3 + 2) <= local_78)) ||
       (pdVar11 = pdVar11 + 5, param_1 < uVar10)) {
      *(undefined1 *)((int)param_3 + 0xe) = 1;
      return (int)*(char *)((int)param_3 + 10);
    }
  } while( true );
}
