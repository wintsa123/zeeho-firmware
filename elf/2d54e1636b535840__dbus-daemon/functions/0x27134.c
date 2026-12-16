// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000270a0、FUN_00030248、FUN_00024214、FUN_00032730、FUN_0002cc84，使用字符串 "org.freedesktop.DBus.Error.InvalidArgs"，并访问全局量 LAB_00027240，根据条件分支处理。
// 名称：FUN_00027134
// 地址：0x27134
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00027134(int *param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  uint *puVar10;
  int *piVar11;
  uint *puVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  uint *local_50;
  undefined4 local_4c;
  uint local_48 [9];

  if (param_3 != 0) {
    piVar11 = param_1 + 2;
    iVar15 = 0;
    uVar3 = param_3;
    puVar10 = param_4;
    do {
      uVar1 = FUN_000270a0(param_1);
      if (uVar3 != uVar1) {
        uVar6 = FUN_00030248(uVar3);
        uVar7 = FUN_00030248(uVar1);
        FUN_00024214(param_2,"org.freedesktop.DBus.Error.InvalidArgs",
                     "Argument %d is specified to be of type \"%s\", but is actually of type \"%s\"\n"
                     ,iVar15,uVar6,uVar7);
LAB_00027240:
        if (iVar15 != 0) {
LAB_00027246:
          iVar2 = 0;
          local_50 = param_4;
          do {
            if (param_3 == 0x68) {
              puVar10 = local_50 + 1;
              piVar11 = (int *)*local_50;
              iVar4 = *piVar11;
              if (-1 < iVar4) {
                FUN_00032730(iVar4,0);
                *piVar11 = -1;
              }
            }
            else {
              iVar4 = FUN_0002cc84(param_3);
              if (iVar4 == 0) {
                puVar10 = local_50;
                if (param_3 == 0x61) {
                  uVar3 = *local_50;
                  iVar4 = FUN_0002ccf8(uVar3);
                  if (iVar4 == 0) {
                    puVar10 = local_50 + 1;
                    if (uVar3 == 0x73 || (uVar3 & 0xfffffff7) == 0x67) {
                      puVar10 = local_50 + 3;
                      puVar13 = (undefined4 *)local_50[1];
                      FUN_000305c4(*puVar13);
                      *puVar13 = 0;
                    }
                  }
                  else {
                    puVar10 = local_50 + 3;
                  }
                }
              }
              else {
                puVar10 = local_50 + 1;
              }
            }
            iVar2 = iVar2 + 1;
            local_50 = puVar10 + 1;
            param_3 = *puVar10;
          } while (iVar2 < iVar15);
        }
        return 0;
      }
      if (uVar3 == 0x68) {
        puVar12 = puVar10 + 1;
        piVar8 = (int *)*puVar10;
        FUN_0002471c(piVar11,local_48);
        uVar3 = *(uint *)(*param_1 + 0x70);
        if (local_48[0] < uVar3) {
          iVar2 = FUN_000327bc(*(undefined4 *)(*(int *)(*param_1 + 0x6c) + local_48[0] * 4),param_2)
          ;
          if (-1 < iVar2) {
            *piVar8 = iVar2;
            goto LAB_000272e8;
          }
        }
        else {
          FUN_00024214(param_2,"org.freedesktop.DBus.Error.InconsistentMessage",
                       "Message refers to file descriptor at index %i,but has only %i descriptors attached.\n"
                       ,local_48[0],uVar3);
        }
        goto LAB_00027240;
      }
      iVar2 = FUN_0002cc84();
      if (iVar2 != 0) {
        puVar12 = puVar10 + 1;
        FUN_0002471c(piVar11,*puVar10);
        goto LAB_000272e8;
      }
      if (uVar3 != 0x61) {
        FUN_0002f488("you can only read arrays and basic types with %s for now\n",
                     "_dbus_message_iter_get_args_valist");
        goto LAB_00027240;
      }
      uVar1 = *puVar10;
      uVar3 = FUN_00024700(piVar11);
      if (uVar1 != uVar3) {
        uVar6 = FUN_00030248(uVar1);
        uVar7 = FUN_00030248(uVar3);
        FUN_00024214(param_2,"org.freedesktop.DBus.Error.InvalidArgs",
                     "Argument %d is specified to be an array of \"%s\", but is actually an array of \"%s\"\n"
                     ,iVar15,uVar6,uVar7);
        goto LAB_00027240;
      }
      iVar2 = FUN_0002ccf8();
      if (iVar2 == 0 || uVar1 == 0x68) {
        if (uVar1 == 0x73 || (uVar1 & 0xfffffff7) == 0x67) {
          piVar8 = (int *)puVar10[1];
          piVar9 = (int *)puVar10[2];
          FUN_000247b0(piVar11,local_48);
          iVar2 = 0;
          while (iVar4 = FUN_000246d8(local_48), iVar4 != 0) {
            iVar2 = iVar2 + 1;
            FUN_000248e4(local_48);
          }
          iVar4 = FUN_0003059c((iVar2 + 1) * 4);
          if (iVar4 != 0) {
            FUN_000247b0(piVar11,local_48);
            iVar14 = 0;
            if (iVar2 != 0) {
              do {
                FUN_0002471c(local_48,&local_4c);
                iVar5 = FUN_0002f548(local_4c);
                *(int *)(iVar4 + iVar14 * 4) = iVar5;
                iVar14 = iVar14 + 1;
                if (iVar5 == 0) {
                  FUN_000305c4(iVar4);
                  FUN_0002410c(param_2,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
                  goto LAB_00027240;
                }
                FUN_000248e4(local_48);
              } while (iVar2 != iVar14);
            }
            puVar12 = puVar10 + 3;
            *piVar8 = iVar4;
            *piVar9 = iVar2;
            goto LAB_000272e8;
          }
          FUN_0002410c(param_2,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
        }
        else {
          FUN_0002f488("you can\'t read arrays of container types (struct, variant, array) with %s for now\n"
                       ,"_dbus_message_iter_get_args_valist");
        }
        goto LAB_00027240;
      }
      uVar3 = puVar10[1];
      puVar12 = puVar10 + 3;
      uVar1 = puVar10[2];
      FUN_000247b0(piVar11,local_48);
      FUN_0002475c(local_48,uVar3,uVar1);
LAB_000272e8:
      puVar10 = puVar12 + 1;
      uVar3 = *puVar12;
      iVar2 = FUN_000248e4(piVar11);
      iVar15 = iVar15 + 1;
      if (iVar2 == 0) {
        if (uVar3 == 0) {
          return 1;
        }
        FUN_00024214(param_2,"org.freedesktop.DBus.Error.InvalidArgs",
                     "Message has only %d arguments, but more were expected",iVar15);
        goto LAB_00027246;
      }
    } while (uVar3 != 0);
  }
  return 1;
}
