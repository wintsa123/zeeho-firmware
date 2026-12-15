// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081b10、FUN_0008b8ec、FUN_0009e4f8、FUN_00082654、FUN_00082890，使用字符串 "loopback"，并访问全局量 LAB_00081f14，根据条件分支处理。
// 名称：FUN_00081f00
// 地址：0x81f00
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00081f00(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  int unaff_r9;
  int *piVar13;
  int *piVar14;
  int local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_00081b10();
    uVar10 = 0x11;
LAB_00081f14:
    *puVar1 = uVar10;
    return 0;
  }
  if (((param_2[3] != 0) && (iVar2 = FUN_0008b8ec(param_2[3],"loopback"), iVar2 != 0)) &&
     (param_1 == 0)) {
    puVar1 = (undefined4 *)FUN_00081b10();
    uVar10 = 0xd;
    goto LAB_00081f14;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  FUN_0009e4f8(&DAT_000d9cbc);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    uVar10 = *param_2;
    for (piVar4 = DAT_000d9cfc; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[4]) {
      iVar2 = FUN_0008b8ec(*piVar4,param_1);
      if ((iVar2 == 0) && (iVar2 = FUN_0008b8ec(piVar4[1],uVar10), iVar2 == 0)) {
        if (2 < DAT_000d9d08) {
          FUN_00082654("check_cache: Found cache entry for %s: %s\n",param_1,uVar10);
        }
        iVar3 = piVar4[3];
        iVar2 = FUN_00082890(0xffffffff,param_2,iVar3,&DAT_000186a0,4,0,0);
        if (iVar2 != 0) {
          if ((param_3 != (int *)0x0) && (piVar4[2] != 0)) {
            iVar3 = FUN_0008b914();
            *param_3 = iVar3;
          }
          FUN_0009e5a2(&DAT_000d9cbc);
          return iVar2;
        }
        iVar2 = *(int *)(iVar3 + 4);
        unaff_r9 = FUN_000859b8(iVar2);
        if (unaff_r9 == 0) {
          iVar2 = 0;
        }
        else {
          FUN_0009d99a(unaff_r9,*(undefined4 *)(iVar3 + 8),iVar2);
        }
        goto LAB_00081f52;
      }
    }
    iVar2 = 0;
  }
LAB_00081f52:
  FUN_0009e5a2(&DAT_000d9cbc);
  if (iVar2 != 0) {
    FUN_0009e614(&DAT_000d9cbc);
    piVar4 = DAT_000d9cfc;
    piVar14 = (int *)0x0;
    while (piVar13 = piVar4, piVar13 != (int *)0x0) {
      iVar3 = FUN_0008b2c4(*(undefined4 *)(piVar13[3] + 8),unaff_r9,iVar2);
      if (iVar3 == 0) {
        FUN_0008603c(*piVar13);
        FUN_0008603c(piVar13[1]);
        FUN_0008603c(*(undefined4 *)(piVar13[3] + 8));
        FUN_0008603c(piVar13[3]);
        if (piVar13[2] != 0) {
          FUN_0008603c();
        }
        if (piVar14 == (int *)0x0) {
          DAT_000d9cfc = (int *)piVar13[4];
        }
        else {
          piVar14[4] = piVar13[4];
        }
        FUN_0008603c(piVar13);
        DAT_000d9cf8 = DAT_000d9cf8 + -1;
        break;
      }
      piVar14 = piVar13;
      piVar4 = (int *)piVar13[4];
    }
    FUN_0009e5a2(&DAT_000d9cbc);
    FUN_0008603c(unaff_r9);
  }
  iVar2 = FUN_00081e60(param_2,&local_58);
  if (iVar2 == 0) {
    puVar1 = (undefined4 *)FUN_00081b10();
    uVar10 = 0x11;
  }
  else {
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_48 = 0;
    local_38 = 0;
    local_30 = 0;
    uStack_44 = local_58;
    local_40 = local_50;
    local_3c = local_54;
    uStack_2c = uStack_34;
    if (2 < DAT_000d9d08) {
      FUN_00082654("getclnthandle: trying netid %s family %d proto %d socktype %d\n",*param_2,
                   local_58,local_54,local_50);
    }
    if ((param_2[3] != 0) && (iVar2 = FUN_0008b8ec(param_2[3],"loopback"), iVar2 == 0)) {
      iVar2 = FUN_000823c8();
      if (iVar2 != 0) {
        if (param_3 == (int *)0x0) {
          return iVar2;
        }
        iVar3 = FUN_000859b8(0x6c);
        *param_3 = iVar3;
        FUN_0008ba74(iVar3,"/var/run/rpcbind.sock",0x6c);
        return iVar2;
      }
      if (0 < DAT_000d9d08) {
        uVar10 = FUN_00082a18("local_rpcb failed");
        FUN_00082654("getclnthandle: %s",uVar10);
      }
      goto LAB_000820e8;
    }
    iVar2 = FUN_00086bec(param_1,"sunrpc",&local_48,&local_68);
    if (iVar2 == 0) {
      iVar2 = local_68;
LAB_0008212e:
      if (iVar2 == 0) {
        iVar3 = 0;
      }
      else {
        local_5c = *(int *)(iVar2 + 0x14);
        local_64 = *(uint *)(iVar2 + 0x10);
        local_60 = local_64;
        if ((3 < DAT_000d9d08) && (DAT_000d91e8 != 0)) {
          uVar10 = FUN_00097c78(param_2,&local_64);
          FUN_0009c91e(&DAT_000d9000,"Got it [%s]\n",uVar10);
          FUN_0008603c(uVar10);
          FUN_0009c91e(&DAT_000d9000,"\tnetbuf len = %d, maxlen = %d\n",local_60,local_64);
          FUN_0009ca14("\tAddress is ",&DAT_000d9000);
          for (uVar11 = 0; uVar11 < local_60; uVar11 = uVar11 + 1) {
            FUN_0009c91e(&DAT_000d9000,&DAT_000c5871,*(undefined1 *)(local_5c + uVar11));
          }
          FUN_0009c9c6(10,&DAT_000d9000);
        }
        iVar3 = FUN_00082890(0xffffffff,param_2,&local_64,&DAT_000186a0,4,0,0);
        if (iVar3 == 0) goto code_r0x000821ba;
        if (param_3 == (int *)0x0) {
          if (param_1 == 0) goto LAB_000823a4;
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00097c78(param_2,&local_64);
          if (param_1 == 0) goto LAB_00082242;
        }
        uVar10 = *param_2;
        piVar4 = (int *)FUN_000859b8(0x14);
        if (piVar4 != (int *)0x0) {
          iVar5 = FUN_0008b914(param_1);
          *piVar4 = iVar5;
          iVar6 = FUN_0008b914(uVar10);
          piVar4[1] = iVar6;
          if (iVar2 == 0) {
            iVar7 = 0;
          }
          else {
            iVar7 = FUN_0008b914(iVar2);
          }
          piVar4[2] = iVar7;
          puVar8 = (uint *)FUN_000859b8(0xc);
          uVar11 = local_60;
          piVar4[3] = (int)puVar8;
          if ((((iVar5 == 0) || (iVar6 == 0)) || (puVar8 == (uint *)0x0)) ||
             ((iVar2 != 0 && (iVar7 == 0)))) {
LAB_000822ba:
            FUN_0008603c(iVar5);
            FUN_0008603c(iVar6);
            FUN_0008603c(iVar7);
            FUN_0008603c(puVar8);
            FUN_0008603c(piVar4);
          }
          else {
            *puVar8 = local_60;
            puVar8[1] = local_60;
            uVar9 = FUN_000859b8(local_60);
            puVar8[2] = uVar9;
            if (uVar9 == 0) goto LAB_000822ba;
            FUN_0009d99a(uVar9,local_5c,uVar11);
            if (2 < DAT_000d9d08) {
              FUN_00082654("add_cache: Added to cache: %s : %s\n",param_1,uVar10);
            }
            FUN_0009e614(&DAT_000d9cbc);
            if (DAT_000d9cf8 < 6) {
              DAT_000d9cf8 = DAT_000d9cf8 + 1;
              piVar4[4] = (int)DAT_000d9cfc;
              DAT_000d9cfc = piVar4;
            }
            else {
              piVar14 = DAT_000d9cfc;
              piVar13 = (int *)0x0;
              while (piVar12 = piVar14, (int *)piVar12[4] != (int *)0x0) {
                piVar14 = (int *)piVar12[4];
                piVar13 = piVar12;
              }
              if (2 < DAT_000d9d08) {
                FUN_00082654("add_cache: Deleted from cache: %s : %s\n",*piVar12,piVar12[1]);
              }
              FUN_0008603c(*piVar12);
              FUN_0008603c(piVar12[1]);
              FUN_0008603c(*(undefined4 *)(piVar12[3] + 8));
              FUN_0008603c(piVar12[3]);
              if (piVar12[2] != 0) {
                FUN_0008603c();
              }
              if (piVar13 == (int *)0x0) {
                DAT_000d9cfc = piVar4;
                piVar4[4] = 0;
              }
              else {
                piVar13[4] = 0;
                piVar4[4] = (int)DAT_000d9cfc;
                DAT_000d9cfc = piVar4;
              }
              FUN_0008603c(piVar12);
            }
            FUN_0009e5a2(&DAT_000d9cbc);
          }
        }
        if (param_3 != (int *)0x0) {
LAB_00082242:
          *param_3 = iVar2;
        }
      }
LAB_000823a4:
      if (local_68 != 0) {
        FUN_00098d5c();
      }
      if (iVar3 != 0) {
        return iVar3;
      }
      goto LAB_000820e8;
    }
    puVar1 = (undefined4 *)FUN_00081b10();
    uVar10 = 0xd;
  }
  *puVar1 = uVar10;
LAB_000820e8:
  if (param_3 == (int *)0x0) {
    return 0;
  }
  FUN_0008603c(*param_3);
  return 0;
code_r0x000821ba:
  if (0 < DAT_000d9d08) {
    uVar10 = FUN_00082a18("clnt_tli_create failed");
    FUN_00082654("getclnthandle: %s",uVar10);
  }
  iVar2 = *(int *)(iVar2 + 0x1c);
  goto LAB_0008212e;
}
