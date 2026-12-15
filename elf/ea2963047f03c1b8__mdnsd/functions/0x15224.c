// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00030f98、FUN_000139a4、FUN_0003cd9c、FUN_00013ab4、FUN_00013a2c，使用字符串 " _keepalive"，并访问全局量 LAB_00015286，按多分支选择处理路径。
// 名称：FUN_00015224
// 地址：0x15224
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00015224(int param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 *param_6,undefined4 *param_7,undefined2 *param_8,
                 undefined2 *param_9,undefined2 *param_10)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined2 *puVar10;
  byte *pbVar11;

  if (*(short *)(param_1 + 6) == 10) {
    uVar3 = (uint)**(byte **)(param_1 + 0x20);
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
    }
    iVar4 = FUN_00030f98(*(byte **)(param_1 + 0x20) + uVar3,"\n_keepalive");
    if (iVar4 != 0) {
      pbVar5 = (byte *)(*(int *)(param_1 + 0x24) + 5);
      pbVar11 = pbVar5 + (*(ushort *)(param_1 + 0x10) - 1);
      while (pbVar5 < pbVar11) {
        pbVar6 = pbVar5 + 2;
        bVar1 = *pbVar5;
        if (bVar1 == 0x68) {
          puVar8 = param_3;
LAB_00015286:
          *puVar8 = 4;
          pbVar6 = (byte *)FUN_000139a4(pbVar6,pbVar11,puVar8 + 1);
LAB_00015292:
          if (pbVar6 == (byte *)0x0) {
LAB_0001537e:
            FUN_0003cd9c(0,"mDNS_ExtractKeepaliveInfo: Cannot parse\n");
            return;
          }
          goto switchD_00015304_caseD_63;
        }
        if (bVar1 == 100) {
          puVar8 = param_4;
          goto LAB_00015286;
        }
        if (bVar1 == 0x48) {
          puVar8 = param_3;
LAB_000152aa:
          *puVar8 = 6;
          pbVar6 = (byte *)FUN_00013ab4(pbVar6,pbVar11,puVar8 + 1);
          goto LAB_00015292;
        }
        if (bVar1 == 0x44) {
          puVar8 = param_4;
          goto LAB_000152aa;
        }
        if (bVar1 == 0x6d) {
          pbVar6 = (byte *)FUN_00013a2c(pbVar6,pbVar11,param_5);
          goto LAB_00015292;
        }
        uVar3 = 0;
        while (pbVar6 < pbVar11) {
          uVar9 = (uint)*pbVar6;
          if (uVar9 == 0x20) goto LAB_000152f2;
          if (9 < uVar9 - 0x30) {
            if ((uVar9 == 0) && (pbVar6 == pbVar11 + -1)) {
              pbVar6 = pbVar11;
              goto LAB_000152f2;
            }
            FUN_0003cd9c(0,"GetValueForKeepalive: *ptr %d, ptr %p, limit %p, ptr +1 %d",uVar9,pbVar6
                         ,pbVar11,pbVar6[1]);
            goto LAB_0001537e;
          }
          uVar3 = (uVar3 * 10 + uVar9) - 0x30;
          pbVar6 = pbVar6 + 1;
        }
        if (pbVar6 == (byte *)0x0) goto LAB_0001537e;
LAB_000152f2:
        if ((0x77 < bVar1) || (bVar1 < 0x61)) {
switchD_00015304_caseD_62:
          FUN_0003cd9c(0,"mDNS_ExtractKeepaliveInfo: unknown value %c\n",bVar1);
          pbVar6 = pbVar11;
          goto switchD_00015304_caseD_63;
        }
        switch(bVar1) {
        case 0x61:
          uVar7 = FUN_00030e54();
          puVar8 = param_7;
          goto LAB_000153bc;
        default:
          goto switchD_00015304_caseD_62;
        case 99:
        case 100:
        case 0x68:
        case 0x69:
        case 0x6d:
          break;
        case 0x6c:
          uVar2 = FUN_00030e58(uVar3 & 0xffff);
          puVar10 = param_8;
          goto LAB_000153a8;
        case 0x72:
          uVar2 = FUN_00030e58(uVar3 & 0xffff);
          puVar10 = param_9;
          goto LAB_000153a8;
        case 0x73:
          uVar7 = FUN_00030e54();
          puVar8 = param_6;
LAB_000153bc:
          *puVar8 = uVar7;
          break;
        case 0x74:
          *param_2 = uVar3;
          break;
        case 0x77:
          uVar2 = FUN_00030e58(uVar3 & 0xffff);
          puVar10 = param_10;
LAB_000153a8:
          *puVar10 = uVar2;
        }
switchD_00015304_caseD_63:
        pbVar5 = pbVar6 + 1;
      }
    }
  }
  return;
}
