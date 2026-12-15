// 功能：写入 cam_88xx。
// 名称：write_cam_88xx
// 地址：0xbc0a0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 write_cam_88xx(int param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  bool bVar9;

  iVar5 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","write_cam_88xx");
  if (param_2 < *(byte *)(param_1 + 0xdc)) {
    if (*(byte *)((int)param_3 + 0x2b) < 4) {
      pbVar2 = (byte *)(**(code **)(*(int *)(param_1 + 300) + 0x4c))
                                 (*(undefined4 *)(param_1 + 0x120),0x20);
      if (pbVar2 == (byte *)0x0) {
        uVar1 = 0x2c;
      }
      else {
        (**(code **)(*(int *)(param_1 + 300) + 0x54))
                  (*(undefined4 *)(param_1 + 0x120),pbVar2,0,0x20);
        if (*(char *)(param_1 + 0xdd) == '\x01') {
          *pbVar2 = *pbVar2 & 0xfc | *(byte *)((int)param_3 + 0x2b) & 3;
        }
        pbVar2[1] = pbVar2[1] & 0x7f | (char)param_3[0xb] << 7;
        (**(code **)(*(int *)(param_1 + 300) + 0x50))
                  (*(undefined4 *)(param_1 + 0x120),pbVar2 + 2,param_3 + 9,6);
        (**(code **)(*(int *)(param_1 + 300) + 0x50))
                  (*(undefined4 *)(param_1 + 0x120),pbVar2 + 8,param_3 + 1,0x10);
        switch(*param_3) {
        case 0:
          *pbVar2 = *pbVar2 & 0xe3;
          break;
        case 1:
          *pbVar2 = *pbVar2 & 0xe3 | 4;
          break;
        case 2:
          *pbVar2 = *pbVar2 & 0xe3 | 0x14;
          break;
        case 3:
          *pbVar2 = *pbVar2 & 0xe3 | 8;
          break;
        case 4:
          *pbVar2 = *pbVar2 & 0xe3 | 0x10;
          break;
        case 5:
          *pbVar2 = *pbVar2 & 0xe3 | 0x18;
          break;
        case 6:
          *pbVar2 = *pbVar2 & 0xe3 | 0x10;
          pbVar2[1] = pbVar2[1] | 2;
          break;
        case 7:
          *pbVar2 = *pbVar2 | 0x1c;
          break;
        case 8:
        case 9:
          *pbVar2 = *pbVar2 | 0x1c;
          pbVar2[1] = pbVar2[1] | 2;
          break;
        case 10:
          if (*(char *)((int)param_3 + 0x2a) == '\x01') {
            cVar3 = '\x04';
          }
          else {
            cVar3 = '\0';
          }
          *pbVar2 = *pbVar2 & 0xe3 | cVar3 << 2;
          pbVar2[1] = pbVar2[1] | 4;
          *pbVar2 = *pbVar2 & 0xbf | (*(char *)((int)param_3 + 0x2a) != '\x01') << 6;
          break;
        default:
          (**(code **)(*(int *)(param_1 + 300) + 0x48))
                    (*(undefined4 *)(param_1 + 0x120),pbVar2,0x20);
          return 0x17;
        }
        uVar7 = param_2 << 3;
        pbVar8 = pbVar2 + -4;
        pbVar6 = pbVar8;
        do {
          pbVar6 = pbVar6 + 4;
          (**(code **)(iVar5 + 0xdc))(param_1,0x674,*(undefined4 *)pbVar6);
          (**(code **)(iVar5 + 0xdc))(param_1,0x670,uVar7 | 0x80010000);
          uVar7 = uVar7 + 1;
        } while (pbVar6 != pbVar2 + 0x1c);
        iVar4 = *param_3;
        uVar7 = iVar4 - 8;
        bVar9 = uVar7 == 1;
        if (1 < uVar7) {
          bVar9 = iVar4 == 6;
          uVar7 = iVar4 - 5;
        }
        if (uVar7 == 0 || bVar9) {
          *pbVar2 = *pbVar2 | 0x20;
          (**(code **)(*(int *)(param_1 + 300) + 0x50))
                    (*(undefined4 *)(param_1 + 0x120),pbVar2 + 8,param_3 + 5,0x10);
          uVar7 = (param_2 + 1) * 8;
          do {
            pbVar8 = pbVar8 + 4;
            (**(code **)(iVar5 + 0xdc))(param_1,0x674,*(undefined4 *)pbVar8);
            (**(code **)(iVar5 + 0xdc))(param_1,0x670,uVar7 | 0x80010000);
            uVar7 = uVar7 + 1;
          } while (pbVar8 != pbVar2 + 0x1c);
        }
        (**(code **)(*(int *)(param_1 + 300) + 0x48))(*(undefined4 *)(param_1 + 0x120),pbVar2,0x20);
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","write_cam_88xx");
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0x17;
    }
  }
  else {
    uVar1 = 0x57;
  }
  return uVar1;
}
