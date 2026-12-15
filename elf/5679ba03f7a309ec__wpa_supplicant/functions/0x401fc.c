// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00045484、FUN_00046020、memcmp、FUN_00020a34、driver，使用字符串 "WPA: Not reinstalling already in-use BIGTK to…"，并访问全局量 LAB_00040210，根据条件分支处理。
// 名称：FUN_000401fc
// 地址：0x401fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000401fc(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  uint uVar14;
  ushort *puVar15;

  iVar2 = FUN_00045484(*(undefined4 *)(param_1 + 0x484));
  if ((iVar2 == 0) || (*(int *)(param_1 + 0x484) == 0x4000)) {
LAB_00040210:
    uVar3 = 0;
  }
  else {
    if (*(int *)(param_2 + 0x28) == 0) {
LAB_0004029a:
      if ((*(int *)(param_2 + 0x30) == 0) || (*(int *)(param_1 + 0x43c) == 0)) goto LAB_00040210;
      iVar2 = FUN_00046020(*(undefined4 *)(param_1 + 0x484));
      if (*(int *)(param_2 + 0x34) == iVar2 + 8) {
        puVar13 = *(ushort **)(param_2 + 0x30);
        sVar4 = FUN_00046020(*(undefined4 *)(param_1 + 0x484));
        iVar2 = *(int *)(param_1 + 0x3e4);
        puVar15 = puVar13 + 4;
        uVar14 = (uint)*puVar13;
        if (((sVar4 == *(size_t *)(param_1 + 0x390)) &&
            (iVar5 = memcmp((void *)(param_1 + 0x370),puVar15,sVar4), iVar5 == 0)) ||
           ((sVar4 == *(size_t *)(param_1 + 0x3b4) &&
            (iVar5 = memcmp((void *)(param_1 + 0x394),puVar15,sVar4), iVar5 == 0)))) {
          FUN_00020a34(*(undefined4 *)(iVar2 + 4),2,
                       "WPA: Not reinstalling already in-use BIGTK to the driver (keyidx=%d)",uVar14
                      );
          goto LAB_00040210;
        }
        uVar7 = (uint)*(byte *)((int)puVar13 + 7);
        uVar8 = (uint)(byte)puVar13[3];
        uVar9 = (uint)*(byte *)((int)puVar13 + 5);
        uVar10 = (uint)(byte)puVar13[2];
        uVar11 = (uint)*(byte *)((int)puVar13 + 3);
        uVar12 = (uint)(byte)puVar13[1];
        FUN_00020a34(*(undefined4 *)(iVar2 + 4),2,"WPA: BIGTK keyid %d pn %02x%02x%02x%02x%02x%02x",
                     uVar14,uVar12,uVar11,uVar10,uVar9,uVar8,uVar7);
        FUN_000208a8(2,&DAT_001018e1,puVar15,sVar4);
        if (1 < uVar14 - 6) {
          iVar2 = *(int *)(param_1 + 0x3e4);
          pcVar6 = "WPA: Invalid BIGTK KeyID %d";
          goto LAB_00040358;
        }
        uVar3 = FUN_0004677c(*(undefined4 *)(param_1 + 0x484));
        iVar2 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[6])
                          (**(undefined4 **)(param_1 + 0x3e4),uVar3,&DAT_000f17bc,uVar14,0,
                           puVar13 + 1,6,puVar15,sVar4,0x14);
        if (-1 < iVar2) {
          *(size_t *)(param_1 + 0x390) = sVar4;
          memcpy((void *)(param_1 + 0x370),puVar15,sVar4);
          return 0;
        }
        pcVar6 = "WPA: Failed to configure BIGTK to the driver";
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4);
LAB_000403c2:
        FUN_00020a34(uVar3,4,pcVar6);
      }
    }
    else {
      iVar2 = FUN_00046020();
      if (*(int *)(param_2 + 0x2c) == iVar2 + 8) {
        puVar13 = *(ushort **)(param_2 + 0x28);
        sVar4 = FUN_00046020(*(undefined4 *)(param_1 + 0x484));
        iVar2 = *(int *)(param_1 + 0x3e4);
        puVar15 = puVar13 + 4;
        uVar1 = *puVar13;
        uVar14 = (uint)uVar1;
        if (((sVar4 == *(size_t *)(param_1 + 0x348)) &&
            (iVar5 = memcmp((void *)(param_1 + 0x328),puVar15,sVar4), iVar5 == 0)) ||
           ((sVar4 == *(size_t *)(param_1 + 0x36c) &&
            (iVar5 = memcmp((void *)(param_1 + 0x34c),puVar15,sVar4), iVar5 == 0)))) {
          FUN_00020a34(*(undefined4 *)(iVar2 + 4),2,
                       "WPA: Not reinstalling already in-use IGTK to the driver (keyidx=%d)",uVar14)
          ;
          goto LAB_0004029a;
        }
        uVar7 = (uint)*(byte *)((int)puVar13 + 7);
        uVar8 = (uint)(byte)puVar13[3];
        uVar9 = (uint)*(byte *)((int)puVar13 + 5);
        uVar10 = (uint)(byte)puVar13[2];
        uVar11 = (uint)*(byte *)((int)puVar13 + 3);
        uVar12 = (uint)(byte)puVar13[1];
        FUN_00020a34(*(undefined4 *)(iVar2 + 4),2,"WPA: IGTK keyid %d pn %02x%02x%02x%02x%02x%02x",
                     uVar14,uVar12,uVar11,uVar10,uVar9,uVar8,uVar7);
        FUN_000208a8(2,&DAT_001017d1,puVar15,sVar4);
        if (uVar14 < 0x1000) {
          uVar3 = FUN_0004677c(*(undefined4 *)(param_1 + 0x484));
          iVar2 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[6])
                            (**(undefined4 **)(param_1 + 0x3e4),uVar3,&DAT_000f17bc,uVar14,0,
                             puVar13 + 1,6,puVar15,sVar4,0x14);
          if (-1 < iVar2) {
LAB_000403ac:
            *(size_t *)(param_1 + 0x348) = sVar4;
            memcpy((void *)(param_1 + 0x328),puVar15,sVar4);
            goto LAB_0004029a;
          }
          uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4);
          if ((uVar1 & 0xfeff) == 0x400) {
            FUN_00020a34(uVar3,3,
                         "WPA: Ignore IGTK configuration error due to invalid IGTK KeyID byte order"
                        );
            goto LAB_000403ac;
          }
          pcVar6 = "WPA: Failed to configure IGTK to the driver";
          goto LAB_000403c2;
        }
        iVar2 = *(int *)(param_1 + 0x3e4);
        pcVar6 = "WPA: Invalid IGTK KeyID %d";
LAB_00040358:
        FUN_00020a34(*(undefined4 *)(iVar2 + 4),4,pcVar6,uVar14,uVar12,uVar11,uVar10,uVar9,uVar8,
                     uVar7);
      }
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
