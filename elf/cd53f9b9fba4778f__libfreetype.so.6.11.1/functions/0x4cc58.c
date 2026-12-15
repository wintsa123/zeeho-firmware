// 功能：实现 ft_lzwstate_io：处理相关业务逻辑；调用 FUN_0004c984、FUN_0004ca7c、ft_mem_realloc、memmove、FT_Stream_Seek，操作全局量 LAB_0004cc7a、LAB_0004cd74，根据条件分支处理，包含循环遍历。
// 名称：ft_lzwstate_io
// 地址：0x4cc58
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint ft_lzwstate_io(int *param_1,undefined1 *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  void *__dest;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_2c [2];

  uVar7 = param_1[0x10];
  uVar8 = param_1[0x11];
  uVar9 = param_1[0x12];
  uVar1 = uVar7;
  if (param_3 == 0) {
LAB_0004cc7a:
    uVar6 = 0;
    uVar7 = uVar9;
  }
  else {
    iVar5 = *param_1;
    if (iVar5 == 1) {
      uVar6 = 0;
LAB_0004cd74:
      while( true ) {
        uVar3 = FUN_0004c984(param_1);
        uVar1 = uVar7;
        if ((int)uVar3 < 0) break;
        uVar4 = uVar3;
        if (uVar3 == 0x100) {
          if (param_1[0xb] == 0) {
            if (param_1[0xe] == 0) goto LAB_0004ce3c;
            goto LAB_0004cdb2;
          }
          param_1[0xe] = 0;
          *(undefined1 *)(param_1 + 8) = 1;
          uVar7 = 0;
          uVar8 = 0;
        }
        else {
          if (0xff < (int)uVar3) {
            if ((uint)param_1[0xe] <= uVar3 - 0x100) {
              uVar9 = uVar3;
              if ((uint)param_1[0xe] < uVar3 - 0x100) break;
LAB_0004ce3c:
              uVar9 = param_1[0x17];
              if ((uint)param_1[0x18] <= uVar9) {
                iVar5 = FUN_0004ca7c(param_1);
                uVar9 = uVar3;
                if (iVar5 < 0) break;
                uVar9 = param_1[0x17];
              }
              param_1[0x17] = uVar9 + 1;
              *(char *)(param_1[0x16] + uVar9) = (char)uVar8;
              uVar4 = uVar7;
              if (uVar7 < 0x100) goto LAB_0004cd8e;
            }
LAB_0004cdb2:
            iVar5 = param_1[0x13];
            do {
              uVar9 = uVar3;
              if (iVar5 == 0) goto LAB_0004cd80;
              uVar7 = param_1[0x17];
              if ((uint)param_1[0x18] <= uVar7) {
                iVar5 = FUN_0004ca7c(param_1);
                if (iVar5 < 0) goto LAB_0004cd80;
                uVar7 = param_1[0x17];
              }
              param_1[0x17] = uVar7 + 1;
              *(undefined1 *)(param_1[0x16] + uVar7) =
                   *(undefined1 *)(param_1[0x14] + (uVar4 - 0x100));
              iVar5 = param_1[0x13];
              uVar4 = (uint)*(ushort *)(iVar5 + (uVar4 + 0x7fffff00) * 2);
            } while (0xff < uVar4);
          }
LAB_0004cd8e:
          uVar8 = uVar4;
          uVar7 = param_1[0x17];
          if ((uint)param_1[0x18] <= uVar7) {
            iVar5 = FUN_0004ca7c(param_1);
            if (iVar5 < 0) {
              uVar9 = uVar3;
              break;
            }
            uVar7 = param_1[0x17];
          }
          param_1[0x17] = uVar7 + 1;
          *(char *)(param_1[0x16] + uVar7) = (char)uVar8;
          *param_1 = 2;
          uVar7 = uVar3;
LAB_0004cca0:
          while (iVar5 = param_1[0x17] + -1, param_1[0x17] != 0) {
            param_1[0x17] = iVar5;
            if (param_2 != (undefined1 *)0x0) {
              param_2[uVar6] = *(undefined1 *)(param_1[0x16] + iVar5);
            }
            uVar6 = uVar6 + 1;
            if (param_3 == uVar6) goto LAB_0004cc7c;
          }
          uVar3 = param_1[0xe];
          uVar9 = uVar7;
          if (uVar3 < (uint)param_1[0xc]) {
            uVar4 = param_1[0x15];
            if (uVar4 <= uVar3) {
              iVar5 = 0x200;
              if (uVar4 != 0) {
                iVar5 = uVar4 + (uVar4 >> 2);
              }
              iVar2 = ft_mem_realloc(param_1[0x2a],3,uVar4,iVar5,param_1[0x13],local_2c);
              param_1[0x13] = iVar2;
              if (local_2c[0] != 0) break;
              __dest = (void *)(iVar2 + iVar5 * 2);
              param_1[0x14] = (int)__dest;
              memmove(__dest,(void *)(iVar2 + uVar4 * 2),uVar4);
              uVar3 = param_1[0xe];
              param_1[0x15] = iVar5;
            }
            iVar5 = param_1[0x14];
            *(short *)(param_1[0x13] + uVar3 * 2) = (short)uVar1;
            *(char *)(iVar5 + uVar3) = (char)uVar8;
            param_1[0xe] = param_1[0xe] + 1;
          }
          *param_1 = 1;
        }
      }
    }
    else {
      if (iVar5 == 2) {
        uVar6 = 0;
        uVar7 = uVar9;
        goto LAB_0004cca0;
      }
      if (iVar5 != 0) goto LAB_0004cc7a;
      iVar5 = FT_Stream_Seek(param_1[0x29],2);
      uVar6 = 0;
      if (iVar5 == 0) {
        iVar5 = FT_Stream_TryRead(param_1[0x29],local_2c,1);
        if (iVar5 == 1) {
          uVar3 = local_2c[0] & 0x1f;
          uVar4 = local_2c[0] & 0x80;
          iVar5 = 1 << uVar3;
          param_1[10] = uVar3;
          param_1[0xb] = uVar4;
          param_1[0xc] = iVar5 + -0x100;
          if (uVar3 < 0x11) {
            if ((local_2c[0] & 0x80) != 0) {
              uVar4 = 1;
            }
            param_1[0xe] = uVar4;
            if (uVar3 < 10) {
              iVar5 = iVar5 + -0xff;
            }
            param_1[0xd] = 9;
            if (9 < uVar3) {
              iVar5 = 0x100;
            }
            param_1[0xf] = iVar5;
            uVar1 = FUN_0004c984(param_1);
            if (uVar1 < 0x100) {
              if (param_2 != (undefined1 *)0x0) {
                *param_2 = (char)uVar1;
              }
              uVar8 = uVar1;
              if (param_3 < 2) {
                uVar7 = 0;
                uVar6 = 1;
                goto LAB_0004cc7c;
              }
              uVar6 = 1;
              *param_1 = 1;
              uVar7 = uVar1;
              uVar9 = 0;
              goto LAB_0004cd74;
            }
            uVar1 = uVar7;
            uVar9 = 0;
          }
        }
      }
    }
LAB_0004cd80:
    uVar7 = uVar9;
    *param_1 = 3;
  }
LAB_0004cc7c:
  param_1[0x10] = uVar1;
  param_1[0x11] = uVar8;
  param_1[0x12] = uVar7;
  return uVar6;
}
