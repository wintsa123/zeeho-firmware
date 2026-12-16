// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021238、FUN_000c47ec、FUN_000212ac、FUN_000c4854，操作全局量 LAB_000213c8、LAB_000213fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021398
// 地址：0x21398
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00021398(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar7;
  byte *pbVar6;
  uint uVar8;
  bool bVar9;
  byte local_34 [4];
  int local_30;
  uint local_2c;
  byte local_28 [12];

  local_30 = 0;
  iVar1 = FUN_00021238();
  if (param_4 == 2) {
LAB_000213c8:
    if (-1 < local_30 << 0x1a) {
      return 0;
    }
LAB_000213fc:
    cVar3 = (char)param_3 + -4;
  }
  else {
    if (param_4 == 3) {
      iVar4 = param_3 + -1;
      if (iVar4 < 0) {
        iVar4 = param_3 + 2;
      }
      if (iVar4 << 0x1d < 0) goto LAB_000213c8;
LAB_000213e6:
      iVar4 = FUN_000c47ec(param_2);
      if ((iVar4 == 0) || (param_4 != 3)) {
        if (param_4 == 4) {
LAB_00021424:
          iVar4 = FUN_000212ac(param_1,param_2,param_3);
        }
        else if (param_4 == 6) {
          local_34[0] = 0x32;
          local_34[1] = 0x72;
          local_34[2] = 0xa3;
          local_28[0] = 0xf;
          local_28[1] = 0x2f;
          local_28[2] = 0x4f;
          local_28[3] = 0x6f;
          local_28[4] = 0x8f;
          local_28[5] = 0xaf;
          local_28[6] = 0xcf;
          iVar1 = FUN_000c47ec(param_2);
          if (iVar1 == 0) {
            pbVar5 = local_34;
            iVar1 = 3;
          }
          else {
            pbVar5 = local_28;
            iVar1 = 7;
          }
          if (*param_1 == 2) {
            pbVar7 = pbVar5;
            do {
              pbVar6 = pbVar7 + 1;
              uVar8 = (uint)*pbVar7;
              if (((int)(uVar8 - 0xe) <= param_3) && (param_3 <= (int)(uVar8 + 0xe)))
              goto LAB_00021488;
              pbVar7 = pbVar6;
            } while (pbVar6 != pbVar5 + iVar1);
            uVar8 = 0;
LAB_00021488:
            iVar4 = 0;
            if (uVar8 != 0) {
              uVar8 = uVar8 - 0xe;
              iVar4 = 0;
              iVar1 = 0;
              do {
                iVar2 = FUN_00021238(param_1,param_2,uVar8 & 0xff,&local_2c);
                if (iVar2 == 0) goto LAB_00021514;
                if (iVar1 == 0) {
                  bVar9 = (local_2c & 0x100000) == 0;
                }
                else if (iVar1 == 1) {
                  bVar9 = (local_2c & 0x200000) == 0;
                }
                else if (iVar1 == 2) {
                  bVar9 = (local_2c & 0x400000) == 0;
                }
                else if (iVar1 == 3) {
                  bVar9 = (local_2c & 0x800000) == 0;
                }
                else if (iVar1 == 4) {
                  bVar9 = (local_2c & 0x1000000) == 0;
                }
                else if (iVar1 == 5) {
                  bVar9 = (local_2c & 0x2000000) == 0;
                }
                else if (iVar1 == 6) {
                  bVar9 = (local_2c & 0x4000000) == 0;
                }
                else {
                  bVar9 = (local_2c & 0x8000000) == 0;
                }
                if (bVar9) goto LAB_00021514;
                iVar1 = iVar1 + 1;
                uVar8 = (uVar8 & 0xff) + 4;
                if ((local_2c & 2) != 0) {
                  iVar4 = 1;
                }
              } while (iVar1 != 8);
              if (iVar4 == 0) {
                iVar4 = 3;
              }
            }
          }
          else {
LAB_00021514:
            iVar4 = 0;
          }
        }
        else {
          iVar4 = iVar1;
          if (param_4 == 7) goto LAB_00021424;
        }
        iVar1 = iVar4;
        goto LAB_0002140a;
      }
      iVar4 = FUN_000c4854(param_3);
      if (iVar4 < 0) goto LAB_000213fc;
    }
    else {
      if (param_4 != 1) goto LAB_000213e6;
      if (-1 < local_30 << 0x1b) {
        return 0;
      }
    }
    cVar3 = (char)param_3 + '\x04';
  }
  iVar4 = FUN_00021238(param_1,param_2,cVar3,0);
LAB_0002140a:
  if ((iVar1 == 0) || (iVar4 == 0)) {
    return 0;
  }
  if (iVar1 == 1) {
    return 1;
  }
  if (iVar4 == 1) {
    return 1;
  }
  return 3;
}
