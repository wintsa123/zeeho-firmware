// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030cb4、FUN_000240bc、FUN_0002410c、FUN_00024214、FUN_00030994，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_00037e2c，根据条件分支处理。
// 名称：FUN_00037e08
// 地址：0x37e08
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00037e08(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  byte local_40;
  byte local_3f;
  undefined1 local_3e;
  int local_3c;
  undefined1 auStack_38 [20];

  pbVar4 = (byte *)(param_2 + param_3);
  pbVar5 = pbVar4 + param_4;
  if (pbVar4 != pbVar5) {
    do {
      uVar3 = (uint)*pbVar4;
      uVar2 = uVar3 - 0x2d;
      if ((uVar3 & 0xffffffdf) - 0x41 < 0x1a) {
LAB_00037e2c:
        iVar1 = FUN_00030cb4(param_1,uVar3);
        if (iVar1 == 0) {
LAB_00037ec4:
          if ((param_5 == 0) || (iVar1 = FUN_000240bc(param_5), iVar1 != 0)) {
            return 0;
          }
          FUN_0002410c(param_5,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
          return 0;
        }
      }
      else {
        bVar8 = 0x5e < uVar3;
        bVar6 = uVar3 == 0x5f;
        if (!bVar6) {
          bVar8 = 0xb < uVar2;
        }
        bVar7 = uVar2 == 0xc;
        if (!bVar8 || (bVar6 || bVar7)) {
          uVar2 = 1;
        }
        if (bVar8 && (!bVar6 && !bVar7)) {
          uVar2 = 0;
        }
        if (uVar3 == 0x5c) {
          uVar2 = uVar2 | 1;
        }
        if (uVar3 == 0x2a) {
          uVar2 = uVar2 | 1;
        }
        if (uVar2 != 0) goto LAB_00037e2c;
        if (uVar3 != 0x25) {
          FUN_00024214(param_5,"org.freedesktop.DBus.Error.BadAddress",
                       "In D-Bus address, character \'%c\' should have been escaped\n");
          goto LAB_00037ec4;
        }
        if (pbVar5 < pbVar4 + 3) {
          FUN_00024214(param_5,"org.freedesktop.DBus.Error.BadAddress",
                       "In D-Bus address, percent character was not followed by two hex digits");
          goto LAB_00037ec4;
        }
        local_3f = pbVar4[2];
        local_40 = pbVar4[1];
        local_3e = 0;
        FUN_00030994(auStack_38,&local_40);
        iVar1 = FUN_000312dc(auStack_38,0,&local_3c,param_1,*(undefined4 *)(param_1 + 4));
        if (iVar1 == 0) goto LAB_00037ec4;
        pbVar4 = pbVar4 + 2;
        if (local_3c != 2) {
          FUN_00024214(param_5,"org.freedesktop.DBus.Error.BadAddress",
                       "In D-Bus address, percent character was followed by characters other than hex digits"
                      );
          goto LAB_00037ec4;
        }
      }
      pbVar4 = pbVar4 + 1;
    } while (pbVar5 != pbVar4);
  }
  return 1;
}
