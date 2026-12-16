// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00045d9c、FUN_000337a0、FUN_0007a1ae、FUN_0007985c、FUN_00045194，使用字符串 "SAE: Peer %02x:%02x:%02x:%02x:%02x:%02x state…"，并访问全局量 LAB_0007acc0，按多分支选择处理路径。
// 名称：FUN_0007abec
// 地址：0x7abec
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0007abec(int param_1,int param_2,undefined4 param_3,int param_4,ushort param_5,uint param_6,
                undefined4 *param_7)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;

  uVar11 = (uint)param_5;
  do {
    puVar3 = *(undefined4 **)(param_2 + 0x124);
    *param_7 = 0;
    uVar1 = *(undefined1 *)(param_2 + 9);
    uVar2 = *(undefined1 *)(param_2 + 8);
    uVar6 = (uint)*(byte *)(param_2 + 0xd);
    uVar7 = (uint)*(byte *)(param_2 + 10);
    uVar8 = (uint)*(byte *)(param_2 + 0xb);
    uVar9 = (uint)*(byte *)(param_2 + 0xc);
    uVar4 = FUN_00045d9c(*puVar3);
    iVar5 = param_4;
    FUN_000337a0(2,"SAE: Peer %02x:%02x:%02x:%02x:%02x:%02x state=%s auth_trans=%u",uVar2,uVar1,
                 uVar7,uVar8,uVar9,uVar6,uVar4,param_4);
    puVar3 = *(undefined4 **)(param_2 + 0x124);
    switch(*puVar3) {
    case 0:
      if (param_4 == 1) {
        if (puVar3[0x13] != 0) {
          *(byte *)((int)puVar3 + 0x4a) =
               uVar11 - 0x7e < 2 | (uVar11 == 0x7f) * '\x02' | *(byte *)((int)puVar3 + 0x4a) & 0xfc;
        }
        iVar10 = FUN_0007a1ae(param_1,param_2,param_3,param_6 ^ 1,uVar11);
        if (iVar10 == 0) {
          FUN_0007985c(param_2,1,"Sent Commit");
          iVar5 = FUN_00045194(*(undefined4 *)(param_2 + 0x124));
          if (iVar5 < 0) {
LAB_0007acc0:
            iVar10 = 1;
          }
          else {
            if ((*(int *)(*(int *)(param_1 + 8) + 0x4bc) << 0x1f < 0) ||
               (*(int *)(*(int *)(param_1 + 8) + 0x448) != 0)) {
              iVar5 = FUN_0007a370(param_1,param_2,param_3);
              if (iVar5 != 0) {
                return iVar5;
              }
              FUN_0007985c(param_2,2,"Sent Confirm (mesh)");
            }
            *(undefined4 *)(*(int *)(param_2 + 0x124) + 0x44) = 0;
LAB_0007acf6:
            FUN_0007a0f4(param_1,param_2);
          }
        }
      }
      else {
        FUN_00033bd0(param_1,param_2 + 8,1,1,"SAE confirm before commit");
LAB_0007ad18:
        iVar10 = 0;
      }
      return iVar10;
    case 1:
      FUN_0007aab0(param_1,param_2);
      if (param_4 == 1) {
        iVar5 = FUN_00045194(*(undefined4 *)(param_2 + 0x124));
        if (-1 < iVar5) {
          iVar5 = FUN_0007a370(param_1,param_2,param_3);
          if (iVar5 != 0) {
            return iVar5;
          }
          FUN_0007985c(param_2,2,"Sent Confirm");
          goto LAB_0007ad4e;
        }
        goto LAB_0007acc0;
      }
      if (*(int *)(*(int *)(param_1 + 8) + 0x4bc) << 0x1f < 0) {
        iVar5 = FUN_0007a0c2(*(int *)(param_1 + 8),param_2);
        if (iVar5 == 0) {
          *(int *)(*(int *)(param_2 + 0x124) + 0x44) =
               *(int *)(*(int *)(param_2 + 0x124) + 0x44) + 1;
          iVar5 = FUN_0007a1ae(param_1,param_2,param_3,0,uVar11);
          goto LAB_0007ad84;
        }
        goto LAB_0007ad18;
      }
      iVar5 = FUN_0007a370(param_1,param_2,param_3);
      if (iVar5 != 0) {
        return iVar5;
      }
      FUN_0007985c(param_2,2,"Sent Confirm");
      param_4 = 2;
      param_6 = 0;
      uVar11 = 0;
      break;
    case 2:
      FUN_0007aab0(param_1,param_2);
      if (param_4 != 1) {
        *(undefined2 *)(*(int *)(param_2 + 0x124) + 4) = 0xffff;
        FUN_0007aac0(param_1,param_2);
        goto LAB_0007ad18;
      }
      iVar5 = FUN_0007a0c2(*(undefined4 *)(param_1 + 8),param_2);
      if (iVar5 != 0) goto LAB_0007ad18;
      *(int *)(*(int *)(param_2 + 0x124) + 0x44) = *(int *)(*(int *)(param_2 + 0x124) + 0x44) + 1;
      iVar5 = FUN_0007a1ae(param_1,param_2,param_3,1,uVar11);
      if (iVar5 != 0) {
        return iVar5;
      }
      iVar5 = FUN_00045194(*(undefined4 *)(param_2 + 0x124));
      if (iVar5 < 0) goto LAB_0007acc0;
      iVar5 = FUN_0007a370(param_1,param_2,param_3);
LAB_0007ad84:
      iVar10 = 0;
      if (iVar5 != 0) {
        return iVar5;
      }
      goto LAB_0007acf6;
    case 3:
      if (param_4 != 1) {
        iVar5 = FUN_0007a0c2(*(int *)(param_1 + 8),param_2);
        if (iVar5 == 0) {
          *(int *)(*(int *)(param_2 + 0x124) + 0x44) =
               *(int *)(*(int *)(param_2 + 0x124) + 0x44) + 1;
          iVar5 = FUN_0007a370(param_1,param_2,param_3);
          FUN_00044720(*(undefined4 *)(param_2 + 0x124));
          return iVar5;
        }
        goto LAB_0007ad18;
      }
      iVar10 = *(int *)(*(int *)(param_1 + 8) + 0x4bc) << 0x1f;
      if (iVar10 < 0) {
        FUN_000337a0(2,"SAE: remove the STA (%02x:%02x:%02x:%02x:%02x:%02x) doing reauthentication",
                     *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                     *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                     *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),uVar4,iVar5);
        FUN_0002bee8(*(undefined4 *)(param_1 + 0x54c),param_2 + 8);
        FUN_00028bbc(param_1,param_2);
        *param_7 = 1;
        goto LAB_0007ad18;
      }
      FUN_000337a0(2,"SAE: Start reauthentication",*puVar3,iVar10,uVar7,uVar8,uVar9,uVar6,uVar4,
                   iVar5);
      iVar5 = FUN_0007a1ae(param_1,param_2,param_3,1,uVar11);
      if (iVar5 != 0) {
        return iVar5;
      }
      FUN_0007985c(param_2,1,"Sent Commit");
      iVar5 = FUN_00045194(*(undefined4 *)(param_2 + 0x124));
      if (iVar5 < 0) goto LAB_0007acc0;
LAB_0007ad4e:
      iVar10 = 0;
      *(undefined4 *)(*(int *)(param_2 + 0x124) + 0x44) = 0;
      goto LAB_0007acf6;
    default:
      FUN_000337a0(5,"SAE: invalid state %d");
      goto LAB_0007acc0;
    }
  } while( true );
}
