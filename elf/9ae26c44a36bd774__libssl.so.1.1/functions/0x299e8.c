// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00025234、FUN_00024788、FUN_00025570、FUN_000428d0、FUN_000251fc，操作全局量 LAB_000299fc、LAB_00029a32，根据条件分支处理，包含循环遍历。
// 名称：FUN_000299e8
// 地址：0x299e8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000299e8(uint *param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  uint local_28;
  int local_24;

LAB_000299fc:
  iVar4 = FUN_00025234(param_1);
  do {
    if (iVar4 == 0) {
      return -1;
    }
    iVar4 = FUN_00024788(param_1,param_1[0x3c8] + 0x24);
    if (iVar4 != 0) {
      return 1;
    }
    if ((param_1[400] == 0xf1) && (0xc < param_1[0x3b9])) {
      uVar7 = param_1[0x23a];
      if (param_1[0x3b9] - 0xd < uVar7) {
LAB_00029a32:
        iVar4 = FUN_00025570(param_1,uVar7,uVar7,1,1,&local_28);
        if ((0 < iVar4) && (local_28 == uVar7)) goto LAB_00029b6a;
LAB_00029a50:
        iVar4 = FUN_000428d0(param_1);
        if (iVar4 != 0) {
          return -1;
        }
      }
      else {
LAB_00029b6a:
        param_1[400] = 0xf0;
        iVar4 = FUN_000251fc(param_1,param_1 + 0x238,&local_24);
        if (iVar4 == 0) break;
        iVar5 = FUN_0002427c(param_1,iVar4);
        if (iVar5 != 0) {
          if (param_1[0x23a] == 0) {
            param_1[0x240] = 1;
            goto LAB_000299fc;
          }
          if (local_24 == 0) {
            iVar4 = FUN_00029664(param_1,iVar4);
            if (iVar4 != 0) {
              return 1;
            }
            goto LAB_00029a50;
          }
          iVar4 = SSL_in_init(param_1);
          if (((iVar4 != 0) || (iVar4 = FUN_000428e4(param_1), iVar4 != 0)) &&
             (iVar4 = FUN_00024604(param_1,param_1[0x3c8] + 0x1c,param_1 + 0x242), iVar4 < 0)) {
            return -1;
          }
        }
      }
    }
    else {
      iVar4 = FUN_00025570(param_1,0xd,param_1[0x195],0,1,&local_28);
      if (iVar4 < 1) {
        return iVar4;
      }
      if (param_1[0x3b9] != 0xd) {
        param_1[0x3b9] = 0;
        goto LAB_000299fc;
      }
      pbVar8 = (byte *)param_1[0x3b8];
      param_1[400] = 0xf1;
      if ((code *)param_1[0x21] != (code *)0x0) {
        (*(code *)param_1[0x21])(0,0,0x100,pbVar8,0xd,param_1,param_1[0x22]);
      }
      bVar6 = *pbVar8;
      param_1[0x239] = (uint)bVar6;
      bVar1 = pbVar8[1];
      bVar2 = pbVar8[2];
      param_1[0x241] = (*(ushort *)(pbVar8 + 3) & 0xff) << 8 | (uint)(*(ushort *)(pbVar8 + 3) >> 8);
      *(undefined4 *)((int)param_1 + 0xf0a) = *(undefined4 *)(pbVar8 + 5);
      *(undefined2 *)((int)param_1 + 0xf0e) = *(undefined2 *)(pbVar8 + 9);
      uVar3 = *(ushort *)(pbVar8 + 0xb);
      param_1[0x240] = 0;
      uVar7 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
      param_1[0x23a] = uVar7;
      if (param_1[0x13f] == 0 && bVar6 != 0x15) {
        if ((uint)CONCAT11(bVar1,bVar2) == *param_1) goto LAB_00029b36;
      }
      else if ((((uint)CONCAT11(bVar1,bVar2) ^ *param_1) & 0xff00) == 0) {
LAB_00029b36:
        if ((uVar7 < 0x4541) &&
           (((param_1[0x11d] == 0 || (bVar6 = *(char *)(param_1[0x11d] + 0x148) - 1, 3 < bVar6)) ||
            (uVar7 <= (uint)(0x200 << (uint)bVar6))))) {
          if (param_1[0x3b9] - 0xd < uVar7) goto LAB_00029a32;
          goto LAB_00029b6a;
        }
      }
    }
    param_1[0x23a] = 0;
    param_1[0x3b9] = 0;
    param_1[0x240] = 1;
    iVar4 = FUN_00025234(param_1);
  } while( true );
  param_1[0x23a] = 0;
  param_1[0x3b9] = 0;
  goto LAB_000299fc;
}
