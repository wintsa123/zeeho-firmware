// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e05c、FUN_0009e398、FUN_00085e10、FUN_00081b10、FUN_000986b4，使用字符串 "%s : %s"，并访问全局量 DAT_000d9c44，根据条件分支处理。
// 名称：FUN_00083174
// 地址：0x83174
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 *
FUN_00083174(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  uint extraout_r2;
  undefined4 uVar7;
  undefined4 *unaff_r7;
  uint uVar8;
  undefined4 *unaff_r9;
  uint unaff_r10;
  int *piVar9;
  undefined4 uVar10;
  undefined4 local_2f4;
  uint local_2f0;
  uint local_2ec;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  uint local_2d8 [4];
  undefined4 local_2c8;
  undefined1 auStack_2a8 [128];
  undefined1 auStack_228 [128];
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [132];

  FUN_0009e05c(&DAT_000d9c44);
  if (DAT_000d9d20 == (undefined4 *)0x0) {
    DAT_000d9d20 = param_2;
  }
  FUN_0009e398(&DAT_000d9c44);
  puVar1 = (undefined4 *)FUN_00085e10(1,0x14);
  puVar2 = (undefined4 *)FUN_00085e10(1,0x60);
  if ((puVar1 == (undefined4 *)0x0) || (puVar2 == (undefined4 *)0x0)) {
    puVar3 = (undefined4 *)FUN_00081b10();
    *puVar3 = 0xc;
    puVar4 = (undefined4 *)FUN_000986b4();
    puVar3[2] = *puVar4;
    FUN_00098be8(3,"%s : %s","clnt_vc_create","out of memory");
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (puVar2 == (undefined4 *)0x0) goto LAB_000834b4;
  }
  else {
    puVar2[7] = 0;
    FUN_0009bffc(auStack_228);
    FUN_0009e662(2,auStack_228,auStack_2a8);
    FUN_0009e05c(&DAT_000d9c2c);
    if (DAT_000d9d40 == (undefined4 *)0x0) {
      unaff_r10 = FUN_00081c48();
      unaff_r7 = (undefined4 *)FUN_00081b10();
      if (unaff_r10 < 0x5555556) {
        unaff_r9 = (undefined4 *)FUN_00085e10(1,unaff_r10 << 2);
        DAT_000d9d40 = unaff_r9;
        if (unaff_r9 != (undefined4 *)0x0) {
          piVar9 = &DAT_000d9d3c;
          FUN_0008b6e8(unaff_r9,0,unaff_r10 << 2);
          uVar8 = 0;
          if (DAT_000d9d3c != 0) {
            uVar7 = 0xe4;
            pcVar5 = "vc_cv == (cond_t *) NULL";
            goto LAB_0008328a;
          }
          goto LAB_0008328e;
        }
        FUN_0009e398(&DAT_000d9c2c);
LAB_00083264:
        FUN_0009e662(2,auStack_2a8,0);
        uVar7 = 0xc;
        *unaff_r7 = 0xc;
      }
      else {
        FUN_0009e398(&DAT_000d9c2c);
        FUN_0009e662(2,auStack_2a8,0);
        *unaff_r7 = 0xc;
        uVar7 = 0x4b;
      }
      unaff_r7[2] = uVar7;
    }
    else {
      if (DAT_000d9d3c == 0) {
        uVar7 = 0xf6;
        pcVar5 = "vc_cv != (cond_t *) NULL";
        piVar9 = DAT_000d9d40;
LAB_0008328a:
        FUN_0008502c(pcVar5,"clnt_vc.c",uVar7,"clnt_vc_create");
        uVar8 = extraout_r2;
LAB_0008328e:
        puVar3 = (undefined4 *)FUN_00085e10(1,unaff_r10 * 0x30);
        *piVar9 = (int)puVar3;
        if (puVar3 == (undefined4 *)0x0) {
          FUN_0008603c(unaff_r9);
          DAT_000d9d40 = puVar3;
          FUN_0009e398(&DAT_000d9c2c);
          goto LAB_00083264;
        }
        for (; unaff_r10 != uVar8; uVar8 = uVar8 + 1) {
          FUN_0009de7e(uVar8 * 0x30 + DAT_000d9d3c,0);
        }
      }
      FUN_0009e398(&DAT_000d9c2c);
      local_2f4 = 0x80;
      iVar6 = FUN_00099012(param_1,auStack_1a8,&local_2f4);
      if ((iVar6 < 0) &&
         ((piVar9 = (int *)FUN_000986b4(), *piVar9 != 0x6b ||
          ((iVar6 = FUN_00098cf2(param_1,param_2[2],param_2[1]), iVar6 < 0 && (*piVar9 != 0x6a))))))
      {
        puVar3 = (undefined4 *)FUN_00081b10();
        *puVar3 = 0xc;
        puVar3[2] = *piVar9;
        FUN_0009e662(2,auStack_2a8,0);
      }
      else {
        iVar6 = FUN_00097aa4(param_1,&local_2e8);
        if (iVar6 != 0) {
          FUN_0009e662(2,auStack_2a8,0);
          uVar7 = *param_2;
          *puVar2 = param_1;
          puVar2[1] = 0;
          puVar2[3] = 0;
          puVar2[4] = 0;
          iVar6 = FUN_000859b8(uVar7);
          puVar2[7] = iVar6;
          if (iVar6 != 0) {
            uVar10 = param_2[1];
            FUN_0009d99a(iVar6,param_2[2],uVar10);
            puVar2[5] = uVar7;
            puVar2[6] = uVar10;
            puVar4 = puVar2 + 0x12;
            FUN_0009e806(&local_2f0,0);
            FUN_0009e05c(&DAT_000d9c44);
            puVar3 = (undefined4 *)((int)DAT_000d9d20 + 1);
            DAT_000d9d20 = puVar3;
            local_2d8[0] = FUN_0009ecdc();
            local_2d8[0] = (uint)puVar3 ^ local_2f0 ^ local_2ec ^ local_2d8[0];
            FUN_0009e398(&DAT_000d9c44);
            local_2d8[1] = 0;
            local_2d8[2] = 2;
            local_2d8[3] = param_3;
            local_2c8 = param_4;
            FUN_00083ec8(puVar4,puVar2 + 0xb,0x18,0);
            iVar6 = FUN_00083cd0(puVar4,local_2d8);
            if (iVar6 != 0) {
              uVar7 = (**(code **)(puVar2[0x13] + 0x10))(puVar4);
              puVar2[0x11] = uVar7;
              if (*(code **)(puVar2[0x13] + 0x1c) != (code *)0x0) {
                (**(code **)(puVar2[0x13] + 0x1c))(puVar4);
              }
              FUN_0009bffc(auStack_a8);
              FUN_0009e662(2,auStack_a8,auStack_128);
              FUN_0009e05c(&DAT_000d9c8c);
              if (DAT_000d9d24 == (undefined *)0x0) {
                DAT_000d9d24 = &DAT_00082ea1;
                DAT_000d9d28 = &DAT_00097e29;
                DAT_000d9d2c = &LAB_00082e60_1;
                DAT_000d9d30 = 0x82bd1;
                DAT_000d9d34 = 0x82b15;
                DAT_000d9d38 = 0x82c81;
              }
              FUN_0009e398(&DAT_000d9c8c);
              FUN_0009e662(2,auStack_128,0);
              puVar1[1] = &DAT_000d9d24;
              puVar1[2] = puVar2;
              uVar7 = FUN_00083f3c();
              *puVar1 = uVar7;
              uVar7 = FUN_00097a76(local_2e8,uStack_2e4,param_5);
              uVar10 = FUN_00097a76(local_2e8,uStack_2e4,param_6);
              FUN_00083df0(puVar4,uVar7,uVar10,puVar1[2],0x97e69,0x97e2b);
              return puVar1;
            }
            if (puVar2[1] != 0) {
              FUN_0009ea74(param_1);
            }
          }
        }
      }
    }
  }
  if (puVar2[6] != 0) {
    FUN_0008603c(puVar2[7]);
  }
  FUN_0008603c(puVar2);
LAB_000834b4:
  FUN_0008603c(puVar1);
  return (undefined4 *)0x0;
}
