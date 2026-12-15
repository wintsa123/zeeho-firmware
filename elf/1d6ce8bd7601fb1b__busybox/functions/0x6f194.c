// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_0008b934、FUN_0008b864、FUN_0006d888、FUN_00097a30，使用字符串 "hwaddress"，并访问全局量 LAB_0006f1dc，根据条件分支处理。
// 名称：FUN_0006f194
// 地址：0x6f194
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0006f194(byte *param_1,undefined4 param_2,code *param_3)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  bool bVar12;
  char *local_80;
  undefined4 local_7c;
  int local_78 [6];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_50 [5];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_78[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_78[4] = 0;
  local_78[0] = 0;
  local_78[1] = local_78[5];
  local_78[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_78[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_60 = 0;
  uStack_5c = local_78[5];
  local_50[1] = 0;
  local_50[2] = local_78[5];
  local_50[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_50[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58 = 0;
  uStack_54 = local_78[5];
  local_34 = 0;
  local_3c = 0;
  uStack_38 = local_78[5];
  uStack_30 = 0;
  uStack_2c = local_78[5];
  local_50[0] = 1;
  local_80 = (char *)0x0;
  iVar7 = 1;
LAB_0006f1dc:
  do {
    pcVar2 = local_80;
    bVar1 = *param_1;
    if (bVar1 == 0) {
      if (iVar7 == 1) {
        if (local_50[0] == 0) {
LAB_0006f280:
          bVar12 = false;
          FUN_0008603c(local_80);
        }
        else if (local_80 == (char *)0x0) {
          bVar12 = false;
        }
        else {
          iVar7 = 1;
          if (*local_80 != '\0') {
            iVar7 = (*param_3)(local_80);
          }
          FUN_0008603c(pcVar2);
          bVar12 = iVar7 == 1;
        }
      }
      else {
        FUN_0008603c(local_80);
        bVar12 = false;
      }
      return bVar12;
    }
    if (bVar1 != 0x5d) {
      if (bVar1 < 0x5e) {
        if (bVar1 == 0x5c) {
          if (param_1[1] != 0) {
            param_1 = param_1 + 1;
          }
          goto LAB_0006f20e;
        }
        if (bVar1 != 0x25) {
          if (((bVar1 == 0x5b) && (param_1[1] == 0x5b)) && (iVar7 < 10)) {
            iVar3 = 0;
            if (local_80 != (char *)0x0) {
              iVar3 = FUN_0008b934();
            }
            iVar11 = iVar7 + 1;
            local_78[iVar7] = iVar3;
            local_50[iVar7] = 1;
            goto LAB_0006f24a;
          }
          goto LAB_0006f20e;
        }
        pbVar10 = param_1 + 1;
        pbVar4 = (byte *)FUN_0008b864(pbVar10);
        if (pbVar4 == (byte *)0x0) goto LAB_0006f280;
        param_1 = (byte *)FUN_0006d888(pbVar10,(int)pbVar4 - (int)pbVar10,param_2);
        if (param_1 != (byte *)0x0) {
          iVar11 = FUN_00097a30(pbVar10,"hwaddress");
          if (iVar11 != 0) {
            FUN_000976dc(param_1);
            param_1 = (byte *)FUN_000976f2();
          }
          uVar8 = FUN_0008b934(param_1);
          goto LAB_0006f212;
        }
        iVar11 = FUN_00097a30(pbVar10,"bnmask");
        if ((iVar11 != 0) && (iVar11 = FUN_0006d888("netmask",7,param_2), iVar11 != 0)) {
          iVar11 = FUN_0009907e(iVar11,&local_7c);
          if (iVar11 == 0) {
LAB_0006f2d4:
            iVar11 = -1;
          }
          else {
            uVar6 = FUN_0009950c(local_7c);
            uVar9 = ~uVar6;
            if ((-uVar6 & ~uVar6) != 0) goto LAB_0006f2d4;
            iVar11 = 0x20;
            for (; uVar9 != 0; uVar9 = uVar9 >> 1) {
              iVar11 = iVar11 + -1;
            }
            if (iVar11 == 0) goto LAB_0006f306;
          }
          param_1 = pbVar4 + 1;
          uVar8 = FUN_0008074c(iVar11);
          uVar5 = FUN_0008b934();
          FUN_000962b8(&local_80,uVar8,uVar5);
          goto LAB_0006f1dc;
        }
LAB_0006f306:
        local_50[iVar7 + -1] = 0;
      }
      else {
LAB_0006f20e:
        uVar8 = 1;
        pbVar4 = param_1;
LAB_0006f212:
        FUN_000962b8(&local_80,param_1,uVar8);
      }
      param_1 = pbVar4 + 1;
      goto LAB_0006f1dc;
    }
    if ((param_1[1] != 0x5d) || (iVar7 == 1)) goto LAB_0006f20e;
    iVar11 = iVar7 + -1;
    if (local_50[iVar11] == 0) {
      local_80[local_78[iVar11]] = '\0';
    }
LAB_0006f24a:
    param_1 = param_1 + 2;
    iVar7 = iVar11;
  } while( true );
}
