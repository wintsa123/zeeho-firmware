// 功能：初始化 rs。
// 名称：init_rs
// 地址：0x17bd02
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

uint * init_rs(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  uint *puVar1;
  uint *puVar2;
  void *__ptr;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint __size;
  int iVar9;
  byte bVar10;
  uint uVar11;
  byte *pbVar12;
  bool bVar13;
  undefined8 uVar14;

  puVar1 = DAT_021370e8;
  puVar2 = DAT_021370e8;
  while( true ) {
    if (puVar2 == (uint *)0x0) {
      if (((param_1 < 9) && (-1 < (int)param_3)) &&
         (((__size = 1 << (param_1 & 0xff), (int)param_3 < (int)__size &&
           ((((0 < (int)param_4 && ((int)param_4 < (int)__size)) && (param_5 < __size)) &&
            ((-1 < (int)param_6 && (uVar11 = __size - 1, (int)param_6 < (int)(uVar11 - param_5))))))
           ) && (puVar2 = calloc(1,0x30), puVar2 != (uint *)0x0)))) {
        *puVar2 = param_1;
        puVar2[1] = uVar11;
        puVar2[9] = param_6;
        __ptr = malloc(__size);
        puVar2[2] = (uint)__ptr;
        if (__ptr == (void *)0x0) {
          free(puVar2);
        }
        else {
          puVar3 = malloc(__size);
          puVar2[3] = (uint)puVar3;
          if (puVar3 == (undefined1 *)0x0) {
            free(__ptr);
            free(puVar2);
          }
          else {
            *puVar3 = (char)uVar11;
            *(undefined1 *)((int)__ptr + uVar11) = 0;
            uVar11 = 1;
            for (iVar6 = 0; uVar7 = puVar2[1], iVar6 < (int)uVar7; iVar6 = iVar6 + 1) {
              bVar13 = (__size & uVar11 << 1) != 0;
              uVar4 = uVar11 << 1;
              uVar7 = 0;
              if (bVar13) {
                uVar7 = param_2;
              }
              *(char *)(puVar2[3] + uVar11) = (char)iVar6;
              if (bVar13) {
                uVar4 = uVar4 ^ uVar7;
              }
              *(char *)(puVar2[2] + iVar6) = (char)uVar11;
              uVar11 = uVar4 & puVar2[1];
            }
            if (uVar11 == 1) {
              puVar3 = malloc(param_5 + 1);
              puVar2[4] = (uint)puVar3;
              if (puVar3 != (undefined1 *)0x0) {
                puVar2[6] = param_3;
                puVar2[7] = param_4;
                puVar2[5] = param_5;
                puVar2[10] = param_2;
                iVar6 = 1;
                while( true ) {
                  uVar14 = __aeabi_idivmod(iVar6,param_4);
                  if ((int)((ulonglong)uVar14 >> 0x20) == 0) break;
                  iVar6 = iVar6 + uVar7;
                }
                iVar8 = param_4 * param_3;
                *puVar3 = 1;
                puVar2[8] = (uint)uVar14;
                iVar6 = 0;
                while( true ) {
                  iVar9 = 0;
                  if ((int)param_5 <= iVar6) break;
                  *(undefined1 *)(puVar2[4] + iVar6 + 1) = 1;
                  for (iVar9 = iVar6; pbVar12 = (byte *)puVar2[4], iVar9 != 0; iVar9 = iVar9 + -1) {
                    bVar10 = (pbVar12 + iVar9)[-1];
                    if (pbVar12[iVar9] != 0) {
                      iVar5 = FUN_0017bce8(puVar2,(uint)*(byte *)(puVar2[3] + (uint)pbVar12[iVar9])
                                                  + iVar8);
                      bVar10 = bVar10 ^ *(byte *)(puVar2[2] + iVar5);
                    }
                    pbVar12[iVar9] = bVar10;
                  }
                  iVar6 = iVar6 + 1;
                  iVar9 = (uint)*(byte *)(puVar2[3] + (uint)*pbVar12) + iVar8;
                  iVar8 = iVar8 + param_4;
                  iVar9 = FUN_0017bce8(puVar2,iVar9);
                  *pbVar12 = *(byte *)(puVar2[2] + iVar9);
                }
                do {
                  *(undefined1 *)(puVar2[4] + iVar9) =
                       *(undefined1 *)(puVar2[3] + (uint)*(byte *)(puVar2[4] + iVar9));
                  iVar9 = iVar9 + 1;
                } while (iVar9 <= (int)param_5);
                puVar2[0xb] = (uint)puVar1;
                DAT_021370e8 = puVar2;
                return puVar2;
              }
            }
            free((void *)puVar2[2]);
            free((void *)puVar2[3]);
            free(puVar2);
          }
        }
      }
      return (uint *)0x0;
    }
    if ((((puVar2[9] == param_6) && (puVar2[5] == param_5)) && (*puVar2 == param_1)) &&
       (((puVar2[10] == param_2 && (puVar2[6] == param_3)) && (puVar2[7] == param_4)))) break;
    puVar2 = (uint *)puVar2[0xb];
  }
  return puVar2;
}
