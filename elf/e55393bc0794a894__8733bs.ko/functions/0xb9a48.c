// 功能：写入 cam_87xx。
// 名称：write_cam_87xx
// 地址：0xb9a48
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 write_cam_87xx(int param_1,uint param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  bool bVar10;

  iVar6 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","write_cam_87xx");
  if (param_2 < *(byte *)(param_1 + 0xb8)) {
    if (*(byte *)((int)param_3 + 0x2b) < 4) {
      pbVar3 = (byte *)(**(code **)(*(int *)(param_1 + 0x108) + 0x4c))
                                 (*(undefined4 *)(param_1 + 0xfc),0x20);
      if (pbVar3 == (byte *)0x0) {
        uVar2 = 0x2c;
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x54))
                  (*(undefined4 *)(param_1 + 0xfc),pbVar3,0,0x20);
        if (*(char *)(param_1 + 0xb9) == '\x01') {
          *pbVar3 = *pbVar3 & 0xfc | *(byte *)((int)param_3 + 0x2b) & 3;
        }
        pbVar3[1] = pbVar3[1] & 0x7f | (char)param_3[0xb] << 7;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                  (*(undefined4 *)(param_1 + 0xfc),pbVar3 + 2,param_3 + 9,6);
        (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                  (*(undefined4 *)(param_1 + 0xfc),pbVar3 + 8,param_3 + 1,0x10);
        switch(*param_3) {
        case 0:
          *pbVar3 = *pbVar3 & 0xe3;
          break;
        case 1:
          *pbVar3 = *pbVar3 & 0xe3 | 4;
          break;
        case 2:
          *pbVar3 = *pbVar3 & 0xe3 | 0x14;
          break;
        case 3:
          *pbVar3 = *pbVar3 & 0xe3 | 8;
          break;
        case 4:
          *pbVar3 = *pbVar3 & 0xe3 | 0x10;
          break;
        case 5:
          *pbVar3 = *pbVar3 & 0xe3 | 0x18;
          break;
        case 6:
          *pbVar3 = *pbVar3 & 0xe3 | 0x10;
          pbVar3[1] = pbVar3[1] | 2;
          break;
        case 7:
          *pbVar3 = *pbVar3 | 0x1c;
          break;
        case 8:
        case 9:
          *pbVar3 = *pbVar3 | 0x1c;
          pbVar3[1] = pbVar3[1] | 2;
          break;
        case 10:
          if (*(char *)((int)param_3 + 0x2a) == '\x01') {
            cVar4 = '\x04';
          }
          else {
            cVar4 = '\0';
          }
          bVar1 = *pbVar3;
          *pbVar3 = bVar1 & 0xe3 | cVar4 << 2 | 0x80;
          *pbVar3 = bVar1 & 0xa3 | cVar4 << 2 | 0x80 |
                    (*(char *)((int)param_3 + 0x2a) != '\x01') << 6 | 0x20;
          break;
        default:
          (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                    (*(undefined4 *)(param_1 + 0xfc),pbVar3,0x20);
          return 0x17;
        }
        uVar8 = param_2 << 3;
        pbVar9 = pbVar3 + -4;
        pbVar7 = pbVar9;
        do {
          pbVar7 = pbVar7 + 4;
          (**(code **)(iVar6 + 0xdc))(param_1,0x674,*(undefined4 *)pbVar7);
          (**(code **)(iVar6 + 0xdc))(param_1,0x670,uVar8 | 0x80010000);
          uVar8 = uVar8 + 1;
        } while (pbVar7 != pbVar3 + 0x1c);
        iVar5 = *param_3;
        uVar8 = iVar5 - 8;
        bVar10 = uVar8 == 1;
        if (1 < uVar8) {
          bVar10 = iVar5 == 6;
          uVar8 = iVar5 - 5;
        }
        if (uVar8 == 0 || bVar10) {
          *pbVar3 = *pbVar3 | 0x20;
          (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                    (*(undefined4 *)(param_1 + 0xfc),pbVar3 + 8,param_3 + 5,0x10);
          uVar8 = (param_2 + 1) * 8;
          do {
            pbVar9 = pbVar9 + 4;
            (**(code **)(iVar6 + 0xdc))(param_1,0x674,*(undefined4 *)pbVar9);
            (**(code **)(iVar6 + 0xdc))(param_1,0x670,uVar8 | 0x80010000);
            uVar8 = uVar8 + 1;
          } while (pbVar9 != pbVar3 + 0x1c);
        }
        (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),pbVar3,0x20)
        ;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","write_cam_87xx");
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0x17;
    }
  }
  else {
    uVar2 = 0x57;
  }
  return uVar2;
}
