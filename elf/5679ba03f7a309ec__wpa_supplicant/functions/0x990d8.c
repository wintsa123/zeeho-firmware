// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bbf4、FUN_000204c8、FUN_00098940、FUN_0009812c、FUN_0002afec，使用字符串 "SAE: Peer %02x:%02x:%02x:%02x:%02x:%02x state…"，并访问全局量 LAB_000991ac，按多分支选择处理路径。
// 名称：FUN_000990d8
// 地址：0x990d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000990d8(int param_1,int param_2,undefined4 param_3,int param_4,ushort param_5,uint param_6,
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
    uVar4 = FUN_0002bbf4(*puVar3);
    iVar5 = param_4;
    FUN_000204c8(2,"SAE: Peer %02x:%02x:%02x:%02x:%02x:%02x state=%s auth_trans=%u",uVar2,uVar1,
                 uVar7,uVar8,uVar9,uVar6,uVar4,param_4);
    puVar3 = *(undefined4 **)(param_2 + 0x124);
    switch(*puVar3) {
    case 0:
      if (param_4 == 1) {
        if (puVar3[0x13] != 0) {
          *(byte *)((int)puVar3 + 0x4a) =
               uVar11 - 0x7e < 2 | (uVar11 == 0x7f) * '\x02' | *(byte *)((int)puVar3 + 0x4a) & 0xfc;
        }
        iVar10 = FUN_00098940(param_1,param_2,param_3,param_6 ^ 1,uVar11);
        if (iVar10 == 0) {
          FUN_0009812c(param_2,1,"Sent Commit");
          iVar5 = FUN_0002afec(*(undefined4 *)(param_2 + 0x124));
          if (iVar5 < 0) {
LAB_000991ac:
            iVar10 = 1;
          }
          else {
            if ((*(int *)(*(int *)(param_1 + 8) + 0x584) << 0x1f < 0) ||
               (*(int *)(*(int *)(param_1 + 8) + 0x570) != 0)) {
              iVar5 = FUN_00098b1c(param_1,param_2,param_3);
              if (iVar5 != 0) {
                return iVar5;
              }
              FUN_0009812c(param_2,2,"Sent Confirm (mesh)");
            }
            *(undefined4 *)(*(int *)(param_2 + 0x124) + 0x44) = 0;
LAB_000991e2:
            FUN_00098830(param_1,param_2);
          }
        }
      }
      else {
        FUN_00020d64(param_1,param_2 + 8,1,1,"SAE confirm before commit");
LAB_00099204:
        iVar10 = 0;
      }
      return iVar10;
    case 1:
      FUN_00099060(param_1,param_2);
      if (param_4 == 1) {
        iVar5 = FUN_0002afec(*(undefined4 *)(param_2 + 0x124));
        if (-1 < iVar5) {
          iVar5 = FUN_00098b1c(param_1,param_2,param_3);
          if (iVar5 != 0) {
            return iVar5;
          }
          FUN_0009812c(param_2,2,"Sent Confirm");
          goto LAB_0009923a;
        }
        goto LAB_000991ac;
      }
      if (*(int *)(*(int *)(param_1 + 8) + 0x584) << 0x1f < 0) {
        iVar5 = FUN_000987fe(*(int *)(param_1 + 8),param_2);
        if (iVar5 == 0) {
          *(int *)(*(int *)(param_2 + 0x124) + 0x44) =
               *(int *)(*(int *)(param_2 + 0x124) + 0x44) + 1;
          iVar5 = FUN_00098940(param_1,param_2,param_3,0,uVar11);
          goto LAB_00099270;
        }
        goto LAB_00099204;
      }
      iVar5 = FUN_00098b1c(param_1,param_2,param_3);
      if (iVar5 != 0) {
        return iVar5;
      }
      FUN_0009812c(param_2,2,"Sent Confirm");
      param_4 = 2;
      param_6 = 0;
      uVar11 = 0;
      break;
    case 2:
      FUN_00099060(param_1,param_2);
      if (param_4 != 1) {
        *(undefined2 *)(*(int *)(param_2 + 0x124) + 4) = 0xffff;
        FUN_00099070(param_1,param_2);
        goto LAB_00099204;
      }
      iVar5 = FUN_000987fe(*(undefined4 *)(param_1 + 8),param_2);
      if (iVar5 != 0) goto LAB_00099204;
      *(int *)(*(int *)(param_2 + 0x124) + 0x44) = *(int *)(*(int *)(param_2 + 0x124) + 0x44) + 1;
      iVar5 = FUN_00098940(param_1,param_2,param_3,1,uVar11);
      if (iVar5 != 0) {
        return iVar5;
      }
      iVar5 = FUN_0002afec(*(undefined4 *)(param_2 + 0x124));
      if (iVar5 < 0) goto LAB_000991ac;
      iVar5 = FUN_00098b1c(param_1,param_2,param_3);
LAB_00099270:
      iVar10 = 0;
      if (iVar5 != 0) {
        return iVar5;
      }
      goto LAB_000991e2;
    case 3:
      if (param_4 != 1) {
        iVar5 = FUN_000987fe(*(int *)(param_1 + 8),param_2);
        if (iVar5 == 0) {
          *(int *)(*(int *)(param_2 + 0x124) + 0x44) =
               *(int *)(*(int *)(param_2 + 0x124) + 0x44) + 1;
          iVar5 = FUN_00098b1c(param_1,param_2,param_3);
          FUN_0002a560(*(undefined4 *)(param_2 + 0x124));
          return iVar5;
        }
        goto LAB_00099204;
      }
      iVar10 = *(int *)(*(int *)(param_1 + 8) + 0x584) << 0x1f;
      if (iVar10 < 0) {
        FUN_000204c8(2,"SAE: remove the STA (%02x:%02x:%02x:%02x:%02x:%02x) doing reauthentication",
                     *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                     *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                     *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),uVar4,iVar5);
        FUN_000a8b48(*(undefined4 *)(param_1 + 0x54c),param_2 + 8);
        FUN_0008c2e8(param_1,param_2);
        *param_7 = 1;
        goto LAB_00099204;
      }
      FUN_000204c8(2,"SAE: Start reauthentication",*puVar3,iVar10,uVar7,uVar8,uVar9,uVar6,uVar4,
                   iVar5);
      iVar5 = FUN_00098940(param_1,param_2,param_3,1,uVar11);
      if (iVar5 != 0) {
        return iVar5;
      }
      FUN_0009812c(param_2,1,"Sent Commit");
      iVar5 = FUN_0002afec(*(undefined4 *)(param_2 + 0x124));
      if (iVar5 < 0) goto LAB_000991ac;
LAB_0009923a:
      iVar10 = 0;
      *(undefined4 *)(*(int *)(param_2 + 0x124) + 0x44) = 0;
      goto LAB_000991e2;
    default:
      FUN_000204c8(5,"SAE: invalid state %d");
      goto LAB_000991ac;
    }
  } while( true );
}
