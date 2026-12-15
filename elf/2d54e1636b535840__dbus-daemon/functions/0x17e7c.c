// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002fb90、FUN_00024214、FUN_00030fec、FUN_00018690、FUN_0001d184，使用字符串 "org.freedesktop.DBus.Error.Failed"，并访问全局量 LAB_0001804c，按多分支选择处理路径。
// 名称：FUN_00017e7c
// 地址：0x17e7c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00017e7c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined4 local_40 [4];
  int local_30 [4];

  iVar4 = param_1 + 0x14;
  iVar1 = FUN_0002fb90(iVar4);
  if (iVar1 == 0) {
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.Failed",
                 "Text content outside of any XML element in configuration file");
    return 0;
  }
  if (((int)((uint)*(byte *)(iVar1 + 4) << 0x1f) < 0) ||
     (puVar2 = (undefined4 *)FUN_0002fb90(iVar4), puVar2 == (undefined4 *)0x0)) {
    return 0;
  }
  uVar3 = *puVar2;
  switch(uVar3) {
  case 0:
    break;
  case 1:
  case 6:
  case 8:
  case 9:
  case 10:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
    FUN_00030fec(param_2,0,local_30);
    if (*(int *)(param_2 + 4) != local_30[0]) {
      puVar2 = (undefined4 *)FUN_0002fb90(iVar4);
      uVar3 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        uVar3 = *puVar2;
      }
      uVar3 = FUN_00018690(uVar3);
      FUN_00024214(param_3,"org.freedesktop.DBus.Error.Failed",
                   "No text content expected inside XML element %s in configuration file",uVar3);
      return 0;
    }
  default:
switchD_00017ebc_default:
    uVar3 = 1;
    break;
  case 2:
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 1;
    if ((-1 < (int)((uint)*(byte *)(iVar1 + 8) << 0x1e)) || (iVar4 = FUN_0001d184(), iVar4 != 0)) {
      iVar4 = FUN_0003096c(local_40);
      if (iVar4 != 0) {
        if ((int)((uint)*(byte *)(iVar1 + 8) << 0x1d) < 0) {
          iVar4 = FUN_0001d1c8();
          if (iVar4 == 0) {
            FUN_00024214(param_3,"org.freedesktop.DBus.Error.Failed",
                         "Could not determine SELinux policy root for relative inclusion");
            FUN_000309b0(local_40);
            return 0;
          }
          uVar3 = FUN_0001d1c8();
          FUN_00030994(local_30,uVar3);
          iVar4 = FUN_00016dfc(local_30,param_2,local_40);
        }
        else {
          iVar4 = FUN_00016dfc(param_1 + 4,param_2,local_40);
        }
        if (iVar4 != 0) {
          iVar1 = FUN_00016f18(param_1,local_40,*(byte *)(iVar1 + 8) & 1,param_3);
          if (iVar1 == 0) {
            FUN_000309b0(local_40);
            return 0;
          }
          FUN_000309b0(local_40);
          return 1;
        }
        FUN_000309b0(local_40);
      }
      goto LAB_0001804c;
    }
    goto switchD_00017ebc_default;
  case 3:
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 1;
    iVar1 = FUN_00030acc(param_2,local_30);
    if (iVar1 == 0) goto LAB_0001804c;
    uVar3 = 1;
    FUN_000305a8(*(undefined4 *)(param_1 + 0x18));
    *(int *)(param_1 + 0x18) = local_30[0];
    break;
  case 4:
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 1;
    iVar1 = FUN_00030acc(param_2,local_30);
    if (iVar1 == 0) goto LAB_0001804c;
    iVar1 = FUN_0002f9f0(param_1 + 0x24,local_30[0]);
    goto joined_r0x00018044;
  case 5:
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 1;
    iVar1 = FUN_00030acc(param_2,local_30);
    if (iVar1 == 0) goto LAB_0001804c;
    iVar1 = FUN_0002f9f0(param_1 + 0x28,local_30[0]);
joined_r0x00018044:
    if (iVar1 == 0) {
      FUN_000305a8(local_30[0]);
LAB_0001804c:
      FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      return 0;
    }
    goto switchD_00017ebc_default;
  case 7:
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 1;
    local_30[0] = 0;
    iVar4 = FUN_00034f24(param_2,0,local_30);
    if (iVar4 == 0) {
      FUN_00024214(param_3,"org.freedesktop.DBus.Error.Failed",
                   "<limit name=\"%s\"> element has invalid value (could not parse as integer)",
                   *(undefined4 *)(iVar1 + 8));
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
      *(int *)(iVar1 + 0xc) = local_30[0];
    }
    break;
  case 0xb:
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 1;
    iVar1 = FUN_00030acc(param_2,local_30);
    if (iVar1 == 0) goto LAB_0001804c;
    uVar3 = 1;
    FUN_000305a8(*(undefined4 *)(param_1 + 0x7c));
    *(int *)(param_1 + 0x7c) = local_30[0];
    break;
  case 0xc:
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 1;
    iVar1 = FUN_0003096c(local_30);
    if (iVar1 == 0) goto LAB_0001804c;
    iVar1 = FUN_00016dfc(param_1 + 4,param_2,local_30);
    if ((iVar1 != 0) && (iVar1 = FUN_00030acc(local_30,local_40), uVar3 = local_40[0], iVar1 != 0))
    {
      iVar1 = FUN_00016da4(*(undefined4 *)(param_1 + 0x2c),local_40[0]);
      if (iVar1 == 0) {
        iVar1 = FUN_0002f9f0(param_1 + 0x2c,uVar3);
        if (iVar1 == 0) {
          FUN_000309b0(local_30);
          FUN_000305a8(local_40[0]);
          goto LAB_0001804c;
        }
      }
      else {
        FUN_000305a8(uVar3);
      }
      FUN_000309b0(local_30);
      return 1;
    }
    goto LAB_0001824a;
  case 0xd:
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 1;
    iVar1 = FUN_0003096c(local_30);
    if (iVar1 == 0) goto LAB_0001804c;
    iVar1 = FUN_00016dfc(param_1 + 4,param_2,local_30);
    if (iVar1 != 0) {
      iVar1 = FUN_0002f548(local_30[0]);
      if (iVar1 == 0) {
        FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
                     "Memory allocation failure in message bus");
        FUN_000309b0(local_30);
        return 0;
      }
      FUN_000305a8(*(undefined4 *)(param_1 + 0x1c));
      *(int *)(param_1 + 0x1c) = iVar1;
      FUN_000309b0(local_30);
      return 1;
    }
LAB_0001824a:
    FUN_000309b0(local_30);
    goto LAB_0001804c;
  case 0xe:
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 1;
    iVar1 = FUN_0003096c(auStack_60);
    if (iVar1 != 0) {
      iVar1 = FUN_00016dfc(param_1 + 4,param_2,auStack_60);
      if (iVar1 != 0) {
        iVar1 = FUN_0003096c(auStack_50);
        if (iVar1 == 0) {
          FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
                       "Memory allocation failure in message bus");
        }
        else {
          iVar1 = FUN_000367e4(auStack_60,param_3);
          if (iVar1 == 0) {
            FUN_000309b0(auStack_50);
          }
          else {
            FUN_00023f68(local_40);
            while( true ) {
              iVar4 = FUN_00036858(iVar1,auStack_50,local_40);
              if (iVar4 == 0) break;
              iVar4 = FUN_0003096c(local_30);
              if (iVar4 == 0) goto LAB_0001832a;
              iVar4 = FUN_00030ce8(auStack_60,0,local_30);
              if (iVar4 == 0) {
LAB_000182f2:
                FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
                             "Memory allocation failure in message bus");
                FUN_000309b0(local_30);
                goto LAB_0001830e;
              }
              iVar4 = FUN_00031e84(local_30,auStack_50);
              if (iVar4 == 0) goto LAB_000182f2;
              iVar4 = FUN_00037cd4(local_30,".conf");
              if (((iVar4 != 0) && (iVar4 = FUN_00016f18(param_1,local_30,1,param_3), iVar4 == 0))
                 && (iVar4 = FUN_000240bc(param_3), iVar4 != 0)) {
                FUN_0003665c(0,"Encountered error \'%s\' while parsing \'%s\'\n",
                             *(undefined4 *)(param_3 + 4),local_30[0]);
                FUN_00023fb4(param_3);
              }
              FUN_000309b0(local_30);
            }
            iVar4 = FUN_000240bc(local_40);
            if (iVar4 == 0) {
              iVar4 = FUN_00030acc(auStack_60,local_30);
              if (iVar4 != 0) {
                iVar4 = FUN_0002f9f0(param_1 + 0x30,local_30[0]);
                if (iVar4 != 0) {
                  FUN_000309b0(auStack_50);
                  FUN_000368f4(iVar1);
                  FUN_000309b0(auStack_60);
                  return 1;
                }
                FUN_000305a8(local_30[0]);
              }
LAB_0001832a:
              FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
                           "Memory allocation failure in message bus");
LAB_0001830e:
              FUN_000309b0(auStack_50);
            }
            else {
              FUN_000241a4(local_40,param_3);
              FUN_000309b0(auStack_50);
            }
            FUN_000368f4(iVar1);
          }
        }
        FUN_000309b0(auStack_60);
        return 0;
      }
      FUN_000309b0(auStack_60);
    }
    goto LAB_0001804c;
  case 0xf:
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 1;
    iVar1 = FUN_00030acc(param_2,local_30);
    if (iVar1 == 0) goto LAB_0001804c;
    uVar3 = 1;
    FUN_000305a8(*(undefined4 *)(param_1 + 0x20));
    *(int *)(param_1 + 0x20) = local_30[0];
  }
  return uVar3;
}
