// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_calloc、FUN_000108dc、direct_messages_error、direct_malloc、direct_messages_warn，使用字符串 "IDirectFBImageProvider_BMP: Invalid offset %0…"，并访问全局量 LAB_00011004，按多分支选择处理路径。
// 名称：FUN_00010f20
// 地址：0x10f20
// 组件：libidirectfbimageprovider_bmp.so
// 反编译器：Ghidra 12.2

int FUN_00010f20(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined1 uStack_61;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  undefined2 local_56;
  undefined2 uStack_54;
  undefined2 local_52;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  ushort uStack_4c;
  undefined2 uStack_4a;
  undefined2 uStack_48;
  short sStack_46;
  ushort uStack_44;
  undefined2 uStack_42;
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined4 uStack_3c;
  undefined4 local_38;
  ushort uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined4 uStack_2e;

  puVar11 = (undefined4 *)*param_1;
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)direct_calloc(1,0x48);
    *param_1 = puVar11;
  }
  pcVar9 = *(code **)(param_2 + 0xc);
  *puVar11 = 1;
  puVar11[1] = param_2;
  (*pcVar9)(param_2);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_60 = 0;
  uStack_58 = (undefined2)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_56 = (undefined2)
             ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 0x10);
  uStack_54 = (undefined2)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_52 = (undefined2)
             ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc) >> 0x10);
  local_38 = 0;
  uStack_34 = (ushort)uStack_5c;
  uStack_50 = 0;
  uStack_4e = 0;
  uStack_4a = (undefined2)((uint)uStack_5c >> 0x10);
  uStack_48 = 0;
  sStack_46 = 0;
  local_40 = 0;
  uStack_3e = 0;
  uStack_32 = 0;
  uStack_30 = 0;
  uStack_4c = uStack_34;
  uStack_44 = uStack_34;
  uStack_42 = uStack_4a;
  uStack_3c = uStack_5c;
  uStack_2e = uStack_5c;
  iVar4 = FUN_000108dc(puVar11[1],&local_60,0x36);
  if (iVar4 != 0) goto LAB_00011004;
  if (((local_60 & 0xff) == 0x42) || (local_60._1_1_ == 'M')) {
    puVar11[0xc] = CONCAT22(uStack_54,local_56);
    if (CONCAT22(uStack_54,local_56) < 0x36) {
      if (-1 < *direct_config << 0x1c) {
        iVar4 = 0x192fa3ad;
        direct_messages_error("IDirectFBImageProvider_BMP: Invalid offset %08x!\n");
        goto LAB_00011004;
      }
    }
    else {
      uVar8 = CONCAT22(uStack_50,local_52);
      if (uVar8 < 0x28) {
        if (-1 < *direct_config << 0x1c) {
          iVar4 = 0x192fa3ad;
          direct_messages_error("IDirectFBImageProvider_BMP: Invalid image header size %d!\n",uVar8)
          ;
          goto LAB_00011004;
        }
      }
      else {
        puVar11[7] = CONCAT22(uStack_4c,uStack_4e);
        if (CONCAT22(uStack_4c,uStack_4e) - 1U < 0xffff) {
          puVar11[8] = CONCAT22(uStack_48,uStack_4a);
          if (CONCAT22(uStack_48,uStack_4a) - 1U < 0xffff) {
            if (sStack_46 == 1) {
              puVar11[9] = (uint)uStack_44;
              switch(uStack_44) {
              case 1:
              case 4:
              case 8:
                *(undefined1 *)(puVar11 + 10) = 1;
                break;
              default:
                if (-1 < *direct_config << 0x1c) {
                  iVar4 = 0x192fa3ad;
                  direct_messages_error("IDirectFBImageProvider_BMP: Unsupported depth %d!\n");
                  goto LAB_00011004;
                }
                goto LAB_00010ffc;
              case 0x10:
              case 0x18:
              case 0x20:
                break;
              }
              iVar5 = CONCAT22(local_40,uStack_42);
              puVar11[0xb] = iVar5;
              if (iVar5 == 0) {
                if (CONCAT22(uStack_30,uStack_32) == 0) {
                  puVar11[0xd] = 1 << (uStack_44 & 0xff);
                }
                else {
                  puVar11[0xd] = CONCAT22(uStack_30,uStack_32);
                }
                if (uVar8 == 0x28) {
LAB_0001114a:
                  if (*(char *)(puVar11 + 10) == '\0') {
LAB_00011150:
                    puVar11[6] = 0x109f1;
                    param_1[7] = 0x10a31;
                    param_1[8] = &LAB_00010930_1;
                    param_1[5] = &LAB_00010954_1;
                    param_1[6] = &LAB_000109ac_1;
                    return 0;
                  }
                  iVar5 = direct_malloc(0x400);
                  puVar11[0xe] = iVar5;
                  if (iVar5 == 0) {
                    iVar4 = 0x192fa3b2;
                    direct_messages_warn
                              ("bmp_decode_header","idirectfbimageprovider_bmp.c",0xec,
                               "out of memory");
                  }
                  else {
                    iVar4 = FUN_000108dc(puVar11[1],iVar5,puVar11[0xd] << 2);
                    if (iVar4 == 0) {
                      iVar4 = puVar11[0xd];
                      if (iVar4 != 0) {
                        iVar10 = 0;
                        do {
                          uVar1 = *(undefined1 *)(iVar5 + 2 + iVar10 * 4);
                          uVar2 = *(undefined1 *)(iVar5 + 1 + iVar10 * 4);
                          uVar3 = *(undefined1 *)(iVar5 + iVar10 * 4);
                          if (iVar4 == 2) {
                            iVar12 = puVar11[0xe];
                            uVar8 = 0;
                            do {
                              iVar6 = iVar10 << (uVar8 & 0xff);
                              uVar8 = uVar8 + 1;
                              iVar7 = iVar12 + iVar6 * 4;
                              *(undefined1 *)(iVar12 + iVar6 * 4) = 0xff;
                              *(undefined1 *)(iVar7 + 1) = uVar1;
                              *(undefined1 *)(iVar7 + 2) = uVar2;
                              *(undefined1 *)(iVar7 + 3) = uVar3;
                            } while (uVar8 != 8);
                          }
                          else if (iVar4 == 4) {
                            iVar6 = puVar11[0xe] + iVar10 * 4;
                            *(undefined1 *)(puVar11[0xe] + iVar10 * 4) = 0xff;
                            *(undefined1 *)(iVar6 + 1) = uVar1;
                            iVar12 = iVar6 + iVar10 * 0x3c;
                            *(undefined1 *)(iVar6 + 2) = uVar2;
                            *(undefined1 *)(iVar6 + 3) = uVar3;
                            *(undefined1 *)(iVar6 + iVar10 * 0x3c) = 0xff;
                            *(undefined1 *)(iVar12 + 1) = uVar1;
                            *(undefined1 *)(iVar12 + 2) = uVar2;
                            *(undefined1 *)(iVar12 + 3) = uVar3;
                          }
                          iVar10 = iVar10 + 1;
                        } while (iVar4 != iVar10);
                      }
                      goto LAB_00011150;
                    }
                  }
                }
                else {
                  iVar5 = uVar8 - 0x29;
                  while (iVar4 = FUN_000108dc(puVar11[1],&uStack_61,1), iVar4 == 0) {
                    if (iVar5 == 0) goto LAB_0001114a;
                    iVar5 = iVar5 + -1;
                  }
                }
                goto LAB_00011004;
              }
              if (-1 < *direct_config << 0x1c) {
                iVar4 = 0x192fa3ad;
                direct_messages_error
                          ("IDirectFBImageProvider_BMP: Unsupported compression %d!\n",iVar5);
                goto LAB_00011004;
              }
            }
            else if (-1 < *direct_config << 0x1c) {
              direct_messages_error
                        ("IDirectFBImageProvider_BMP: Unsupported number of planes %d!\n");
            }
          }
          else if (-1 < *direct_config << 0x1c) {
            iVar4 = 0x192fa3ad;
            direct_messages_error("IDirectFBImageProvider_BMP: Invalid height %d!\n");
            goto LAB_00011004;
          }
        }
        else if (-1 < *direct_config << 0x1c) {
          iVar4 = 0x192fa3ad;
          direct_messages_error("IDirectFBImageProvider_BMP: Invalid width %d!\n");
          goto LAB_00011004;
        }
      }
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    iVar4 = 0x192fa3ad;
    direct_messages_error("IDirectFBImageProvider_BMP: Invalid magic (%c%c)!\n");
    goto LAB_00011004;
  }
LAB_00010ffc:
  iVar4 = 0x192fa3ad;
LAB_00011004:
  FUN_000109f0(param_1);
  return iVar4;
}
