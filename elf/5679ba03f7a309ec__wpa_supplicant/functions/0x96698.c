// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000c5648、NAK、FUN_00020888、memmove，使用字符串 "EAP: EAP entering state NAK"，并访问全局量 LAB_00096652，根据条件分支处理。
// 名称：FUN_00096698
// 地址：0x96698
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00096698(undefined4 *param_1)

{
  byte bVar1;
  void *__dest;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 unaff_r4;
  int iVar7;

  *(undefined1 *)(param_1 + 0x28) = 1;
  FUN_000204c8(2,"EAP: EAP entering state NAK");
  *param_1 = 0xb;
  if (param_1[0x2b] != 0) {
    (**(code **)(param_1[0x27] + 0x14))(param_1);
    param_1[0x2b] = 0;
  }
  param_1[0x27] = 0;
  iVar2 = FUN_000c5648(param_1[3],1);
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1[3] + 8);
    if ((iVar2 != 0) && (uVar3 = *(uint *)(param_1[3] + 4), 4 < uVar3)) {
      uVar6 = (*(ushort *)(iVar2 + 2) & 0xff) << 8 | (uint)(*(ushort *)(iVar2 + 2) >> 8);
      if (uVar3 <= uVar6) {
        uVar6 = uVar3;
      }
      if ((*(char *)(iVar2 + 4) == '\x03') && (param_1[0x36] != 0)) {
        if (*(int *)(param_1[0x36] + 0x54) == 0) {
          pbVar4 = (byte *)(iVar2 + 5);
          if (param_1[0x36] == 0) {
            return;
          }
          FUN_000204c8(1,"EAP: processing NAK (current EAP method index %d)",param_1[0x37],
                       param_1[0x36],unaff_r4);
          FUN_00020888(1,"EAP: configured methods",param_1[0x36],0x40);
          FUN_00020888(1,"EAP: list of methods supported by the peer",pbVar4,uVar6 - 5);
          iVar2 = param_1[0x37];
          while (iVar7 = param_1[0x36], iVar2 < 8) {
            __dest = (void *)(iVar7 + iVar2 * 8);
            if (*(int *)(iVar7 + iVar2 * 8) == 0) {
              uVar3 = *(uint *)((int)__dest + 4);
              if (uVar3 == 0) break;
              pbVar5 = pbVar4;
              do {
                if (pbVar5 == pbVar4 + (uVar6 - 5)) goto LAB_00096652;
                bVar1 = *pbVar5;
                pbVar5 = pbVar5 + 1;
              } while (bVar1 != uVar3);
              iVar2 = iVar2 + 1;
            }
            else {
LAB_00096652:
              if (iVar2 != 7) {
                memmove(__dest,(void *)(iVar2 * 8 + 8 + iVar7),(7 - iVar2) * 8);
              }
              iVar7 = param_1[0x36];
              *(undefined4 *)(iVar7 + 0x38) = 0;
              *(undefined4 *)(iVar7 + 0x3c) = 0;
            }
          }
          FUN_00020888(1,"EAP: new list of configured methods",iVar7,0x40);
          return;
        }
        FUN_000204c8(2,"EAP: EAP-Nak received after Phase2 user info was selected - reject");
        param_1[0x26] = 1;
      }
    }
  }
  return;
}
